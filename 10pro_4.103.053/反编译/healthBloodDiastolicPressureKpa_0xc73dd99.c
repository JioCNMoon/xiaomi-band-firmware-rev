// healthBloodDiastolicPressureKpa @ 0xc73dd99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthBloodDiastolicPressureKpa(int param_1,uint param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  float fVar5;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c73e0e4,_DAT_0c73e0e0,_DAT_0c73e0dc);
    return 0;
  }
  if (param_3 == (float *)0x0) {
    return 0;
  }
  if ((2 < param_2) && (param_2 = func_0x0c73da58(param_3), (int)param_2 < 0)) {
    return 0;
  }
  puVar1 = puRam0c73e0b0;
  switch(param_2) {
  case 1:
    uVar3 = func_0x0c597170(param_1);
    func_0x0c596ca0(uVar3,0);
    func_0x0c5964c0(uVar3,0x130);
    uVar2 = func_0x0c909348(uRam0c73e0d0);
    func_0x0c595d58(uVar3,uVar2,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c595b38(uVar3,2,0);
    if ((int)param_3[0xd] - 8U < 4) {
      uVar2 = func_0x0ca41974(uRam0c73e0e8);
      func_0x0c595c20(uVar3,uVar2);
    }
    else {
      if ((int)param_3[0xd] - 3U < 5) {
        uVar2 = uRam0c73e0d4;
      }
      else {
        uVar2 = uRam0c73e0d8;
      }
      uVar2 = func_0x0ca41974(uVar2);
      func_0x0c595c20(uVar3,uVar2);
    }
    func_0x0c596568(uVar3,0x18,0);
    func_0x0c5974f0(uVar3);
    return uVar3;
  case 2:
    uVar3 = func_0x0c597170(param_1);
    func_0x0c596ca0(uVar3,0);
    func_0x0c5964c0(uVar3,0x130);
    uVar2 = func_0x0c909348(uRam0c73e0c8);
    func_0x0c595d58(uVar3,uVar2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_1c,0);
    uVar2 = func_0x0ca41974(uRam0c73e0cc);
    func_0x0c595c20(uVar3,uVar2);
    func_0x0c596568(uVar3,0x18,0);
    func_0x0c595d88(uVar3,0x18,0);
    func_0x0c5974f0(uVar3);
    return uVar3;
  case 3:
    uVar3 = func_0x0ca41990(uRam0c73e0b8,uRam0c73e0b4,*puRam0c73e0b0);
    func_0x0ca46938(uRam0c73e0bc,100,uVar3,*puVar1);
    uVar3 = func_0x0ca41974(uRam0c73e0c0);
    uVar3 = func_0x0c73d2c8(param_3,param_1,uVar3,uRam0c73e0bc,3);
    uVar2 = func_0x0c8d8cd0();
    *puRam0c73e0c4 = uVar2;
    return uVar3;
  case 4:
    fVar5 = *param_3;
    break;
  case 5:
    uVar3 = func_0x0ca41974(uRam0c73e0a4);
    uVar2 = func_0x0ca41974(uRam0c73e0a8);
    uVar3 = func_0x0c73d2c8(param_3,param_1,uVar3,uVar2,5);
    uVar2 = func_0x0c8d8f18();
    *puRam0c73e0ac = uVar2;
    return uVar3;
  case 6:
    fVar5 = param_3[1];
    break;
  case 7:
    uVar3 = func_0x0ca41974(uRam0c73e09c);
    uVar2 = func_0x0ca41974(uRam0c73e0a0);
    uVar4 = 7;
    goto code_r0x0c73de22;
  case 8:
    fVar5 = param_3[2];
    break;
  case 9:
    uVar3 = func_0x0ca41974(uRam0c73e094);
    uVar2 = func_0x0ca41974(uRam0c73e098);
    uVar4 = 9;
    goto code_r0x0c73de22;
  case 10:
    fVar5 = param_3[3];
    break;
  case 0xb:
    uVar3 = func_0x0ca41974(uRam0c73e08c);
    uVar2 = func_0x0ca41974(uRam0c73e090);
    uVar4 = 0xb;
    goto code_r0x0c73de22;
  case 0xc:
    fVar5 = param_3[4];
    break;
  case 0xd:
    uVar3 = func_0x0ca41974(uRam0c73e084);
    uVar2 = func_0x0ca41974(uRam0c73e088);
    uVar4 = 0xd;
    goto code_r0x0c73de22;
  case 0xe:
    fVar5 = param_3[5];
    break;
  case 0xf:
    uVar3 = func_0x0ca41974(uRam0c73e07c);
    uVar2 = func_0x0ca41974(uRam0c73e080);
    uVar4 = 0xf;
    goto code_r0x0c73de22;
  case 0x10:
    fVar5 = param_3[6];
    break;
  case 0x11:
    uVar3 = func_0x0ca41974(uRam0c73e074);
    uVar2 = func_0x0ca41974(uRam0c73e078);
    uVar4 = 0x11;
code_r0x0c73de22:
    uVar3 = func_0x0c73d2c8(param_3,param_1,uVar3,uVar2,uVar4);
    return uVar3;
  case 0x12:
    fVar5 = param_3[7];
    break;
  default:
    uVar3 = func_0x0c5965a8(param_1);
    if ((int)param_3[0xd] - 8U < 4) {
      func_0x0c5963e8(uVar3,_DAT_0c73e0f4);
    }
    else {
      if ((int)param_3[0xd] - 3U < 5) {
        uVar2 = _DAT_0c73e0ec;
      }
      else {
        uVar2 = _DAT_0c73e0f0;
      }
      func_0x0c5963e8(uVar3,uVar2);
    }
    func_0x0c5964c0(uVar3,_DAT_0c73e0f8);
    func_0x0c596568(uVar3,8,0);
    return uVar3;
  }
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x130);
  func_0x0c596ca0(uVar3,0);
  uVar2 = func_0x0c909348(uRam0c73dd8c);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c5966a0(uVar3,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x990000) >> 0x10),
                                 0x9999),0);
  uVar2 = func_0x0ca41990(uRam0c73dd94,uRam0c73dd90,(int)fVar5);
  func_0x0c5973b8(uVar3,uVar2,(int)fVar5);
  func_0x0c596568(uVar3,0xc,0);
  func_0x0c595d88(uVar3,0x18,0);
  func_0x0c5964b8(uVar3,2);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c5974f0(uVar3);
  return uVar3;
}


