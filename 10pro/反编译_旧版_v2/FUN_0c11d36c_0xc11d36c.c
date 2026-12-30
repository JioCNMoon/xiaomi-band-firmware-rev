// FUN_0c11d36c @ 0xc11d36c  (FUN_0c3a2658)

undefined4 FUN_0c11d36c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0xe34) <= param_3) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xe38) + param_3 * 0xc;
  uStack_18 = *(undefined4 *)(iVar1 + 4);
  uStack_14 = *(undefined4 *)(iVar1 + 8);
  uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0xe38) + param_3 * 0xc);
  func_0x0c11cc98(param_1,param_2,auStack_20);
  return 1;
}


