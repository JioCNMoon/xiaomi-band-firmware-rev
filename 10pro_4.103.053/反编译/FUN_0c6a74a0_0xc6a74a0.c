// FUN_0c6a74a0 @ 0xc6a74a0  (thumb)

int FUN_0c6a74a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c596660(0x30);
    if (iVar1 != 0) {
      func_0x0c595e00(iVar1,0,0x30);
      *(undefined4 *)(iVar1 + 4) = param_2;
      *(int *)(param_1 + 0x48) = iVar1;
    }
    return iVar1;
  }
  return 0;
}


