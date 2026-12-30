// FUN_0c490304 @ 0xc490304  (thumb)

void FUN_0c490304(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = func_0x0c4c8d58(param_1,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd246b8,0x2cba9c44);
    return;
  }
  func_0x0c4c7fa0(iVar1,0x2cba9c50);
  func_0x0c4c9188(iVar1,2,0,8);
  uVar2 = FUN_0c125c38(0x2cba9c74);
  uVar2 = FUN_0c48ca78(param_1,0x130,0x2010cf28,0xffffff,uVar2);
  if (iRam20111f54 - 8U < 4) {
    uVar3 = FUN_0c125c38(0x2cba9c74);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c7fa0(iVar1,0x2cba1d0c);
  }
  else if (iRam20111f54 - 3U < 5) {
    uVar3 = FUN_0c125c38(0x2cba9c90);
    func_0x0c4c9490(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cba9cb0);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c7fa0(iVar1,0x2cba0190);
  }
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,iVar1,0xe,0,0x10);
  uVar3 = FUN_0c125c38(0x2cba9ccc);
  uVar3 = FUN_0c48ca78(param_1,0x130,0x2010ce5c,0x999999,uVar3);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  uRam20111dec = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uRam20111dec,0x150,0x200007d1);
  func_0x0c4c84c8(uRam20111dec,0xc);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c4c7b10(uRam20111dec,uStack_30,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8cb8(uRam20111dec,uStack_2c,0);
  uVar2 = uRam20111dec;
  func_0x0c4c89c0(uRam20111dec,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c93c0(uVar2,0,0);
  func_0x0c4c8ef0(uRam20111dec,uVar3,0xe,0,4);
  uRam20111de8 = func_0x0c4c81e0(uRam20111dec,0);
  func_0x0c4c8628(uRam20111de8,0x150,0x200007d1);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c4c7b10(uRam20111de8,uStack_28,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c4c8cb8(uRam20111de8,uStack_24,0);
  uVar2 = uRam20111de8;
  func_0x0c4c89c0(uRam20111de8,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c93c0(uVar2,0,0);
  func_0x0c4c8960(uRam20111de8,0x4000);
  func_0x0c4c90f8(uRam20111de8,1,0);
  func_0x0c4c94f8(uRam20111de8,0,0);
  func_0x0c4c8988(uRam20111de8,2,0);
  func_0x0c4c7fb8(uRam20111de8,1,0);
  uVar2 = uRam20111de8;
  iVar1 = FUN_0c9b2398();
  if (iVar1 == 0) {
LAB_0c490542:
    iVar1 = FUN_0c9b2544();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cba9d50,0x2cba94b4,0x2cd246a4);
      uVar3 = FUN_0c125c38(0x2cba9d68);
      uVar4 = FUN_0c125c38(0x2cba9d30);
      uVar5 = FUN_0c125c38(0x2cba9d80);
      uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f4c,1);
      uRam20111f58 = FUN_0c9b2544();
      iVar1 = func_0x0c4c86e0(uVar3,0);
      if (iVar1 == 0) {
        uVar2 = 0x2cba9da0;
        goto LAB_0c4908a4;
      }
      isArray(iVar1,1);
    }
    FUN_0c568710(0x20111e2c,0xa1);
    FUN_0c568554(0x20111e28,4);
    FUN_0c5684d0(0x20111e10,0x15);
    FUN_0c5685d4(0x20111e08,7);
    if (cRam20111e2d == '\x01') {
      FUN_0c130d20(6,0x2cba9dac,0x2cba94b4,0x2cd246a4);
      uVar3 = FUN_0c125c38(0x2cba9dcc);
      uVar4 = FUN_0c125c38(0x2cba9d30);
      uVar5 = FUN_0c125c38(0x2cba9dec);
      uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f48,2);
      iVar1 = func_0x0c4c86e0(uVar3,0);
      if (iVar1 == 0) {
        uVar2 = 0x2cba9e14;
        goto LAB_0c4908a4;
      }
      isArray(iVar1,1);
    }
    if (cRam20111e2c == '\x01') {
      FUN_0c130d20(6,0x2cba9e20,0x2cba94b4,0x2cd246a4);
      uVar3 = FUN_0c125c38(0x2cba9e3c);
      uVar4 = FUN_0c125c38(0x2cba9d30);
      uVar5 = FUN_0c125c38(0x2cba9e58);
      uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f44,3);
      iVar1 = func_0x0c4c86e0(uVar3,0);
      if (iVar1 == 0) {
        uVar2 = 0x2cba9e7c;
        goto LAB_0c4908a4;
      }
      isArray(iVar1,1);
    }
    if (cRam20111e28 == '\x01') {
      FUN_0c130d20(6,0x2cba9e8c,0x2cba94b4,0x2cd246a4);
      uVar3 = FUN_0c125c38(0x2cba9ea4);
      uVar4 = FUN_0c125c38(0x2cba9d30);
      uVar5 = FUN_0c125c38(0x2cba9eb8);
      uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f40,4);
      iVar1 = func_0x0c4c86e0(uVar3,0);
      if (iVar1 == 0) {
        uVar2 = 0x2cba9ed4;
        goto LAB_0c4908a4;
      }
      isArray(iVar1,1);
    }
    if (cRam20111e15 == '\x01') {
      FUN_0c130d20(6,0x2cba9ee0,0x2cba94b4,0x2cd246a4);
      uVar3 = FUN_0c125c38(0x2cba9efc);
      uVar4 = FUN_0c125c38(0x2cba9d30);
      uVar5 = FUN_0c125c38(0x2cba9f14);
      uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f3c,5);
      iVar1 = func_0x0c4c86e0(uVar3,0);
      if (iVar1 == 0) {
        uVar2 = 0x2cba9f34;
        goto LAB_0c4908a4;
      }
      isArray(iVar1,1);
    }
    if (cRam20111e08 != '\x01') goto LAB_0c490600;
    FUN_0c130d20(6,0x2cba9f40,0x2cba94b4,0x2cd246a4);
    uVar3 = FUN_0c125c38(0x2cba9f5c);
    uVar4 = FUN_0c125c38(0x2cba9d30);
    uVar5 = FUN_0c125c38(0x2cba9f74);
    uVar2 = FUN_0c4901e0(uVar2,uVar3,uVar4,uVar5,(int)fRam20111f38,6);
    iVar1 = func_0x0c4c86e0(uVar2,0);
    if (iVar1 != 0) {
      isArray(iVar1,1);
      goto LAB_0c490600;
    }
    uVar2 = 0x2cba9f8c;
  }
  else {
    FUN_0c130d20(6,0x2cba9ce4,0x2cba94b4,0x2cd246a4);
    uVar3 = FUN_0c125c38(0x2cba9cfc);
    FUN_0c12a8bc(0x20111ed0,100,uVar3,uRam20111f34);
    uVar3 = FUN_0c125c38(0x2cba9d14);
    uVar4 = FUN_0c125c38(0x2cba9d30);
    uVar3 = FUN_0c4901e0(uVar2,uVar3,uVar4,0x20111ed0,(int)fRam20111f50,0);
    uRam20111f5c = FUN_0c9b2398();
    iVar1 = func_0x0c4c86e0(uVar3,0);
    if (iVar1 != 0) {
      isArray(iVar1,1);
      goto LAB_0c490542;
    }
    uVar2 = 0x2cba9d48;
  }
LAB_0c4908a4:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd246a4,uVar2);
LAB_0c490600:
  uRam20111de4 = func_0x0c4c8d58(uRam20111dec,0);
  func_0x0c4c8960(uRam20111de4,1);
  func_0x0c4c8960(uRam20111de4,0x4000);
  return;
}


