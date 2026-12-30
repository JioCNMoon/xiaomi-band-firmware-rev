// FUN_0c97b650 @ 0xc97b650  (thumb)

undefined4 FUN_0c97b650(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int iVar2;
  undefined4 unaff_r11;
  
  while ((iVar2 = unaff_r10, *(int *)(unaff_r10 + 8) != 0 || (*(int *)(unaff_r10 + 0xc) != 0))) {
    do {
      unaff_r10 = iVar2 + 0x48;
      if (param_1 == param_3) {
        FUN_0c130d20(3,0x2cca8e30,0x2cdb91b8);
        return 0xffffffff;
      }
      piVar1 = (int *)(iVar2 + 0x4c);
      param_1 = param_1 + 1;
      iVar2 = unaff_r10;
    } while (*piVar1 != 0);
  }
  (**(code **)(unaff_r4 + 0x48))(unaff_r10 + 0x20,*(undefined4 *)(unaff_r7 + 0x2c));
  *(undefined4 *)(unaff_r10 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r10 + 0xc) = unaff_r11;
  *(undefined1 *)(unaff_r10 + 0x10) = unaff_r9;
  return 0;
}


