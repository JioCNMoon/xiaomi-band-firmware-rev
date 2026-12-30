// FUN_0c97b620 @ 0xc97b620  (thumb)

undefined4 FUN_0c97b620(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined1 unaff_r9;
  int iVar2;
  
  iVar1 = (**(code **)(param_1 + 0x58))();
  if (iVar1 == 0) {
    if (0 < *(int *)(unaff_r4 + 8)) {
      iVar2 = *(int *)(unaff_r4 + 0xc);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar2 + 8) == 0)) &&
           (*(int *)(iVar2 + 0xc) == 0)) {
          (**(code **)(unaff_r4 + 0x48))(iVar2 + 0x20,*(undefined4 *)(unaff_r7 + 0x2c));
          *(undefined4 *)(iVar2 + 4) = param_2;
          *(undefined4 *)(iVar2 + 8) = param_3;
          *(undefined4 *)(iVar2 + 0xc) = param_4;
          *(undefined1 *)(iVar2 + 0x10) = unaff_r9;
          return 0;
        }
        iVar2 = iVar2 + 0x48;
      } while (iVar1 != *(int *)(unaff_r4 + 8));
    }
  }
  else if (*(int *)(unaff_r7 + 0x2c) != 0) {
    (**(code **)(unaff_r4 + 0x48))(iVar1 + 0x20,*(int *)(unaff_r7 + 0x2c));
    return 0;
  }
  FUN_0c130d20(3,0x2cca8e30,0x2cdb91b8);
  return 0xffffffff;
}


