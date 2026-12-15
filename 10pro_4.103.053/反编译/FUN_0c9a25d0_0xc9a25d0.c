// FUN_0c9a25d0 @ 0xc9a25d0  (thumb)

void FUN_0c9a25d0(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 auStack_11a [258];
  
  uVar2 = uStack_120;
  if (cRam2011eebf == '\0') {
    if (cRam2011ebe1 == '\x03') {
      param_3[1] = 1;
      cVar4 = '\0';
LAB_0c9a2678:
      uRam2011ebd3 = 1;
      uStack_120._0_2_ = CONCAT11(*param_3,cVar4);
      FUN_0c9a5d88(6,&uStack_120,uRam2011ebda);
      return;
    }
    bVar1 = *param_3;
    uVar3 = 0;
  }
  else {
    cVar4 = cRam2011ebe1;
    if (cRam2011ebe1 == '\x03') goto LAB_0c9a2678;
    uVar3 = 3;
    bVar1 = *param_3;
  }
  if (cRam2011ebe1 != '\x02') {
    if (cRam2011ebe1 == '\x01') {
      uStack_120._0_2_ = CONCAT11(bVar1,(char)uVar3);
      FUN_0c9a5d88(0x15,&uStack_120,uRam2011ebda);
    }
    else {
      uStack_120._0_2_ = (short)CONCAT21(uStack_120._2_2_,bVar1) << 8;
      uStack_120._3_1_ = SUB41(uVar2,3);
      uStack_120._0_3_ = CONCAT12(cRam2011eebf,(short)uStack_120);
      uStack_11c = (undefined2)param_2;
      func_0x0cbbb388(auStack_11a,param_1,param_2);
      FUN_0c9a5d88(0xc,&uStack_120,uRam2011ebda);
    }
    return;
  }
  uStack_120 = uVar3 | (uint)bVar1 << 8 | (uint)bRam2011ebe0 << 0x10 | param_2 << 0x18;
  func_0x0cbbb388(&uStack_11c,param_1,param_2);
  FUN_0c9a5d88(0x14,&uStack_120,uRam2011ebda);
  return;
}


