// FUN_0c309444 @ 0xc309444  (thumb)

void FUN_0c309444(void)

{
  int *unaff_r4;
  
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x1b;
  (**(code **)*unaff_r4)();
  if (unaff_r4[0x15] == 0) {
    unaff_r4[0x1f] = unaff_r4[0x1e];
    return;
  }
  unaff_r4[0x1f] = 1;
  return;
}


