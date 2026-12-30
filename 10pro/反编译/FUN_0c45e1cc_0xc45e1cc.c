// FUN_0c45e1cc @ 0xc45e1cc  (thumb)

void FUN_0c45e1cc(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  if ((iRam20110b68 == 0) || (iRam20110b64 == 0)) {
    iRam20110b68 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(iRam20110b68,0x2cb9b73c);
    func_0x0c4c9188(iRam20110b68,2,0,0xe7);
    func_0x0c4c8960(iRam20110b68,1);
    iRam20110b64 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(iRam20110b64,0x2cb9b760);
    func_0x0c4c9188(iRam20110b64,2,0,0xe7);
    func_0x0c4c8960(iRam20110b64,1);
  }
  FUN_0c99fae0(param_1,param_2);
  if (param_2 != 0) {
    func_0x0c4c91b0();
    func_0x0c4c8960(iRam20110b64,1);
    setalias();
    return;
  }
  func_0x0c4c8960(iRam20110b68,1);
  func_0x0c4c91b0(iRam20110b64,1);
  setalias();
  return;
}


