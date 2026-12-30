// FUN_0c341acc @ 0xc341acc  (thumb)

void FUN_0c341acc(int param_1)

{
  int unaff_r4;
  uint uVar1;
  int iVar2;
  int unaff_r11;
  
  while( true ) {
    if (param_1 != 0) {
      if (*(char *)(unaff_r4 + 0x480) == '\x02') {
        (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
        return;
      }
      return;
    }
    if (*(char *)(unaff_r4 + 0x480) != '\x02') {
      return;
    }
    iVar2 = *(int *)(unaff_r4 + 0x548);
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac);
    }
    uVar1 = unaff_r11 - iVar2;
    if (uVar1 < 0x200) {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      iVar2 = *(int *)(unaff_r4 + 0x590);
    }
    else {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      iVar2 = *(int *)(unaff_r4 + 0x590);
      uVar1 = 0x200;
    }
    if (iVar2 == 0) {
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
    *(uint *)(unaff_r4 + 0x548) = *(int *)(unaff_r4 + 0x548) + uVar1;
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') break;
    if (*(int *)(unaff_r4 + 0x548) == unaff_r11) goto LAB_0c341b84;
LAB_0c341ab0:
    iVar2 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x74))();
    if (iVar2 != 0) {
      if (unaff_r11 != *(int *)(unaff_r4 + 0x548)) {
        FUN_0c130d20(3,0x2cb69a94,0x2cd07e48,0x378);
        goto LAB_0c341bda;
      }
      goto LAB_0c341b84;
    }
    param_1 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 100))();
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


