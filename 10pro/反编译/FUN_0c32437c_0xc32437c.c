// FUN_0c32437c @ 0xc32437c  (thumb)

void FUN_0c32437c(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int aiStack_60 [4];
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  
  if (cRam20105659 == '\0') {
    FUN_0c130d20(6,0x2cb60588,0x2cb7af00);
    return;
  }
  FUN_0c130d20(6,0x2cb605ac,0x2cb7af00);
  if (iRam20105650 == 0) {
    FUN_0c141fe0(0,aiStack_60);
    FUN_0c134a70(aiStack_60,&uStack_50);
    iRam20105650 = aiStack_60[0];
    FUN_0c130d20(1,0x2cb605c8,0x2cb7af00);
  }
  iVar5 = iRam20105650 - iRam2010564c;
  iVar4 = iRam201055b4;
  if (iRam201055b4 == 0) {
    iVar4 = AlgoStand();
    if (iVar4 == 0xcd) {
      iRam201055b4 = FUN_0c328034();
    }
    iVar4 = AlgoStand();
    if (iVar4 == 0xab) {
      iRam201055b4 = FUN_0c332f04();
    }
    iVar4 = iRam201055b4;
    if (iRam201055b4 == 0) goto LAB_0c3243b6;
  }
  iRam201055b4 = iVar4;
  if (5 < iVar5) {
    FUN_0c130d20(6,0x2cb60308,0x2cb7af00,4);
    uRam201056d0 = uRam201056d0 | 0x10;
    if (cRam201056c0 == '\0') {
      cRam201056c0 = '\x01';
      func_0x0c4c8128(0x21,6);
      FUN_0c325dd4(0x200caa48);
      FUN_0c130d20(6,0x2cb6031c,0x2cb7af00,uRam201056d0);
    }
    if (*(code **)(iVar4 + 8) == (code *)0x0) {
      FUN_0c130d20(3,0x2cb60548,0x2cb7af00,2);
    }
    else {
      (**(code **)(iVar4 + 8))(0);
    }
    FUN_0c130d20(1,0x2cb605e0,0x2cb7af00);
    FUN_0c130d20(6,0x2cb60400,0x2cb7af00,4);
    uRam201056d0 = uRam201056d0 & 0xffffffef;
    FUN_0c141fe0(1,&uStack_50);
    uVar1 = iStack_48 / 1000000;
    uVar6 = ((iStack_4c +
             ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
              (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uVar1);
    uVar3 = iRam201056cc + (uint)(0xffffff69 < uRam201056c8);
    bVar7 = uStack_50 * 1000 + uVar1 <= uRam201056c8 + 0x96;
    if (((uVar3 <= uVar6 && (uint)bVar7 <= uVar3 - uVar6) && (uRam201056d0 == 0)) &&
       (cRam201056c0 != '\0')) {
      cRam201056c0 = '\0';
      check_on_resume((uVar3 - uVar6) - (uint)!bVar7);
      func_0x0c4c8128(0x21,0);
      FUN_0c130d20(6,0x2cb6035c,0x2cb7af00);
    }
  }
LAB_0c3243b6:
  FUN_0c0de16c(0x14041,0);
  FUN_0c0de16c(0x1403a,0);
  uRam20105658 = 0;
  cRam20105659 = 0;
  FUN_0c0de16c(0x14018,0);
  uVar2 = FUN_0c0de130(0x1101e);
  FUN_0c1603b6(uVar2,0,0x100,0);
  FUN_0c325d8c();
  FUN_0c325e5c(0x200cb26c);
  FUN_0c130d20(1,0x2cb605f4,0x2cb7af00,iVar5);
  FUN_0c32733c(uRam201056d4);
  FUN_0c130d20(6,0x2cb60614,0x2cb7af00);
  return;
}


