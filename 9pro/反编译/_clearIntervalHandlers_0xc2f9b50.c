// _clearIntervalHandlers @ 0xc2f9b50  (thumb)

void _clearIntervalHandlers(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    func_0x0c064b8a(0x2c6f041c,0x1fa,0,param_4,param_4);
  }
  func_0x0c0707a4(iVar1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


