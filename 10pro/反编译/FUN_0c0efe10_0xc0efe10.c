// FUN_0c0efe10 @ 0xc0efe10  (thumb)

undefined4 FUN_0c0efe10(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 8);
  iVar1 = FUN_0c1241a8(iVar2);
  if (iVar1 != 0) {
    *param_3 = 8;
    FUN_0c130ab8(param_3 + 1,iVar1,0x61,8,param_4);
    *(int *)(param_2 + 8) = iVar2 + 1;
    return 0;
  }
  return 0xfffffffe;
}


