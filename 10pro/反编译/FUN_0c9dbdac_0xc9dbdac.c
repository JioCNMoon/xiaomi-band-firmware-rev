// FUN_0c9dbdac @ 0xc9dbdac  (thumb)

void FUN_0c9dbdac(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x34);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    func_0x0ca008d0(iVar1);
  }
  return;
}


