// FUN_0c898e2c @ 0xc898e2c  (thumb)

void FUN_0c898e2c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x25c);
  if ((iVar1 != 0) && ((*(ushort *)(iVar1 + 4) != param_4 || (*(ushort *)(iVar1 + 6) != param_5))))
  {
    iVar1 = func_0x0c4c7f38(param_4,param_5,0x10,0);
    func_0x0c4c8b60(iVar1,0);
    if (iVar1 != 0) {
      func_0x0c4c8fe8(*(undefined4 *)(param_1 + 0x14),iVar1);
      func_0x0c4c8340(*(undefined4 *)(param_1 + 0x25c));
      *(int *)(param_1 + 0x25c) = iVar1;
      FUN_0c8d17f8(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}


