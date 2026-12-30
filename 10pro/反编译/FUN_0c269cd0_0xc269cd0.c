// FUN_0c269cd0 @ 0xc269cd0  (thumb)

int FUN_0c269cd0(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  int iStack_8a0;
  undefined4 *puStack_898;
  int iStack_890;
  uint uStack_884;
  undefined4 *puStack_880;
  undefined1 auStack_87c [8];
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined1 auStack_844 [24];
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined1 uStack_42c;
  undefined1 uStack_42b;
  undefined1 uStack_42a;
  undefined1 uStack_429;
  undefined1 uStack_428;
  undefined1 uStack_427;
  undefined1 uStack_426;
  undefined1 uStack_425;
  undefined1 uStack_424;
  undefined1 uStack_423;
  undefined1 uStack_422;
  
  uStack_884 = 0x18;
  uVar17 = *param_4;
  puStack_880 = (undefined4 *)0x0;
  func_0x0c4c8980(&uStack_42c,0,0x401);
  uStack_874 = 0;
  uStack_870 = 0;
  uStack_86c = 0;
  uStack_868 = 0;
  uStack_864 = 0;
  uStack_860 = 0;
  uStack_85c = 0;
  uStack_858 = 0;
  uStack_854 = 0;
  uStack_850 = 0;
  uStack_84c = 0;
  uStack_848 = 0;
  iVar2 = FUN_0c130bb0(param_2,0x5c);
  if ((iVar2 == 0) && (iVar2 = FUN_0c130bb0(param_2,0x2f), iVar2 == 0)) {
    iVar14 = 0x2cb31d9c;
    uVar15 = 0;
    iVar2 = param_2;
  }
  else {
    uVar15 = iVar2 - param_2;
    iVar2 = iVar2 + 1;
    iVar14 = param_2;
  }
  uVar3 = func_0x0c4c85b0(iVar2);
  wakeup_next_send(&uStack_42c,0x401,0x2cb417c4,0x2cb47204);
  if ((int)(*param_4 << 0xc) < 0) {
    iVar4 = FUN_0c25bc04(param_1,auStack_87c,8);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c23f1b8(param_3,auStack_844);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c23f240(iVar2,uVar3,iVar14,uVar15,auStack_844,&uStack_82c);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c23f4a4(&uStack_82c,auStack_87c,param_4 + 1,&uStack_874);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c23f30c(&uStack_82c,auStack_87c,param_4,&puStack_880,&uStack_884);
    if (iVar4 != 0) {
      return iVar4;
    }
    puStack_898 = puStack_880;
    uVar11 = *param_4;
  }
  else {
    iVar4 = FUN_0c23f1b8(param_3,auStack_844);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0c23f134(auStack_844,param_4 + 1,&uStack_85c);
    iVar4 = FUN_0c23f164(param_3,&uStack_82c);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0c23f134(&uStack_82c,param_4 + 1,&uStack_874);
    puStack_898 = &uStack_85c;
    uVar11 = *param_4 & 0xfff7ffff;
    *param_4 = uVar11;
  }
  if ((uVar17 & 1) == 0) {
    uVar12 = 0xb;
    iStack_890 = 0xb;
    iStack_8a0 = 5;
  }
  else {
    uVar12 = 0x16;
    uVar15 = uVar15 << 1;
    uVar3 = uVar3 << 1;
    iStack_8a0 = 0xb;
    iStack_890 = 0x16;
  }
  uVar18 = (uVar3 << 0x10) >> 0x18;
  uVar7 = uStack_884 + 0x58;
  uVar5 = uVar15 + uVar7;
  uVar8 = (uStack_884 << 0x10) >> 0x18;
  uVar9 = (uVar15 << 0x10) >> 0x18;
  uVar5 = wakeup_next_send(&uStack_82c,0x400,0x2cb47210,0,0,0,0,0x18,0,0x18,0,0x40,0,0,0,
                           uStack_884 & 0xff,uVar8,uStack_884 & 0xff,uVar8,0x58,0,0,0,uVar15 & 0xff,
                           uVar9,uVar15 & 0xff,uVar9,uVar7 & 0xff,uVar7 * 0x10000 >> 0x18,0,0,
                           uVar3 & 0xff,uVar18,uVar3 & 0xff,uVar18,uVar5 & 0xff,
                           uVar5 * 0x10000 >> 0x18,0,0,uVar12,0,uVar12,0,uVar3 + uVar5 & 0xff,
                           (uVar3 + uVar5) * 0x10000 >> 0x18,0,0,0,0,0,0,0,0,0,0,uVar11 & 0xff,
                           (uVar11 << 0x10) >> 0x18,(uVar11 << 8) >> 0x18,uVar11 >> 0x18);
  uVar11 = uVar5;
  if (uVar5 < 1000) {
    *(undefined4 *)((int)&uStack_82c + uVar5) = uStack_874;
    *(undefined4 *)((int)&uStack_828 + uVar5) = uStack_870;
    *(undefined4 *)((int)&uStack_824 + uVar5) = uStack_86c;
    *(undefined4 *)((int)&uStack_820 + uVar5) = uStack_868;
    uVar11 = uVar5 + 0x18;
    *(undefined4 *)((int)&uStack_81c + uVar5) = uStack_864;
    *(undefined4 *)((int)&uStack_818 + uVar5) = uStack_860;
  }
  uVar5 = uStack_884 + uVar11;
  if (uVar5 < 0x401) {
    func_0x0c4c8db0((int)&uStack_82c + uVar11,puStack_898);
    (*pcRam200c9aec)(puStack_880);
    if (iStack_890 + uVar3 + uVar15 + uVar5 < 0x400) {
      iVar4 = uVar3 + uVar5 + uVar15;
      puVar10 = (undefined1 *)((int)&uStack_82c + uVar5 + uVar15);
      puVar6 = (undefined1 *)((int)&uStack_82c + uVar5);
      if ((uVar17 & 1) == 0) {
        func_0x0c4c8db0(puVar6,iVar14,uVar15);
        func_0x0c4c8db0(puVar10,iVar2,uVar3);
        func_0x0c4c8db0((int)&uStack_82c + iVar4,&uStack_42c,iStack_890);
      }
      else {
        if (uVar15 >> 1 != 0) {
          puVar13 = (undefined1 *)(iVar14 + -1);
          puVar16 = puVar6 + (uVar15 >> 1) * 2;
          do {
            puVar13 = puVar13 + 1;
            uVar1 = *puVar13;
            puVar6[1] = 0;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 2;
          } while (puVar16 != puVar6);
        }
        if (uVar3 >> 1 != 0) {
          puVar6 = (undefined1 *)(iVar2 + -1);
          puVar13 = puVar10 + (uVar3 >> 1) * 2;
          do {
            puVar6 = puVar6 + 1;
            uVar1 = *puVar6;
            puVar10[1] = 0;
            *puVar10 = uVar1;
            puVar10 = puVar10 + 2;
          } while (puVar13 != puVar10);
        }
        *(undefined1 *)((int)&uStack_82c + iVar4) = uStack_42c;
        *(undefined1 *)((int)&uStack_82c + iVar4 + 1) = 0;
        *(undefined1 *)((int)&uStack_82c + iVar4 + 2) = uStack_42b;
        *(undefined1 *)((int)&uStack_82c + iVar4 + 3) = 0;
        *(undefined1 *)((int)&uStack_828 + iVar4) = uStack_42a;
        *(undefined1 *)((int)&uStack_828 + iVar4 + 1) = 0;
        *(undefined1 *)((int)&uStack_828 + iVar4 + 2) = uStack_429;
        *(undefined1 *)((int)&uStack_828 + iVar4 + 3) = 0;
        *(undefined1 *)((int)&uStack_824 + iVar4) = uStack_428;
        *(undefined1 *)((int)&uStack_824 + iVar4 + 1) = 0;
        if (iStack_8a0 != 5) {
          *(undefined1 *)((int)&uStack_824 + iVar4 + 3) = 0;
          *(undefined1 *)((int)&uStack_820 + iVar4 + 1) = 0;
          *(undefined1 *)((int)&uStack_820 + iVar4 + 3) = 0;
          *(undefined1 *)((int)&uStack_81c + iVar4 + 1) = 0;
          *(undefined1 *)((int)&uStack_81c + iVar4 + 3) = 0;
          *(undefined1 *)((int)&uStack_818 + iVar4 + 1) = 0;
          *(undefined1 *)((int)&uStack_824 + iVar4 + 2) = uStack_427;
          *(undefined1 *)((int)&uStack_820 + iVar4) = uStack_426;
          *(undefined1 *)((int)&uStack_820 + iVar4 + 2) = uStack_425;
          *(undefined1 *)((int)&uStack_81c + iVar4) = uStack_424;
          *(undefined1 *)((int)&uStack_81c + iVar4 + 2) = uStack_423;
          *(undefined1 *)((int)&uStack_818 + iVar4) = uStack_422;
        }
      }
      iVar2 = FUN_0c235258(param_5,&uStack_82c,iStack_890 + iVar4);
      (*pcRam200c9aec)(param_4[4]);
      param_4[3] = 0;
      param_4[4] = 0;
      return iVar2;
    }
    FUN_0c23f74c(param_1,0x2cb472ac);
  }
  else {
    FUN_0c23f74c(param_1,0x2cb4728c);
  }
  return 0x1b;
}


