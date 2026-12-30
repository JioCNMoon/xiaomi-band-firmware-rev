// FUN_0c341a5c @ 0xc341a5c  (thumb)

void FUN_0c341a5c(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r11;
  
  while( true ) {
    if (in_r3 == 0) {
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
    *(uint *)(unaff_r4 + 0x548) = *(int *)(unaff_r4 + 0x548) + unaff_r5;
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
      if (*(char *)(unaff_r4 + 0x480) != '\x02') {
        return;
      }
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
      return;
    }
    if (*(char *)(unaff_r4 + 0x480) != '\x02') {
      return;
    }
    iVar1 = *(int *)(unaff_r4 + 0x548);
    FUN_0c12a83c();
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac);
    }
    unaff_r5 = unaff_r11 - iVar1;
    if (unaff_r5 < 0x200) {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      in_r3 = *(int *)(unaff_r4 + 0x590);
    }
    else {
      FUN_0c12a83c();
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac);
      }
      in_r3 = *(int *)(unaff_r4 + 0x590);
      unaff_r5 = 0x200;
    }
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


