// FUN_0c3241a4 @ 0xc3241a4  (thumb)

int FUN_0c3241a4(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 auStack_58 [5];
  undefined1 auStack_44 [44];
  
  bVar2 = bRam20105659;
  uVar5 = (uint)bRam20105659;
  if (uVar5 == 0) {
    FUN_0c130d20(6,0x2cb604a4,0x2cb7af00,param_1);
    bRam20105658 = bVar2;
    bRam20105659 = 1;
    uRam20105650 = uVar5;
    FUN_0c141fe0(0,auStack_58);
    FUN_0c134a70(auStack_58,auStack_44);
    uRam2010564c = auStack_58[0];
    FUN_0c130d20(1,0x2cb604c0,0x2cb7af00);
    if (iRam200cb280 == 0) {
      iRam200cb280 = report_screen_on_count_power_event(0x6000);
      if (iRam200cb280 == 0) {
        FUN_0c130d20(3,0x2cb604e0,0x2cb7af00);
        return -1;
      }
      FUN_0c12a25c(0x20105660,0,0);
      FUN_0c32607c();
    }
    iVar3 = FUN_0c325e38(0x200cb26c,0x6000,1,iRam200cb280);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb60510,0x2cb7af00);
      return iVar3;
    }
    FUN_0c326d50();
    uVar4 = FUN_0c0de130(0x1101e);
    FUN_0c1603b6(uVar4,1,0x100,&UNK_0c3e3bf9);
    cVar1 = cRam200cb28d;
    uRam200caa58 = 0x40;
    uRam200caa48 = 0x30000;
    iVar3 = FUN_0c325c1c();
    if ((iVar3 != 0) && (cVar1 == '\0')) {
      uRam200caa48 = CONCAT13(3,(undefined3)uRam200caa48);
      FUN_0c130d20(1,0x2cb6052c,0x2cb7af00);
    }
    bRam200caa54 = bRam200caa54 & 0xf8 | 3;
    uRam200caa4c = 0x201;
    uRam200caa5c = 0x101;
    uRam200caa50 = param_1;
    FUN_0c325cbc(0x200caa48,&UNK_0c3e3b21,&UNK_0c3e3ae5);
    if (iRam201055b4 == 0) {
      iVar3 = AlgoStand();
      if (iVar3 == 0xcd) {
        iRam201055b4 = FUN_0c328034();
      }
      iVar3 = AlgoStand();
      if (iVar3 == 0xab) {
        iRam201055b4 = FUN_0c332f04();
      }
      if (iRam201055b4 == 0) {
        return 0;
      }
    }
    if (*(code **)(iRam201055b4 + 4) == (code *)0x0) {
      FUN_0c130d20(3,0x2cb60548,0x2cb7af00,1);
    }
    else {
      (**(code **)(iRam201055b4 + 4))(0);
    }
  }
  else {
    FUN_0c130d20(6,0x2cb6048c,0x2cb7af00);
  }
  return 0;
}


