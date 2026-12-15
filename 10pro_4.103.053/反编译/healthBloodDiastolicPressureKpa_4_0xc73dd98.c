// healthBloodDiastolicPressureKpa_4 @ 0xc73dd98  (thumb)

undefined4 healthBloodDiastolicPressureKpa_4(int param_1,uint param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  float fVar4;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc87ddc,0x2cdd9140);
    return 0;
  }
  if (param_3 == (float *)0x0) {
    return 0;
  }
  if ((2 < param_2) && (param_2 = FUN_0c73da58(param_3), (int)param_2 < 0)) {
    return 0;
  }
  switch(param_2) {
  case 1:
    uVar2 = func_0x0c597170(param_1);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    uVar3 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,0xffffff,0);
    func_0x0c595b38(uVar2,2,0);
    if ((int)param_3[0xd] - 8U < 4) {
      uVar3 = FUN_0ca41974(0x2cc86124);
      func_0x0c595c20(uVar2,uVar3);
    }
    else {
      if ((int)param_3[0xd] - 3U < 5) {
        uVar3 = 0x2cc86140;
      }
      else {
        uVar3 = 0x2cc86160;
      }
      uVar3 = FUN_0ca41974(uVar3);
      func_0x0c595c20(uVar2,uVar3);
    }
    func_0x0c596568(uVar2,0x18,0);
    func_0x0c5974f0(uVar2);
    return uVar2;
  case 2:
    uVar2 = func_0x0c597170(param_1);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar2,uVar3,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_1c,0);
    uVar3 = FUN_0ca41974(0x2cc8617c);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c596568(uVar2,0x18,0);
    func_0x0c595d88(uVar2,0x18,0);
    func_0x0c5974f0(uVar2);
    return uVar2;
  case 3:
    uVar2 = FUN_0ca41990(0x2cc861b8,0x2cc86194,uRam2010cba8);
    FUN_0ca46938(0x2010cbac,100,uVar2,uRam2010cba8);
    uVar2 = FUN_0ca41974(0x2cc861dc);
    uVar2 = FUN_0c73d2c8(param_3,param_1,uVar2,0x2010cbac,3);
    uRam2010cc18 = FUN_0c8d8cd0();
    return uVar2;
  case 4:
    fVar4 = *param_3;
    break;
  case 5:
    uVar2 = FUN_0ca41974(0x2cc861f8);
    uVar3 = FUN_0ca41974(0x2cc86210);
    uVar2 = FUN_0c73d2c8(param_3,param_1,uVar2,uVar3,5);
    uRam2010cc14 = FUN_0c8d8f18();
    return uVar2;
  case 6:
    fVar4 = param_3[1];
    break;
  case 7:
    uVar3 = FUN_0ca41974(0x2cc86230);
    uVar1 = FUN_0ca41974(0x2cc86250);
    uVar2 = 7;
    goto code_r0x0c73de22;
  case 8:
    fVar4 = param_3[2];
    break;
  case 9:
    uVar3 = FUN_0ca41974(0x2cc86278);
    uVar1 = FUN_0ca41974(0x2cc86294);
    uVar2 = 9;
    goto code_r0x0c73de22;
  case 10:
    fVar4 = param_3[3];
    break;
  case 0xb:
    uVar3 = FUN_0ca41974(0x2cc862b8);
    uVar1 = FUN_0ca41974(0x2cc862cc);
    uVar2 = 0xb;
    goto code_r0x0c73de22;
  case 0xc:
    fVar4 = param_3[4];
    break;
  case 0xd:
    uVar3 = FUN_0ca41974(0x2cc862e8);
    uVar1 = FUN_0ca41974(0x2cc86300);
    uVar2 = 0xd;
    goto code_r0x0c73de22;
  case 0xe:
    fVar4 = param_3[5];
    break;
  case 0xf:
    uVar3 = FUN_0ca41974(0x2cc86320);
    uVar1 = FUN_0ca41974(0x2cc5a6cc);
    uVar2 = 0xf;
    goto code_r0x0c73de22;
  case 0x10:
    fVar4 = param_3[6];
    break;
  case 0x11:
    uVar3 = FUN_0ca41974(0x2cc86338);
    uVar1 = FUN_0ca41974(0x2cc86348);
    uVar2 = 0x11;
code_r0x0c73de22:
    uVar2 = FUN_0c73d2c8(param_3,param_1,uVar3,uVar1,uVar2);
    return uVar2;
  case 0x12:
    fVar4 = param_3[7];
    break;
  default:
    uVar2 = func_0x0c5965a8(param_1);
    if ((int)param_3[0xd] - 8U < 4) {
      func_0x0c5963e8(uVar2,0x2cc73dd0);
    }
    else {
      if ((int)param_3[0xd] - 3U < 5) {
        uVar3 = 0x2cc86100;
      }
      else {
        uVar3 = 0x2cc49d10;
      }
      func_0x0c5963e8(uVar2,uVar3);
    }
    func_0x0c5964c0(uVar2,0x200007d1);
    func_0x0c596568(uVar2,8,0);
    return uVar2;
  }
  uVar2 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar2,0x130);
  func_0x0c596ca0(uVar2,0);
  uVar3 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x990000) >> 0x10),
                                 0x9999),0);
  uVar3 = FUN_0ca41990(0x2cc860e8,0x2cc860cc,(int)fVar4);
  func_0x0c5973b8(uVar2,uVar3,(int)fVar4);
  func_0x0c596568(uVar2,0xc,0);
  func_0x0c595d88(uVar2,0x18,0);
  func_0x0c5964b8(uVar2,2);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c5974f0(uVar2);
  return uVar2;
}


