// FUN_0c2c6f64 @ 0xc2c6f64  (thumb)

int FUN_0c2c6f64(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5)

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
  uint uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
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
  uVar18 = *param_4;
  puStack_880 = (undefined4 *)0x0;
  func_0x0c596e18(&uStack_42c,0,0x401);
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
  iVar2 = FUN_0ca4edf8(param_2,0x5c);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca4edf8(param_2,0x2f), iVar2 == 0)) {
    iVar15 = 0x2ccef414;
    uVar16 = 0;
    iVar2 = param_2;
  }
  else {
    uVar16 = iVar2 - param_2;
    iVar2 = iVar2 + 1;
    iVar15 = param_2;
  }
  uVar3 = func_0x0c5975d8(iVar2);
  FUN_0c2b0b2c(&uStack_42c,0x401,0x2cbe8de4,0x2cbee8dc);
  if ((int)(*param_4 << 0xc) < 0) {
    iVar4 = FUN_0c2b8e1c(param_1,auStack_87c,8);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c29c7e0(param_3,auStack_844);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c29c86c(iVar2,uVar3,iVar15,uVar16,auStack_844,&uStack_82c);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c29cad0(&uStack_82c,auStack_87c,param_4 + 1,&uStack_874);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c29c938(&uStack_82c,auStack_87c,param_4,&puStack_880,&uStack_884);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar8 = *param_4;
    puStack_898 = puStack_880;
  }
  else {
    iVar4 = FUN_0c29c7e0(param_3,auStack_844);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0c29c748(auStack_844,param_4 + 1,&uStack_85c);
    iVar4 = FUN_0c29c77c(param_3,&uStack_82c);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0c29c748(&uStack_82c,param_4 + 1,&uStack_874);
    puStack_898 = &uStack_85c;
    uVar8 = *param_4 & 0xfff7ffff;
    *param_4 = uVar8;
  }
  if ((uVar18 & 1) == 0) {
    uVar12 = 0xb;
    iStack_890 = 0xb;
    iStack_8a0 = 5;
  }
  else {
    uVar12 = 0x16;
    uVar16 = uVar16 << 1;
    uVar3 = uVar3 << 1;
    iStack_8a0 = 0xb;
    iStack_890 = 0x16;
  }
  uVar19 = (uVar3 << 0x10) >> 0x18;
  uVar7 = uStack_884 + 0x58;
  uVar5 = uVar16 + uVar7;
  uVar9 = (uStack_884 << 0x10) >> 0x18;
  uVar10 = (uVar16 << 0x10) >> 0x18;
  uVar5 = FUN_0c2b0b2c(&uStack_82c,0x400,0x2cbee8e8,0,0,0,0,0x18,0,0x18,0,0x40,0,0,0,
                       uStack_884 & 0xff,uVar9,uStack_884 & 0xff,uVar9,0x58,0,0,0,uVar16 & 0xff,
                       uVar10,uVar16 & 0xff,uVar10,uVar7 & 0xff,uVar7 * 0x10000 >> 0x18,0,0,
                       uVar3 & 0xff,uVar19,uVar3 & 0xff,uVar19,uVar5 & 0xff,uVar5 * 0x10000 >> 0x18,
                       0,0,uVar12,0,uVar12,0,uVar3 + uVar5 & 0xff,(uVar3 + uVar5) * 0x10000 >> 0x18,
                       0,0,0,0,0,0,0,0,0,0,uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18
                       ,uVar8 >> 0x18);
  uVar8 = uVar5;
  if (uVar5 < 1000) {
    *(undefined4 *)((int)&uStack_82c + uVar5) = uStack_874;
    *(undefined4 *)((int)&uStack_828 + uVar5) = uStack_870;
    *(undefined4 *)((int)&uStack_824 + uVar5) = uStack_86c;
    *(undefined4 *)((int)&uStack_820 + uVar5) = uStack_868;
    uVar8 = uVar5 + 0x18;
    *(undefined4 *)((int)&uStack_81c + uVar5) = uStack_864;
    *(undefined4 *)((int)&uStack_818 + uVar5) = uStack_860;
  }
  if (uStack_884 + uVar8 < 0x401) {
    func_0x0c595e30((int)&uStack_82c + uVar8,puStack_898);
    iVar4 = uVar8 + uStack_884;
    (*pcRam200d3014)(puStack_880);
    if (iStack_890 + uVar3 + uVar16 + iVar4 < 0x400) {
      iVar13 = uVar3 + uVar16 + iVar4;
      puVar11 = (undefined1 *)((int)&uStack_82c + uVar16 + iVar4);
      puVar6 = (undefined1 *)((int)&uStack_82c + iVar4);
      if ((uVar18 & 1) == 0) {
        func_0x0c595e30(puVar6,iVar15,uVar16);
        func_0x0c595e30(puVar11,iVar2,uVar3);
        func_0x0c595e30((int)&uStack_82c + iVar13,&uStack_42c,iStack_890);
      }
      else {
        if (uVar16 >> 1 != 0) {
          puVar14 = (undefined1 *)(iVar15 + -1);
          puVar17 = puVar6 + (uVar16 >> 1) * 2;
          do {
            puVar14 = puVar14 + 1;
            uVar1 = *puVar14;
            puVar6[1] = 0;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 2;
          } while (puVar17 != puVar6);
        }
        if (uVar3 >> 1 != 0) {
          puVar6 = (undefined1 *)(iVar2 + -1);
          puVar14 = puVar11;
          do {
            puVar6 = puVar6 + 1;
            puVar17 = puVar14 + 2;
            *puVar14 = *puVar6;
            puVar14[1] = 0;
            puVar14 = puVar17;
          } while (puVar11 + (uVar3 >> 1) * 2 != puVar17);
        }
        *(undefined1 *)((int)&uStack_82c + iVar13) = uStack_42c;
        *(undefined1 *)((int)&uStack_82c + iVar13 + 1) = 0;
        *(undefined1 *)((int)&uStack_82c + iVar13 + 2) = uStack_42b;
        *(undefined1 *)((int)&uStack_82c + iVar13 + 3) = 0;
        *(undefined1 *)((int)&uStack_828 + iVar13) = uStack_42a;
        *(undefined1 *)((int)&uStack_828 + iVar13 + 1) = 0;
        *(undefined1 *)((int)&uStack_828 + iVar13 + 2) = uStack_429;
        *(undefined1 *)((int)&uStack_828 + iVar13 + 3) = 0;
        *(undefined1 *)((int)&uStack_824 + iVar13) = uStack_428;
        *(undefined1 *)((int)&uStack_824 + iVar13 + 1) = 0;
        if (iStack_8a0 != 5) {
          *(undefined1 *)((int)&uStack_824 + iVar13 + 3) = 0;
          *(undefined1 *)((int)&uStack_820 + iVar13 + 1) = 0;
          *(undefined1 *)((int)&uStack_820 + iVar13 + 3) = 0;
          *(undefined1 *)((int)&uStack_81c + iVar13 + 1) = 0;
          *(undefined1 *)((int)&uStack_81c + iVar13 + 3) = 0;
          *(undefined1 *)((int)&uStack_818 + iVar13 + 1) = 0;
          *(undefined1 *)((int)&uStack_824 + iVar13 + 2) = uStack_427;
          *(undefined1 *)((int)&uStack_820 + iVar13) = uStack_426;
          *(undefined1 *)((int)&uStack_820 + iVar13 + 2) = uStack_425;
          *(undefined1 *)((int)&uStack_81c + iVar13) = uStack_424;
          *(undefined1 *)((int)&uStack_81c + iVar13 + 2) = uStack_423;
          *(undefined1 *)((int)&uStack_818 + iVar13) = uStack_422;
        }
      }
      iVar2 = FUN_0c29285c(param_5,&uStack_82c,iStack_890 + iVar13);
      (*pcRam200d3014)(param_4[4]);
      param_4[3] = 0;
      param_4[4] = 0;
      return iVar2;
    }
    FUN_0c29cd8c(param_1,0x2cbee984);
  }
  else {
    FUN_0c29cd8c(param_1,0x2cbee964);
  }
  return 0x1b;
}


