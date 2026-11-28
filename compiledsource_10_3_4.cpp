extern "C"
void sample_source_particle(SourceSite* site)
{
  site->r.x = 0.0;
  site->r.y = 0.0;
  site->r.z = 0.0;

  isotropic_direction(
    site->u.x,
    site->u.y,
    site->u.z
  )

  site->E=14.1e6;
  site->time=0.0;
  site->wgt=1.0;
  site->particle=ParticleType::neutron;
}