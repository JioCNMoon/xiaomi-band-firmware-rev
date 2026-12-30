// FUN_0c52eb3c @ 0xc52eb3c  (thumb)

void FUN_0c52eb3c(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uStack_434;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  uint uStack_424;
  undefined4 uStack_420;
  undefined1 *puStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined2 auStack_400 [4];
  uint uStack_3f8;
  undefined4 uStack_3f4;
  undefined1 *puStack_3f0;
  undefined1 auStack_378 [256];
  undefined1 auStack_278 [256];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  uStack_424 = 0;
  uStack_420 = 0;
  puStack_41c = (undefined1 *)0x0;
  func_0x0c4c8980(auStack_400,0,0x88);
  func_0x0c4c8980(auStack_178,0,0x150);
  if (((iRam201194e0 == 0) || (uRam201194d0 == 0)) || (uRam201194dc == 0)) {
    FUN_0c130d20(3,0x2cbca688,0x2cbcb09c,0x2cd2e978);
    goto LAB_0c52ec5c;
  }
  if (param_1[0x11] == '\x02') {
    FUN_0c130d20(3,0x2cbca5e4,0x2cbcb09c,0x2cd2e978);
    goto LAB_0c52ec5c;
  }
  if (param_1[0x11] != '\0') {
    return;
  }
  func_0x0c4c8980(auStack_378,0,0x100);
  func_0x0c4c8980(auStack_278,0,0x100);
  FUN_0c12a83c(auStack_378,0x2cba00bc,0x2cb9f9a4);
  iVar5 = 0xb;
  puVar7 = param_1 + 0x10;
  iVar3 = 0;
  do {
    param_1 = param_1 + 1;
    FUN_0c12a83c(auStack_378 + iVar5,0x2cc1736c,*param_1);
    FUN_0c12a83c(auStack_278 + iVar3,0x2cc1736c,*param_1);
    iVar1 = iRam201194e0;
    uVar4 = uRam201194d8;
    iVar5 = iVar5 + 2;
    iVar3 = iVar3 + 2;
  } while (puVar7 != param_1);
  iVar5 = iRam201194e0 + uRam201194d8 * 0x10;
  iVar8 = uRam201194d8 * 0x10;
  iVar3 = func_0x0c4c9518(*(undefined4 *)(iVar5 + 4),auStack_278);
  if (iVar3 == 0) {
LAB_0c52ecb2:
    uVar6 = *(undefined4 *)(iVar1 + iVar8);
    uStack_434 = 0;
LAB_0c52ecc0:
    iRam201194d4 = iRam201194d4 + 1;
    FUN_0c130d20(6,0x2cbcad2c,0x2cbcb09c,0x2cd2e978,auStack_378);
    iVar3 = FUN_0c9d6c00(0x20119478,auStack_378,uVar6,auStack_278,uStack_434,
                         *(undefined1 *)(iVar5 + 0xc),0);
    if (-1 < iVar3) {
      puStack_41c = auStack_278;
      auStack_400[0] = 0xe;
      uStack_420 = 0x20119478;
      auStack_178[0] = 0x60c04;
      uStack_3f8 = uStack_424 & 0xffffff00;
      uStack_3f4 = 0x20119478;
      puStack_3f0 = puStack_41c;
      func_0x0c4c8db0(auStack_170,auStack_400,0x88);
      FUN_0c9e5204(auStack_178,0,0);
      if (iRam201194d4 + 1U <= uRam201194d0) {
        return;
      }
      if ((1 < uRam201194c4) && (iRam201194c8 != 0)) {
        FUN_0c52c7ac();
      }
      FUN_0c9d5d38(0x20119478);
      uVar4 = 0;
      uStack_42c = 0xc;
      puStack_428 = &uStack_418;
      uStack_414 = 0;
      uStack_410 = 0;
      uStack_40c = 0;
      uStack_408 = 0;
      uStack_404 = 0;
      uStack_418 = 0x20119478;
      FUN_0c981584(0x20001,&uStack_42c,1);
      circlularInOut(0x2cbcad74,0xd);
      iVar3 = FUN_0c9d5b84(0x20119478);
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc4), iVar3 != 0)) &&
         (FUN_0c130d20(6,0x2cbcad90,0x2cbca6b0,0x2cd2e978,0x20119478,*(undefined4 *)(iVar3 + 0x34)),
         *(int *)(iVar3 + 0x34) != 0)) {
        do {
          FUN_0c130d20(6,0x2cbcadc0,0x2cbca6b0,0x2cd2e978,uVar4,
                       *(undefined4 *)(*(int *)(iVar3 + 0x30) + uVar4 * 0x10));
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar3 + 0x34));
      }
      FUN_0c52cc8c();
      return;
    }
    FUN_0c130d20(3,0x2cbcad58,0x2cbcb09c,0x2cd2e978);
  }
  else {
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 == 0) {
      uVar4 = uVar4 + 1;
      uRam201194d8 = uVar4;
      if (uRam201194dc <= uVar4) {
        FUN_0c130d20(3,0x2cbcacd0,0x2cbca6b0,0x2cd2e978,uVar4,uRam201194dc);
        goto LAB_0c52ec5c;
      }
      iVar8 = iVar8 + 0x10;
      iVar5 = iVar1 + iVar8;
      iVar3 = *(int *)(iVar5 + 4);
      iVar2 = func_0x0c4c9518(iVar3,auStack_278);
      if (iVar2 == 0) goto LAB_0c52ecb2;
    }
    else {
      iVar2 = func_0x0c4c9518(iVar3,auStack_278);
      if (iVar2 == 0) {
        uRam201194d8 = uVar4 + 1;
        uVar6 = *(undefined4 *)(iVar1 + iVar8);
        uStack_434 = 1;
        goto LAB_0c52ecc0;
      }
    }
    FUN_0c130d20(3,0x2cbcad00,0x2cbca6b0,0x2cd2e978,auStack_278,uVar4,iVar3);
  }
LAB_0c52ec5c:
  auStack_400[0] = 0xe;
  uStack_420 = 0x20119478;
  uStack_424 = CONCAT31(uStack_424._1_3_,1);
  auStack_178[0] = 0x60c04;
  uStack_3f8 = CONCAT31(uStack_424._1_3_,1);
  uStack_3f4 = 0x20119478;
  puStack_3f0 = (undefined1 *)0x0;
  func_0x0c4c8db0(auStack_170,auStack_400,0x88);
  FUN_0c9e5204(auStack_178,0,0);
  FUN_0c52cc8c();
  iRam201194d4 = 0;
  uRam201194d0 = 0;
  return;
}


