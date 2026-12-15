// FUN_0c85b1a4 @ 0xc85b1a4  (thumb)

void FUN_0c85b1a4(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2ccbe578,0x2ccbe0f8,0x2cdf6608,param_2);
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    func_0x0c5972e8(param_2);
    *(undefined4 *)(param_2 + 0x18) = 0;
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


