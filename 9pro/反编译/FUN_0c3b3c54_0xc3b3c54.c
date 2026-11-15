//  @ 0xc3b3c54  (thumb)

void FUN_0c3b3c54(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uStack_24;
  
  uStack_24 = func_0x0c3b2c1c();
  sVar1 = func_0x0c1ba6ac(param_1,0);
  sVar2 = func_0x0c1ba2b8(param_1,0);
  sVar3 = func_0x0c1ba18c(param_1,0);
  sVar4 = func_0x0c1ba2c6(param_1,0);
  sVar5 = func_0x0c1ba19a(param_1,0);
  uStack_24._2_2_ = sVar3 + sVar1 + uStack_24._2_2_;
  uStack_24._0_2_ = sVar2 + sVar1 + (short)uStack_24;
  func_0x0c1c1b86(param_2,(int)(short)(((*(short *)(param_1 + 0x18) + 1) -
                                       *(short *)(param_1 + 0x14)) + sVar1 + sVar2 + sVar4),
                  (int)(short)(((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) +
                               sVar1 + sVar3 + sVar5),(int)*(short *)(param_1 + 0x7e),
                  *(undefined2 *)(param_1 + 0x84),&uStack_24);
  func_0x0c1d7a1e(param_2,(int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x16));
  func_0x0c1d7a1e(param_2,(int)-(short)uStack_24,(int)-uStack_24._2_2_);
  return;
}


