// track_path @ 0xc6a13c9  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a15b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a165e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a16b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a1662) */
/* WARNING: Removing unreachable block (ram,0x0c6a15b8) */
/* WARNING: Removing unreachable block (ram,0x0c6a15d4) */
/* WARNING: Removing unreachable block (ram,0x0c6a15e6) */
/* WARNING: Removing unreachable block (ram,0x0c6a1600) */
/* WARNING: Removing unreachable block (ram,0x0c6a1608) */
/* WARNING: Removing unreachable block (ram,0x0c6a160c) */
/* WARNING: Removing unreachable block (ram,0x0c6a160e) */
/* WARNING: Removing unreachable block (ram,0x0c6a1612) */
/* WARNING: Removing unreachable block (ram,0x0c6a1614) */
/* WARNING: Removing unreachable block (ram,0x0c6a161e) */
/* WARNING: Removing unreachable block (ram,0x0c6a1628) */
/* WARNING: Removing unreachable block (ram,0x0c6a1632) */
/* WARNING: Removing unreachable block (ram,0x0c6a1636) */
/* WARNING: Removing unreachable block (ram,0x0c6a163a) */
/* WARNING: Removing unreachable block (ram,0x0c6a163c) */
/* WARNING: Removing unreachable block (ram,0x0c6a1640) */
/* WARNING: Removing unreachable block (ram,0x0c6a1644) */
/* WARNING: Removing unreachable block (ram,0x0c65d560) */
/* WARNING: Removing unreachable block (ram,0x0c6a16b6) */
/* WARNING: Removing unreachable block (ram,0x0c6a16c0) */
/* WARNING: Removing unreachable block (ram,0x0c6a16c4) */
/* WARNING: Removing unreachable block (ram,0x0c6a16e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_path(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar9 = (int *)*_DAT_0c6a1684;
  if (((piVar9 == (int *)0x0) || ((char)piVar9[7] == '\0')) || (*piVar9 == 0)) {
    return;
  }
  if (*(char *)((int)piVar9 + 0x1d) != '\0') {
    return;
  }
  iStack_3c = func_0x0c595db0(param_2);
  piVar1 = _DAT_0c6a1700;
  piVar9 = _DAT_0c6a1684;
  if (iStack_3c == 0) {
    func_0x0c596cf0(*(undefined4 *)(*_DAT_0c6a1700 + 0xc),1);
    uVar3 = *(undefined4 *)(*piVar1 + 0x10);
  }
  else {
    iVar2 = 0;
    iVar13 = 0;
    do {
      while( true ) {
        iVar6 = iStack_3c + iVar2 * 0x20;
        iVar7 = iStack_3c + (iVar2 + 1) * 0x20;
        if (((((*(int *)(iVar6 + 0x18) == 0 && *(int *)(iVar7 + 0x18) == 0) &&
              (*(int *)(iVar7 + 0x1c) == 0 && *(int *)(iVar6 + 0x1c) == 0)) &&
             ((*(int *)(iStack_3c + (iVar2 + 2) * 0x20) == 0 &&
               *(int *)(iStack_3c + (iVar2 + 1) * 0x20) == 0 &&
              ((*(int *)(iVar6 + 0x24) == 0 && *(int *)(iVar7 + 0x24) == 0 &&
               (*(int *)(iVar6 + 0x28) == 0 && *(int *)(iVar7 + 0x28) == 0)))))) &&
            (*(int *)(iVar6 + 0x2c) == 0 && *(int *)(iVar7 + 0x2c) == 0)) &&
           ((*(int *)(iVar6 + 0x30) == 0 && *(int *)(iVar7 + 0x30) == 0 &&
            (*(int *)(iVar6 + 0x34) == 0 && *(int *)(iVar7 + 0x34) == 0)))) break;
        iVar2 = iVar2 + 2;
        iVar13 = iVar13 + 1;
        if (iVar2 == 0x30) goto LAB_0c6a1470;
      }
      iVar2 = iVar2 + 2;
    } while (iVar2 != 0x30);
LAB_0c6a1470:
    uStack_58 = _DAT_0c6a1688;
    iStack_54 = iVar13;
    func_0x0ca4ef40(6,0,_DAT_0c6a1690,_DAT_0c6a168c);
    uVar3 = *(undefined4 *)(*piVar9 + 0xc);
    if (0 < iVar13) {
      func_0x0c5964b8(uVar3,1);
      func_0x0c5964b8(*(undefined4 *)(*piVar9 + 0x10),1);
      iVar2 = *(int *)(*(int *)*piVar9 + 8);
      iStack_34 = *(int *)(iVar2 + 0x18);
      iStack_2c = iVar2;
      if (iStack_34 != 0) {
        func_0x0c87c410(iVar2,iStack_34,0);
        uVar4 = func_0x0c879300(iVar2);
        if (uVar4 != 0) {
          uVar10 = 0;
          do {
            uStack_58 = 0x7fff;
            uVar8 = uVar10 & 0xffff;
            uVar10 = uVar10 + 1;
            func_0x0c87c630(iStack_2c,iStack_34,uVar8,0x7fff);
          } while (uVar4 != uVar10);
        }
      }
      uVar4 = 0xff;
      iVar2 = 0;
      uVar10 = 0;
      iStack_30 = 0;
      iStack_48 = iVar13;
      do {
        iVar6 = 0;
        iStack_44 = iStack_30 * 0x10 + 8;
        iStack_40 = iStack_30 << 4;
        iVar13 = 0;
        do {
          uVar11 = 0;
          uVar12 = *(uint *)(iStack_3c + (iStack_40 + iVar13 + 6) * 4);
          uVar8 = *(uint *)(iStack_3c + (iStack_44 + iVar13 + 6) * 4);
          iStack_38 = iVar13;
          do {
            uVar5 = uVar4;
            uVar14 = uVar11 + iVar6;
            uVar4 = uVar5;
            uVar15 = uVar10;
            if ((int)(((uVar12 | uVar8) >> (uVar11 & 0xff)) << 0x1f) < 0) {
              func_0x0c87c4c4(iStack_2c,iStack_34,iStack_30,uVar14);
              if ((int)uVar14 <= (int)uVar5) {
                uVar5 = uVar14;
              }
              if ((int)uVar10 < (int)uVar14) {
                uVar15 = uVar14;
              }
              iVar2 = iVar2 + 1;
              uVar4 = uVar5 & 0xff;
              uVar10 = uVar15 & 0xff;
            }
            uVar3 = _DAT_0c6a1694;
            uVar11 = uVar11 + 1;
          } while (uVar11 != 0x20);
          iVar6 = iVar6 + 0x20;
          iVar13 = iStack_38 + 1;
        } while (iVar13 != 8);
        iStack_30 = iStack_30 + 1;
      } while (iStack_30 != 0x18);
      uStack_58 = _DAT_0c6a1694;
      iStack_54 = iVar2;
      iStack_30 = iVar2;
      func_0x0ca4ef40(6,0,_DAT_0c6a1698,_DAT_0c6a168c);
      *(int *)(*_DAT_0c6a1684 + 0x14) = iStack_30;
      if (uVar10 < 0x1e) {
        func_0x0c878c2c(iStack_2c,1,0,0x1e);
      }
      else if (iStack_30 == 1) {
        func_0x0c878c2c(iStack_2c,1,uVar15 - 0x1e,uVar15);
      }
      else {
        func_0x0c878c2c(iStack_2c,1,uVar5,uVar15);
      }
      iVar2 = iStack_2c;
      uStack_5c = 0xc6a15b9;
      uStack_68 = uVar3;
      uStack_64 = uVar15;
      piStack_60 = &iStack_48;
      if ((int)((uint)*(byte *)(iStack_2c + 0xcc) << 0x1f) < 0) {
        uStack_78 = 0;
        uStack_74 = 0;
        iStack_7c = iStack_2c;
        uStack_80 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_98 = 0;
        iStack_94 = iStack_2c;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        func_0x0c596120(*(undefined4 *)(_DAT_0c87c200 + 0x150),&uStack_98);
      }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596824)(iVar2);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(uVar3,1);
  return;
}


