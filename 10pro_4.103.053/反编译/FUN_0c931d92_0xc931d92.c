// FUN_0c931d92 @ 0xc931d92  (thumb)

undefined4 FUN_0c931d92(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_584;
  undefined1 auStack_580 [4];
  uint uStack_57c;
  uint uStack_570;
  uint uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined1 auStack_4f0 [128];
  undefined1 auStack_470 [128];
  undefined1 auStack_3f0 [128];
  undefined1 auStack_370 [128];
  undefined1 auStack_2f0 [352];
  undefined1 auStack_190 [372];
  
  uStack_584 = param_4;
  FUN_0c930a6c(param_4,auStack_470);
  FUN_0c930a6c(1,auStack_3f0);
  FUN_0c930a6c(2,auStack_370);
  iVar6 = param_2 * 0xa8 + param_3 / 0xe10;
  if (param_1 == 2) {
    FUN_0ca468b8(auStack_4f0,auStack_3f0);
    iVar2 = FUN_0c930ae8(auStack_4f0,1);
  }
  else {
    if (param_1 != 3) {
      if (param_1 == 1) {
        FUN_0ca468b8(auStack_4f0,auStack_470);
        uVar7 = 0x18;
      }
      else {
        FUN_0ca468b8(auStack_4f0,auStack_470);
        uVar7 = 0x20;
      }
      iVar2 = FUN_0c930ae8(auStack_4f0,1);
      if (iVar2 == 0) goto LAB_0c931f6a;
      iVar3 = FUN_0c930bb8(iVar2,&uStack_584);
      if (iVar3 < 1) {
        FUN_0ca4ef40(3,0,0x2cce1084,auStack_4f0);
      }
      uStack_584 = uStack_584 & 0xffffff;
      uVar1 = (int)(iVar6 - uStack_584) / 6;
      if (uVar1 < 0xc) {
        iVar6 = uVar1 * 0xfc0;
        if (param_1 == 0) {
          iVar6 = FUN_0c930c20(iVar2,iVar6);
          if (iVar6 != -1) goto LAB_0c931e4e;
          goto LAB_0c931f8c;
        }
LAB_0c931e40:
        iVar6 = FUN_0c930c20(iVar2,iVar6 + 0x900);
      }
      else {
        FUN_0c930b64(iVar2,uVar1,(iVar6 - uStack_584) * 0x2aaaaaab);
        FUN_0ca468b8(auStack_4f0,auStack_470);
        iVar2 = FUN_0c930ae8(auStack_4f0,1);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cce1120,param_1);
          return 0;
        }
        iVar3 = FUN_0c930bb8(iVar2,&uStack_584);
        if (iVar3 < 1) {
          FUN_0ca4ef40(3,0,0x2cce115c,auStack_4f0);
        }
        uStack_584 = uStack_584 & 0xffffff;
        uVar1 = (int)(iVar6 - uStack_584) / 6;
        if (0xb < uVar1) {
          FUN_0c930b64(iVar2,uVar1,(iVar6 - uStack_584) * 0x2aaaaaab);
          FUN_0ca4ef40(4,0,0x2cce10b8,auStack_4f0);
          return 0;
        }
        iVar6 = uVar1 * 0xfc0;
        if (param_1 != 0) goto LAB_0c931e40;
        iVar6 = FUN_0c930c20(iVar2,iVar6);
      }
      if (iVar6 != -1) {
LAB_0c931e4e:
        FUN_0c931b54(iVar2,uVar7,param_1);
        FUN_0c930b64(iVar2);
        return 1;
      }
      FUN_0c930b64(iVar2);
LAB_0c931f8c:
      FUN_0ca4ef40(3,0,0x2cce10ec,auStack_4f0);
      return 0;
    }
    FUN_0ca468b8(auStack_4f0,auStack_370);
    iVar2 = FUN_0c930ae8(auStack_4f0,1);
  }
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_580,0,0x48);
    iVar3 = FUN_0c930bb8(iVar2,auStack_580,0x48);
    if (iVar3 < 1) {
      FUN_0ca4ef40(4,0,0x2cce1084,auStack_4f0);
    }
    if (uStack_57c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        uStack_57c = uStack_57c & uStack_57c - 1;
        iVar3 = iVar3 + 1;
      } while (uStack_57c != 0);
      uStack_57c = 0;
    }
    if (uStack_570 != 0) {
      do {
        uStack_570 = uStack_570 & uStack_570 - 1;
        iVar3 = iVar3 + 1;
      } while (uStack_570 != 0);
      uStack_570 = 0;
    }
    iVar4 = FUN_0c930bb8(iVar2,&uStack_584);
    if (iVar4 < 1) {
      FUN_0ca4ef40(4,0,0x2cce1084,auStack_4f0);
    }
    uStack_584 = uStack_584 & 0xffffff;
    uVar1 = (int)(iVar6 - uStack_584) / 6;
    if (0xb < uVar1) {
      FUN_0ca4ef40(4,0,0x2cce10b8,auStack_4f0);
      FUN_0c930b64(iVar2);
      return 0;
    }
    iVar6 = FUN_0c930c20(iVar2,0,(iVar6 - uStack_584) * 0x2aaaaaab);
    if (iVar6 == -1) {
      FUN_0ca4ef40(4,0,0x2cce10ec,auStack_4f0);
    }
    func_0x0c596e18(auStack_190,0,0x170);
    func_0x0c596e18(auStack_2f0,0,0x160);
    func_0x0c596e18(&uStack_538,0,0x48);
    iVar6 = FUN_0c930bb8(iVar2,&uStack_538,0x48);
    if (iVar6 < 1) {
      FUN_0ca4ef40(4,0,0x2cce1018);
    }
    else {
      uVar5 = uStack_538 >> 0x18;
      if (param_1 == 3) {
        if (uVar5 != 0xff) {
          if (uVar5 - 0xbe < 9) {
            uVar5 = uVar5 - 0x87;
          }
          else {
            uVar5 = uVar5 - 200;
          }
        }
      }
      else if (uVar5 != 0xfe) {
        uVar5 = uVar5 - 100;
      }
      FUN_0ca468b8(auStack_2f0,0x2cce0fcc,0x2cce0fc4,param_1,uVar5,uStack_538,uStack_534,uStack_530,
                   uStack_52c,uStack_528,uStack_524,uStack_520,uStack_51c,uStack_518,uStack_514,
                   uStack_510,uStack_50c,uStack_508,uStack_504,uStack_500,uStack_4fc,uStack_4f8,
                   uStack_4f4);
      uVar7 = func_0x0c5975d8(auStack_2f0);
      uVar7 = FUN_0c9328b8(auStack_2f0,uVar7);
      FUN_0ca46938(auStack_190,0x170,0x2cce100c,auStack_2f0,uVar7);
      uVar7 = func_0x0c5975d8(auStack_190);
      FUN_0c930804(auStack_190,uVar7);
      func_0x0c596e18(auStack_190,0,0x170);
      func_0x0c596e18(auStack_2f0,0,0x160);
      FUN_0c930ac8(1);
    }
    iVar6 = FUN_0c930c20(iVar2,(iVar3 * uVar1 + 1) * 0x48);
    if (iVar6 == -1) {
      FUN_0c930b64(iVar2);
      FUN_0ca4ef40(4,0,0x2cce10ec,auStack_4f0);
      return 0;
    }
    FUN_0c931b54(iVar2,iVar3,param_1);
    FUN_0c930b64(iVar2);
    return 1;
  }
LAB_0c931f6a:
  FUN_0ca4ef40(4,0,0x2cce1050,auStack_4f0);
  return 0;
}


