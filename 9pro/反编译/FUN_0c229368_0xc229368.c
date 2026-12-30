// FUN_0c229368 @ 0xc229368  (thumb)

int FUN_0c229368(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a1496,0x2c6a1a1e);
    iVar4 = 0;
  }
  else {
    ingore_call_or_msg();
    if (param_3 == 0) {
      FUN_0c1def2c(param_1,0x100);
      iVar4 = 0;
    }
    else {
      FUN_0c1bc880(param_1);
      sVar1 = *(short *)(param_1 + 0x18);
      sVar2 = *(short *)(param_1 + 0x14);
      uVar5 = FUN_0c486004(param_3);
      uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40700000);
      iVar4 = (int)(short)((sVar1 + 1) - sVar2);
      uVar6 = FUN_0c486004(iVar4);
      FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                   (int)((ulonglong)uVar6 >> 0x20));
      fVar3 = (float)FUN_0c4866c8();
      FUN_0c1def2c(param_1,(uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
      FUN_0c434d58(param_1);
    }
  }
  return iVar4;
}


