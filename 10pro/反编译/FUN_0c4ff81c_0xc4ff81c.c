// FUN_0c4ff81c @ 0xc4ff81c  (thumb)

void FUN_0c4ff81c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x60) == '\x01')) {
    func_0x0c4c89c0(iVar1,0xfffffffa,0x30000,1,param_4);
    func_0x0c4c7c60(iVar1,0xfffffffa,0x30000);
    func_0x0c4c80a0(iVar1,0xfffffffa,0x30000);
    func_0x0c4c93c0(iVar1,0xfffffffa,0x30000);
    return;
  }
  return;
}


