// FUN_0c58dff0 @ 0xc58dff0  (thumb)

void FUN_0c58dff0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined1 auStack_4b0 [64];
  undefined1 auStack_470 [88];
  undefined1 auStack_418 [1028];
  
  iVar1 = func_0x0c4c7a40(0x20);
  if (iVar1 != 0) {
    func_0x0c4c89d0(iVar1,param_1,0x20);
    func_0x0c4c8980(auStack_418,0,0x400);
    func_0x0c4c8980(auStack_4b0,0,0x40);
    func_0x0c4c8980(auStack_470,0,0x58);
    uVar4 = FUN_0c9da774(0xe,0);
    FUN_0c130d20(6,0x2cbe1a30,0x2cbe1a04,0x2cd3bf90,uVar4);
    FUN_0c9da790(auStack_470,extraout_r1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    iVar2 = FUN_0c3fb858();
    if ((iVar2 == 8) || (iVar2 = FUN_0c3fb858(), iVar2 == 9)) {
      FUN_0c12a8bc(auStack_4b0,0x40,0x2cbd1f98,*(undefined1 *)(iVar1 + 0x11));
    }
    else {
      FUN_0c12a8bc(auStack_4b0,0x40,0x2cb6344c,*(undefined1 *)(iVar1 + 0x11));
    }
    FUN_0c9da7c0(auStack_470,auStack_4b0);
    uVar3 = FUN_0c125c38(0x2cbe1a48);
    FUN_0c12a8bc(auStack_418,0x3ff,uVar3,*(undefined1 *)(iVar1 + 0x10));
    FUN_0c9da7d0(auStack_470,auStack_418);
    uVar3 = FUN_0c125c38(0x2cbe1a60);
    FUN_0c9da7b0(auStack_470,uVar3);
    FUN_0c9da7e0(auStack_470,0x2cbd9a40);
    FUN_0c9da7f0(auStack_470,0x2cbe1a74);
    FUN_0c9da840(auStack_470,0xff2750);
    FUN_0c9da810(auStack_470,&UNK_0c64e1f1);
    FUN_0c9da878(auStack_470,&UNK_0c64e2ad);
    FUN_0c9da888(auStack_470,&UNK_0c64dfc9);
    FUN_0c9da820(auStack_470,1);
    FUN_0c9da858(auStack_470,iVar1);
    FUN_0c9da898(auStack_470);
    circlularInOut(0x2cbe1a98,8);
    return;
  }
  FUN_0c130d20(3,0x2cbe1a14,0x2cbe1a04,0x2cd3bf90);
  return;
}


