// FUN_0c58c06e @ 0xc58c06e  (thumb)

void FUN_0c58c06e(undefined4 param_1,int param_2)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if ((0x5c < param_2) && (cRam2011e6ec == '\0')) {
    cRam2011e6ec = '\x01';
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x502;
    PcCmd(auStack_d0);
  }
  func_0x0c4c90a8(param_1,param_2,0);
  return;
}


