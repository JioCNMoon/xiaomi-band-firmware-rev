// FUN_0c666170 @ 0xc666170  (thumb)

void FUN_0c666170(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 auStack_11a [258];
  
  uVar3 = uStack_120;
  uVar2 = uRam2012806e;
  if (cRam20128353 == '\0') {
    if (cRam20128075 == '\x03') {
      param_3[1] = 1;
      cVar4 = '\0';
LAB_0c66621c:
      uRam20128067 = 1;
      uStack_120._0_2_ = CONCAT11(*param_3,cVar4);
      FUN_0c6698b4(6,&uStack_120,uRam2012806e);
      return;
    }
    bVar1 = *param_3;
    uVar5 = 0;
  }
  else {
    cVar4 = cRam20128075;
    if (cRam20128075 == '\x03') goto LAB_0c66621c;
    uVar5 = 3;
    bVar1 = *param_3;
  }
  if (cRam20128075 == '\x02') {
    uStack_120 = uVar5 | (uint)bVar1 << 8 | (uint)bRam20128074 << 0x10 | param_2 << 0x18;
    func_0x0c4c8db0(&uStack_11c,param_1,param_2);
    FUN_0c6698b4(0x14,&uStack_120,uVar2);
    return;
  }
  if (cRam20128075 == '\x01') {
    uStack_120._0_2_ = CONCAT11(bVar1,(char)uVar5);
    FUN_0c6698b4(0x15,&uStack_120,uRam2012806e);
    return;
  }
  uStack_11c = (undefined2)param_2;
  uStack_120._0_2_ = (short)CONCAT21(uStack_120._2_2_,bVar1) << 8;
  uStack_120._3_1_ = SUB41(uVar3,3);
  uStack_120._0_3_ = CONCAT12(cRam20128353,(short)uStack_120);
  func_0x0c4c8db0(auStack_11a,param_1,param_2);
  FUN_0c6698b4(0xc,&uStack_120,uVar2);
  return;
}


