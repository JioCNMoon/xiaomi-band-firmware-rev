// FUN_0c5a48a8 @ 0xc5a48a8  (thumb)

void FUN_0c5a48a8(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_r5;
  int *unaff_r8;
  
  func_0x0c4c8980();
  if (*unaff_r8 != 0) {
    func_0x0c4c8980(*unaff_r8,0,0x2c);
  }
  puVar1 = puRam2011f928;
  if (puRam2011f928 != (undefined4 *)0x0) {
    *puRam2011f928 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  FUN_0c5a3d54(*unaff_r5);
  return;
}


