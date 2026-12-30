// FUN_0c597c50 @ 0xc597c50  (thumb)

void FUN_0c597c50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined2 uStack_a8;
  undefined1 auStack_a6 [30];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_5c [92];
  
  iRam2011eb90 = iRam2011eb90 + -1;
  if (0 < iRam2011eb90) {
    if (iRam2011eb80 != 0) {
      func_0x0c4c8d60(iRam2011eb80,0x2cbbd668);
    }
    return;
  }
  if (iRam2011eb98 != 0) {
    func_0x0c4c8c08();
    iRam2011eb98 = 0;
  }
  func_0x0c4c8a30(uRam2011eb88);
  uRam2011eb70 = 0;
  iRam2011eb80 = 0;
  uRam2011eb7c = 0;
  uRam2011eb78 = 0;
  uRam2011eb74 = 0;
  uVar1 = func_0x0c4c8d58(uRam2011eb88,0);
  func_0x0c4c7fa0(uVar1,0x2cbe3ad8);
  func_0x0c4c9188(uVar1,2,0,0);
  uRam2011eb8c = 0x2d;
  uVar1 = FUN_0c99fd64(uRam2011eb88);
  uRam2011eb7c = uVar1;
  uVar2 = Keyboard(0x2010d0b4);
  FUN_0c99fdf8(uVar1,uVar2,0x2cbbd668,uRam2011eb8c);
  uVar1 = uRam2011eb7c;
  uVar2 = Keyboard(0x2010cf28);
  uVar3 = FUN_0c125c54(uRam2cd1a740,uRam2cd1a744,uRam2011eb8c);
  FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
  func_0x0c4c9188(uRam2011eb7c,2,0,0x10);
  uRam2011eb78 = func_0x0c4c8f30(uRam2011eb88);
  FUN_0c3ff898(uRam2011eb78,0x2010cef8,0xff,0);
  func_0x0c4c8420(uRam2011eb78,0x172);
  uVar1 = uRam2011eb78;
  uVar2 = FUN_0c125c38(0x2cbe3b0c);
  func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
  func_0x0c4c8830(uRam2011eb78,2,0);
  func_0x0c4c8bf8(uRam2011eb78,3);
  func_0x0c4c9188(uRam2011eb78,2,0,0x5a);
  uVar1 = func_0x0c4c8d58(uRam2011eb88,0);
  func_0x0c4c7fa0(uVar1,0x2cbe3938);
  func_0x0c4c9188(uVar1,1,0xf0,0x179);
  uVar2 = FUN_0c99fd64(uRam2011eb88);
  uRam2011eb74 = uVar2;
  if (cRam2011eb6b == '\0') {
    uVar3 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar3 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar2,uVar3,0x2cbbd668,cRam2011eb6b);
  }
  uVar2 = uRam2011eb74;
  uVar3 = Keyboard(0x2010cee0);
  uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cRam2011eb6b);
  FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
  uStack_b8 = CONCAT13(uStack_b8._3_1_,0x990000);
  uStack_b8 = CONCAT22(uStack_b8._2_2_,0x9999);
  FUN_0c99fdcc(uRam2011eb74,1,uStack_b8);
  func_0x0c4c8ef0(uRam2011eb74,uVar1,0xe,0xfffffff1,0xffffffd0);
  uRam2011eb68 = 1;
  if (iRam2011eb94 == 0) {
    iRam2011eb94 = func_0x0c4c7ed0(&UNK_0c6584ad,0x44c,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011eb94);
  }
  uVar1 = FUN_0c9904d4(uRam2011eb88);
  func_0x0c4c9188(uVar1,2,0,0xb7);
  func_0x0c4c8980(auStack_a6,0,0x4a);
  uStack_b4 = 0x2cbe2780;
  uStack_b0 = 0x2cbc8160;
  uStack_88 = 0x2cbe2780;
  uStack_84 = 0x2cbc8160;
  uStack_ac = 0x4d0001;
  uStack_a8 = 0x28;
  uStack_7c = 0x28;
  uStack_80 = 0x9c004e;
  uStack_78 = 0xffffffff;
  FUN_0c99050c(uVar1,&uStack_b4,2);
  FUN_0c9907e4(uVar1);
  func_0x0c4c8930(auStack_5c);
  func_0x0c4c7ce0(auStack_5c);
  return;
}


