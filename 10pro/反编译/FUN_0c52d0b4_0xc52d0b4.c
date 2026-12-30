// FUN_0c52d0b4 @ 0xc52d0b4  (thumb)

void FUN_0c52d0b4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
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
    FUN_0c130d20(3,0x2cbca688,0x2cbcb09c,0x2cd2ea04);
    goto LAB_0c52d1d4;
  }
  if (param_1[0x11] == '\x02') {
    FUN_0c130d20(3,0x2cbca5e4,0x2cbcb09c,0x2cd2ea04);
    goto LAB_0c52d1d4;
  }
  if (param_1[0x11] != '\0') {
    return;
  }
  func_0x0c4c8980(auStack_378,0,0x100);
  func_0x0c4c8980(auStack_278,0,0x100);
  FUN_0c12a83c(auStack_378,0x2cba00bc,0x2cb9f9a4);
  iVar6 = 0xb;
  puVar7 = param_1 + 0x10;
  iVar3 = 0;
  do {
    param_1 = param_1 + 1;
    FUN_0c12a83c(auStack_378 + iVar6,0x2cc1736c,*param_1);
    FUN_0c12a83c(auStack_278 + iVar3,0x2cc1736c,*param_1);
    iVar1 = iRam201194e0;
    uVar5 = uRam201194d8;
    iVar6 = iVar6 + 2;
    iVar3 = iVar3 + 2;
  } while (puVar7 != param_1);
  iVar6 = iRam201194e0 + uRam201194d8 * 0x10;
  iVar8 = uRam201194d8 * 0x10;
  iVar3 = func_0x0c4c9518(*(undefined4 *)(iVar6 + 4),auStack_278);
  if (iVar3 == 0) {
LAB_0c52d22a:
    uVar4 = *(undefined4 *)(iVar1 + iVar8);
    uStack_434 = 0;
LAB_0c52d238:
    iRam201194d4 = iRam201194d4 + 1;
    FUN_0c130d20(6,0x2cbca618,0x2cbcb09c,0x2cd2ea04,auStack_378);
    iVar3 = FUN_0c9d5e5c(0x20119478,auStack_378,uVar4,auStack_278,uStack_434,
                         *(undefined1 *)(iVar6 + 0xc),0x10);
    if (-1 < iVar3) {
      puStack_41c = auStack_278;
      auStack_400[0] = 0xe;
      uStack_420 = 0x20119478;
      auStack_178[0] = 0x60c04;
      uStack_3f4 = 0x20119478;
      uStack_3f8 = uStack_424 & 0xffffff00;
      puStack_3f0 = puStack_41c;
      func_0x0c4c8db0(auStack_170,auStack_400,0x88);
      FUN_0c9e5204(auStack_178,0,0);
      if (iRam201194d4 + 1U <= uRam201194d0) {
        return;
      }
      if ((1 < uRam201194c4) && (iRam201194c8 != 0)) {
        FUN_0c52c7ac();
      }
      FUN_0c9d5db8(0x20119478);
      uVar5 = 0;
      uStack_42c = 4;
      puStack_428 = &uStack_418;
      uStack_414 = 0;
      uStack_410 = 0;
      uStack_40c = 0;
      uStack_408 = 0;
      uStack_404 = 0;
      uStack_418 = 0x20119478;
      FUN_0c981584(0x20001,&uStack_42c,1);
      circlularInOut(0x2cbca66c,0xd);
      iVar3 = FUN_0c9d5b84(0x20119478);
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc4), iVar3 != 0)) &&
         (FUN_0c130d20(6,0x2cbca714,0x2cbca6b0,0x2cd2ea04,0x20119478,*(undefined4 *)(iVar3 + 0x2c)),
         *(int *)(iVar3 + 0x2c) != 0)) {
        do {
          FUN_0c130d20(6,0x2cbca73c,0x2cbca6b0,0x2cd2ea04,uVar5,
                       *(undefined4 *)(*(int *)(iVar3 + 0x28) + uVar5 * 0x10));
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(iVar3 + 0x2c));
      }
      FUN_0c52cc8c();
      return;
    }
    FUN_0c130d20(3,0x2cbca644,0x2cbcb09c,0x2cd2ea04);
  }
  else {
    iVar3 = *(int *)(iVar6 + 8);
    if (iVar3 == 0) {
      uVar5 = uVar5 + 1;
      uRam201194d8 = uVar5;
      if (uRam201194dc <= uVar5) {
        FUN_0c130d20(3,0x2cbca6b8,0x2cbca6b0,0x2cd2ea04,uVar5,uRam201194dc);
        goto LAB_0c52d1d4;
      }
      iVar8 = iVar8 + 0x10;
      iVar6 = iVar1 + iVar8;
      iVar3 = *(int *)(iVar6 + 4);
      iVar2 = func_0x0c4c9518(iVar3,auStack_278);
      if (iVar2 == 0) goto LAB_0c52d22a;
    }
    else {
      iVar2 = func_0x0c4c9518(iVar3,auStack_278);
      if (iVar2 == 0) {
        uRam201194d8 = uVar5 + 1;
        uVar4 = *(undefined4 *)(iVar1 + iVar8);
        uStack_434 = 1;
        goto LAB_0c52d238;
      }
    }
    FUN_0c130d20(3,0x2cbca6e8,0x2cbca6b0,0x2cd2ea04,auStack_278,uVar5,iVar3);
  }
LAB_0c52d1d4:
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


