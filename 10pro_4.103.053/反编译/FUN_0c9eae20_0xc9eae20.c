// FUN_0c9eae20 @ 0xc9eae20  (thumb)

undefined4 FUN_0c9eae20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c9ea8c0(param_2 + 8);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = FUN_0ca58054(8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = iVar1;
    *(int *)(param_1 + 0x14) = iVar2;
    return 0;
  }
  return 0xfffffff4;
}


