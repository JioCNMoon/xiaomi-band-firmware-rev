// FUN_0c4692cc @ 0xc4692cc  (thumb)

void FUN_0c4692cc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined4 uStack_2c;
  
  iVar3 = iRam20110f54;
  if (iRam20110f54 == 0) {
    FUN_0c130d20(3,0x2cb9e510,0x2cb9d7e0,0x2cd21e2c);
    return;
  }
  if (iRam20110f70 != 0) {
    func_0x0c4c8a30();
    uRam20110f74 = 0;
    uRam20110f78 = 0;
    uRam20110f7c = 0;
    uRam20110f80 = 0;
    uRam20110f84 = 0;
    uRam20110f88 = 0;
    uRam20110f8c = 0;
    uRam20110fe8 = 0;
  }
  func_0x0c4c8960(param_1,0x10);
  iVar2 = FUN_0c9849c0();
  if (iVar2 == 0) {
    sVar1 = func_0x0c4c8df0(iVar3);
    if (sVar1 == 0) {
      FUN_0c130d20(3,0x2cb9e528,0x2cb9d7e0,0x2cd21d90);
      return;
    }
    FUN_0c130d20(6,0x2cb9e5b0,0x2cb9d7e0,0x2cd21d90,sVar1);
    iVar3 = func_0x0c4c9050(iVar3);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21d90,0x2cb98ef0);
    }
    else {
      uRam20110f8c = FUN_0c468d90(param_1,iVar3,sVar1,0);
    }
  }
  else {
    sVar1 = func_0x0c4c8df0(iVar3);
    if (sVar1 == 0) {
      FUN_0c130d20(3,0x2cb9e528,0x2cb9d7e0,0x2cd21e14);
      return;
    }
    puVar4 = (undefined4 *)func_0x0c4c9050(iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      iVar3 = FUN_0c9daf0c(*puVar4,puVar4[1]);
      FUN_0c130d20(6,0x2cb9e544,0x2cb9d7e0,0x2cd21e14,iVar3);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      func_0x0c4c91b0(param_1,0x10);
      uVar5 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar5,0x120,0x35);
      func_0x0c4c8bf8(uVar5,1);
      func_0x0c4c8830(uVar5,2,0);
      uVar6 = FUN_0c125c54(0x2cb9e580,0x2cb9e560,iVar3);
      func_0x0c4c8d60(uVar5,uVar6,iVar3);
      uVar6 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar5,uVar6,0);
      func_0x0c4c9188(uVar5,2,0,0x10e);
      uRam20110f80 = uVar5;
      uVar6 = func_0x0c4c8f30(param_1);
      func_0x0c4c9490(uVar6,puVar4[3]);
      FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
      uVar10 = puVar4[3];
      iVar3 = func_0x0c4c9518(uVar10,0x2cb9e5a0);
      if ((iVar3 == 0) || (iVar3 = func_0x0c4c9518(uVar10,0x2cb9e5a8), iVar3 == 0)) {
        uVar9 = 0x50;
        uVar8 = 0x10;
        uVar7 = 0xc5;
      }
      else {
        uVar9 = 0x99;
        uVar8 = uVar9;
        uVar7 = uVar9;
      }
      uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,uVar8),CONCAT11(uVar7,uVar9));
      func_0x0c4c8a70(uVar6,uStack_2c,0);
      func_0x0c4c8ef0(uVar6,uVar5,0xe,0,5);
      uRam20110f84 = uVar6;
      uVar5 = FUN_0c988bb4(param_1);
      FUN_0c462f10(uVar5,puVar4[7],0xa0);
      func_0x0c4c8260(uVar5,1);
      func_0x0c4c9188(uVar5,2,0,0x56);
      func_0x0c4c8960(uVar5,2);
      func_0x0c4c83f0(uVar5,&UNK_0c52849d,4,0);
      func_0x0c4c90c0(uVar5,200);
      uRam20110f88 = uVar5;
      uRam20110f8c = FUN_0c468d90(param_1,puVar4,sVar1,0x1e0);
      return;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21e14,0x2cb98ef0);
  }
  return;
}


