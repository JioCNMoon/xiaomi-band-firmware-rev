// FUN_0c31cb38 @ 0xc31cb38  (thumb)

void FUN_0c31cb38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *(int *)*piRam200d4e88;
    if (iVar1 == 0) break;
    FUN_0c31c1d4(iVar1,8,param_3,piRam200d4e88,param_4);
  }
  FUN_0c30e936((int *)*piRam200d4e88 + 4);
  while( true ) {
    iVar1 = *(int *)(*piRam200d4e88 + 8);
    if (iVar1 == 0) break;
    FUN_0c31ca50(iVar1,0x408);
  }
  FUN_0c070790();
  FUN_0c30ed30(param_1);
  piRam200d4e88 = (int *)iVar1;
  return;
}


