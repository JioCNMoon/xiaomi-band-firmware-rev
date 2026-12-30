// FUN_0c52e97c @ 0xc52e97c  (thumb)

void FUN_0c52e97c(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  int iStack_414;
  int iStack_410;
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined2 auStack_400 [4];
  undefined1 uStack_3f8;
  undefined1 *puStack_3f4;
  undefined1 auStack_378 [256];
  undefined1 auStack_278 [256];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c4c8980(auStack_400,0,0x88);
  func_0x0c4c8980(auStack_178,0,0x150);
  uVar2 = (uint)(byte)param_1[0x11];
  if (uVar2 == 2) {
    FUN_0c130d20(3,0x2cbcac70,0x2cbcb09c,0x2cd2e9a0);
  }
  else {
    if (uVar2 != 0) {
      return;
    }
    iVar1 = 0xb;
    uStack_420 = 0xb;
    puStack_41c = (undefined4 *)uVar2;
    FUN_0c981584(0x20001,&uStack_420,1);
    if ((piRam20119474 != (int *)0x0) && (*piRam20119474 != 0)) {
      func_0x0c4c8980(auStack_378,0,0x100);
      func_0x0c4c8980(auStack_278,0,0x100);
      FUN_0c12a83c(auStack_378,0x2cba00bc,0x2cb9f9a4);
      puVar4 = param_1 + 0x10;
      iVar3 = 0;
      do {
        param_1 = param_1 + 1;
        FUN_0c12a83c(auStack_378 + iVar1,0x2cc1736c,*param_1);
        FUN_0c12a83c(auStack_278 + iVar3,0x2cc1736c,*param_1);
        iVar1 = iVar1 + 2;
        iVar3 = iVar3 + 2;
      } while (param_1 != puVar4);
      iStack_414 = func_0x0c4c9518(*piRam20119474,auStack_278);
      if (iStack_414 == 0) {
        FUN_0c130d20(6,0x2cbcaca4,0x2cbcb09c,0x2cd2e9a0,auStack_378);
        iVar1 = FUN_0c9d6be8(0x20119434,piRam20119474,auStack_378,auStack_278);
        if (-1 < iVar1) {
          uStack_420 = CONCAT31(uStack_420._1_3_,0xd);
          puStack_41c = &uStack_418;
          uStack_418 = 0x20119434;
          iStack_410 = iStack_414;
          iStack_40c = iStack_414;
          iStack_408 = iStack_414;
          iStack_404 = iStack_414;
          FUN_0c981584(0x20001,&uStack_420,1);
          FUN_0c9d6bf4(0x20119434);
          auStack_178[0] = 0x60d04;
          auStack_400[0] = 0xf;
          puStack_3f4 = auStack_278;
          func_0x0c4c8db0(auStack_170,auStack_400,0x88);
          FUN_0c9e5204(auStack_178,0,0);
          return;
        }
      }
    }
  }
  puStack_3f4 = auStack_278;
  auStack_178[0] = 0x60c04;
  uStack_3f8 = 1;
  auStack_400[0] = 0xf;
  func_0x0c4c8db0(auStack_170,auStack_400,0x88);
  FUN_0c9e5204(auStack_178,0);
  return;
}


