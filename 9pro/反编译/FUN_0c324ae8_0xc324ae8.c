// FUN_0c324ae8 @ 0xc324ae8  (thumb)

undefined4 FUN_0c324ae8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = iRam200d5158;
      if (*(byte *)(param_1 + 4) < 3) {
        for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
          if (param_1 == *(int *)(iVar1 + 0xc)) {
            FUN_0c329df0();
            break;
          }
        }
      }
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
      if (param_1 != iRam200d5324) {
        FUN_0c3221f8(param_1);
      }
      FUN_0c31f0ac(param_1,0);
      FUN_0c31f108();
    }
    FUN_0c324928(param_1,0,1);
  }
  return 2;
}


