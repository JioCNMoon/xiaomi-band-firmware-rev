// FUN_0c68120c @ 0xc68120c  (thumb)

int FUN_0c68120c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c596660(0x610);
  if (iVar1 != 0) {
    func_0x0c595e00(iVar1,0,0x610);
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  return iVar1;
}


