// FUN_0c324aee @ 0xc324aee  (thumb)

undefined4 FUN_0c324aee(int param_1)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = iRam200d5158;
      if (*(byte *)(param_1 + 4) < 3) {
        for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
          if (unaff_r4 == *(int *)(iVar1 + 0xc)) {
            FUN_0c329df0();
            break;
          }
        }
      }
      *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffffe;
      if (unaff_r4 != iRam200d5324) {
        FUN_0c3221f8();
      }
      FUN_0c31f0ac();
      FUN_0c31f108();
    }
    FUN_0c324928();
  }
  return 2;
}


