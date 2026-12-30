// FUN_0c329ff8 @ 0xc329ff8  (thumb)

undefined4 FUN_0c329ff8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  if (param_3 == param_4) {
    FUN_0c323d18();
  }
  scaleX();
  if (*(char *)(unaff_r4 + 10) == '\0') {
    if (*(int *)(unaff_r6 + 0x1e8) != 0) {
      for (iVar1 = *(int *)(unaff_r6 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        if (*(int *)(iVar1 + 0x108) << 0x1d < 0) {
          return 0;
        }
      }
      for (iVar1 = *(int *)(unaff_r6 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        if (*(int *)(iVar1 + 8) << 0x1d < 0) {
          return 0;
        }
      }
      FUN_0c323da8();
      *(undefined4 *)(unaff_r6 + 0x1e8) = 0;
      FUN_0c42695c();
    }
  }
  else if ((*(int *)(unaff_r6 + 0x8c) != 0) && (iVar1 = FUN_0c323c48(), iVar1 != 0)) {
    (**(code **)(unaff_r6 + 0x8c))();
  }
  return 0;
}


