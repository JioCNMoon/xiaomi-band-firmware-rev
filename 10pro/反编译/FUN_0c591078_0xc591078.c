// FUN_0c591078 @ 0xc591078  (thumb)

void FUN_0c591078(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [88];
  
  FUN_0c130d20(6,0x2cbe24e4,0x2cb8de3c,0x2cd3c2c8);
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c4c7a40(0x20);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbe1a14,0x2cb8de3c,0x2cd3c2c8);
    return;
  }
  func_0x0c4c89d0(iVar1,param_1,0x20);
  func_0x0c4c8980(auStack_70,0,0x58);
  uVar4 = (uint)*(byte *)(iVar1 + 8);
  if ((*(byte *)(iVar1 + 8) & 8) == 0) {
    if ((int)(uVar4 << 0x1d) < 0) {
      FUN_0c9da7c0(auStack_70,0x2cc9e634);
      uVar3 = FUN_0c125c38(0x2cbe2528);
      FUN_0c9da7d0(auStack_70,uVar3);
      uVar3 = FUN_0c125c38(0x2cbe2534);
      FUN_0c9da7b0(auStack_70,uVar3);
      iVar2 = func_0x0c4c7a40(0x20);
      if (iVar2 == 0) goto LAB_0c5910d6;
      func_0x0c4c89d0(iVar2,param_1,0x20);
      uVar5 = FUN_0c9da774(0x36,1,uVar4 & 8);
      goto LAB_0c591144;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      FUN_0c9da7c0(auStack_70,0x2cb31fd8);
      uVar3 = 0x2cbe254c;
LAB_0c5911d6:
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c9da7d0(auStack_70,uVar3);
      uVar3 = FUN_0c125c38(0x2cbe2514);
      FUN_0c9da7b0(auStack_70,uVar3);
    }
    else if (uVar4 == 1) {
      FUN_0c9da7c0(auStack_70,0x2cbaaea4);
      uVar3 = 0x2cbe2558;
      goto LAB_0c5911d6;
    }
    iVar2 = func_0x0c4c7a40(0x20);
  }
  else {
    FUN_0c9da7c0(auStack_70,0x2cbc0918);
    uVar3 = FUN_0c125c38(0x2cbe2508);
    FUN_0c9da7d0(auStack_70,uVar3);
    uVar3 = FUN_0c125c38(0x2cbe2514);
    FUN_0c9da7b0(auStack_70,uVar3);
    iVar2 = func_0x0c4c7a40(0x20);
  }
  if (iVar2 == 0) {
LAB_0c5910d6:
    func_0x0c4c7aa8(iVar1);
    FUN_0c130d20(3,0x2cbe2564,0x2cb8de3c,0x2cd3c2c8);
    return;
  }
  func_0x0c4c89d0(iVar2,param_1,0x20);
  puRam2011e9d4 = auStack_70;
  uVar5 = FUN_0c9da774(0x36,0);
LAB_0c591144:
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c9dabbc((int)uVar5,uVar3,0);
  FUN_0c9da790(auStack_70,extraout_r1,(int)uVar5,uVar3);
  FUN_0c9da7f0(auStack_70,0x2cbe258c);
  FUN_0c9da7e0(auStack_70,0x2cbd98f4);
  FUN_0c9da840(auStack_70,0xfbc9e);
  FUN_0c9da810(auStack_70,&UNK_0c650f69);
  FUN_0c9da878(auStack_70,&UNK_0c6516ed);
  FUN_0c9da888(auStack_70,&UNK_0c650f21);
  FUN_0c9da858(auStack_70,iVar2);
  FUN_0c9da820(auStack_70,1);
  FUN_0c9da898(auStack_70);
  func_0x0c4c7aa8(iVar1);
  return;
}


