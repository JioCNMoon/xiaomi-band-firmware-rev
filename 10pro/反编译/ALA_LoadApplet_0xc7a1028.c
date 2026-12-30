// ALA_LoadApplet @ 0xc7a1028  (thumb)

void ALA_LoadApplet(int param_1)

{
  (**(code **)(param_1 + 0x60))();
  return;
}


