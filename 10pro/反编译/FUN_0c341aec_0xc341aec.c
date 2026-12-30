// FUN_0c341aec @ 0xc341aec  (thumb)

void FUN_0c341aec(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar2;
  int unaff_r9;
  int unaff_r11;
  uint in_lr;
  uint uStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  while( true ) {
    uStack00000004 = in_lr;
    uStack00000008 = unaff_r5;
    iStack0000000c = unaff_r9;
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac);
    }
    uVar2 = unaff_r11 - unaff_r9;
    if (uVar2 < 0x200) {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      iVar1 = *(int *)(unaff_r4 + 0x590);
    }
    else {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      iVar1 = *(int *)(unaff_r4 + 0x590);
      uVar2 = 0x200;
    }
    if (iVar1 == 0) {
      FUN_0c130d20(0,0x2cb69a58,0x2cd07e48,0x369);
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x18))();
      *(undefined4 *)(unaff_r4 + 0x548) = 0;
      return;
    }
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac);
    }
    (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x40))();
    *(uint *)(unaff_r4 + 0x548) = *(int *)(unaff_r4 + 0x548) + uVar2;
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') break;
    if (*(int *)(unaff_r4 + 0x548) == unaff_r11) goto LAB_0c341b84;
LAB_0c341ab0:
    iVar1 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x74))();
    if (iVar1 != 0) {
      if (unaff_r11 != *(int *)(unaff_r4 + 0x548)) {
        FUN_0c130d20(3,0x2cb69a94,0x2cd07e48,0x378);
        goto LAB_0c341bda;
      }
      goto LAB_0c341b84;
    }
    iVar1 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 100))();
    if (iVar1 != 0) {
      if (*(char *)(unaff_r4 + 0x480) == '\x02') {
        (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
        return;
      }
      return;
    }
    if (*(char *)(unaff_r4 + 0x480) != '\x02') {
      return;
    }
    unaff_r9 = *(int *)(unaff_r4 + 0x548);
    in_lr = (uint)*(byte *)(unaff_r4 + 0x3fc);
    unaff_r5 = 2;
  }
  FUN_0c130d20(6,0x2cb698ac);
  if (*(int *)(unaff_r4 + 0x548) != unaff_r11) goto LAB_0c341ab0;
LAB_0c341b84:
  FUN_0c130d20(6,0x2cb69ac8,0x2cd07e48,0x37c);
LAB_0c341bda:
  (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
  (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x18))();
  *(undefined4 *)(unaff_r4 + 0x548) = 0;
  *(undefined1 *)(unaff_r4 + 0x480) = 0;
  return;
}


