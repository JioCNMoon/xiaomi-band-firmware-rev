// FUN_0c03bbc0 @ 0xc03bbc0  (thumb)

undefined4 FUN_0c03bbc0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c03bacc();
  iVar1 = iRam200b11d0;
  if (((param_1 == 0) || (*(int *)(iRam200b11d0 + 0xc) == param_1)) ||
     (iVar1 = FUN_0c03ab74(param_1), iVar1 != 0)) {
    uVar2 = algo_vitality(iVar1,*param_2);
  }
  else {
    uVar2 = 0xfffffffd;
  }
  FUN_0c03b900();
  return uVar2;
}


