// FUN_0c7ee514 @ 0xc7ee514  (thumb)

void FUN_0c7ee514(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x60) == '\x01')) {
    func_0x0c5975c0(iVar1,0xfffffffa,0x30000);
    func_0x0c595bc8(iVar1,0xfffffffa,0x30000);
    func_0x0c596568(iVar1,0xfffffffa,0x30000);
    (*(code *)0x2c5665)(iVar1,0xfffffffa,0x30000,param_4);
    return;
  }
  return;
}


