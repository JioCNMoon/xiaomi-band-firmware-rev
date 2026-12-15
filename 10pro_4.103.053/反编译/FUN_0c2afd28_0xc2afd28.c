// FUN_0c2afd28 @ 0xc2afd28  (thumb)

undefined4 FUN_0c2afd28(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c2b2110(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0c2bcf5c(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200d3014)(iVar1);
  }
  return 0x1b;
}


