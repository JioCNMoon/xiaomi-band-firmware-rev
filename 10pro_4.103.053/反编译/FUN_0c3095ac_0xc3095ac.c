// FUN_0c3095ac @ 0xc3095ac  (thumb)

void FUN_0c3095ac(void)

{
  int *unaff_r4;
  
  unaff_r4[0x1e] = 4;
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x1b;
  (**(code **)*unaff_r4)();
  if (unaff_r4[0x15] == 0) {
    unaff_r4[0x1f] = unaff_r4[0x1e];
    return;
  }
  unaff_r4[0x1f] = 1;
  return;
}


