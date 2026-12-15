// FUN_0cb3ef8c @ 0xcb3ef8c  (thumb)

undefined4 FUN_0cb3ef8c(int *param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int extraout_s13;
  int extraout_s13_00;
  int extraout_s13_01;
  undefined4 extraout_s14;
  undefined4 extraout_s15;
  undefined8 unaff_d8;
  undefined8 uVar26;
  int iStack_8c;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_78;
  int iStack_74;
  uint uStack_68;
  undefined1 auStack_58 [4];
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [4];
  int iStack_48;
  uint *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uVar26 = CONCAT44(param_3,param_1);
  puVar4 = (uint *)((ulonglong)unaff_d8 >> 0x20);
  uVar9 = *(uint *)(param_3 + 4);
  uVar10 = *(uint *)(param_4 + 4);
  if (uVar10 == 0) {
    uVar26 = FUN_0ca47fd4(param_1,param_3);
  }
  uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
  if (uVar9 == 0) {
    if ((int)uVar26 != 0) {
      param_1[1] = 0;
    }
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 4) = 0;
      return 0;
    }
    return 0;
  }
  uVar2 = uVar9;
  if ((int)uVar9 < 0) {
    uVar2 = -uVar9;
  }
  iVar7 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
  uVar10 = uVar10 ^ uVar9;
  if ((int)uVar2 < iVar7) {
    if (param_5 == '\x01') {
      if (-1 < (int)uVar10) {
        if (param_2 != 0) {
          FUN_0cb3ef66(param_2,uVar5,param_4);
        }
        if (param_1 == (int *)0x0) {
          return 1;
        }
        FUN_0cb3e1e6(param_1,1);
        return 1;
      }
    }
    else if ((param_5 == '\0') && ((int)uVar10 < 0)) {
      if (param_2 != 0) {
        FUN_0cb3ef40(param_2,uVar5,param_4);
      }
      if (param_1 == (int *)0x0) {
        return 1;
      }
      param_1[1] = -1;
      if (*param_1 < 1) {
        puVar1 = (undefined4 *)FUN_0cb3e180(param_1,1);
      }
      else {
        puVar1 = (undefined4 *)param_1[2];
      }
      *puVar1 = 1;
      return 1;
    }
    if (param_2 != 0) {
      FUN_0cb3ecc4(param_2);
    }
    if (param_1 != (int *)0x0) {
      param_1[1] = 0;
    }
    return 1;
  }
  FUN_0cb3ecf8(auStack_4c);
  iVar11 = uVar2 - iVar7;
  iVar12 = iVar11 + 1;
  if (param_1 == (int *)0x0) {
    iStack_8c = 0;
  }
  else {
    FUN_0cb3ec60(auStack_58,iVar12 * 0x20);
    iStack_8c = iStack_50;
  }
  puVar14 = *(uint **)(param_4 + 8);
  if (iVar7 == 1) {
    FUN_0cb3ea2e(&uStack_40,*puVar14);
    uVar2 = FUN_0cb3e864(iStack_8c,puStack_44,uVar2,&uStack_40);
    *puStack_44 = uVar2;
  }
  else if (iVar7 == 2) {
    uVar13 = *puVar14;
    uStack_40 = 0;
    uVar15 = puVar14[1];
    for (uVar8 = uVar15; (uVar8 & 0xff000000) == 0; uVar8 = uVar8 << 8) {
      uStack_40 = uStack_40 + 8;
    }
    for (; -1 < (int)uVar8; uVar8 = uVar8 << 1) {
      uStack_40 = uStack_40 + 1;
    }
    if (uStack_40 != 0) {
      uVar15 = uVar13 >> (0x20 - uStack_40 & 0xff) | uVar15 << (uStack_40 & 0xff);
      uVar13 = uVar13 << (uStack_40 & 0xff);
    }
    uStack_3c = uVar15;
    uStack_38 = uVar13;
    uVar3 = FUN_0cb3e966(uVar15,uVar13);
    uVar8 = uStack_40;
    uStack_34 = uVar3;
    if (uStack_40 == 0) {
      puStack_84 = puStack_44;
      uVar6 = 0;
    }
    else {
      puVar4 = (uint *)FUN_0cb3df50(uVar2);
      uVar6 = FUN_0cb3e818(puVar4,puStack_44,uVar2,uVar8);
      puStack_84 = puVar4;
    }
    uVar18 = puStack_84[uVar2 + 0x3fffffff];
    iVar16 = uVar2 - 2;
    do {
      uVar17 = (uVar3 & 0xffff) * (uVar6 >> 0x10);
      uVar23 = (uVar3 & 0xffff) * (uVar6 & 0xffff);
      iVar20 = (uVar3 >> 0x10) * (uVar6 >> 0x10);
      uVar2 = (uVar3 >> 0x10) * (uVar6 & 0xffff) + uVar17 + (uVar23 >> 0x10);
      uVar23 = (uVar23 & 0xffff) + uVar2 * 0x10000;
      if (uVar2 <= uVar17 && uVar17 - uVar2 != 0) {
        iVar20 = iVar20 + 0x10000;
      }
      iVar19 = uVar18 - uVar15;
      if (puStack_84[iVar16] < uVar13) {
        iVar19 = iVar19 + -1;
      }
      uVar17 = uVar6 + (uVar2 >> 0x10) + (uint)CARRY4(uVar23,uVar18) + iVar20;
      uVar21 = (uVar17 & 0xffff) * (uVar13 & 0xffff);
      uVar6 = puStack_84[iVar16] - uVar13;
      uVar24 = (uVar17 & 0xffff) * (uVar13 >> 0x10);
      iVar20 = (uVar17 >> 0x10) * (uVar13 >> 0x10);
      uVar2 = (uVar17 >> 0x10) * (uVar13 & 0xffff) + uVar24 + (uVar21 >> 0x10);
      uVar21 = (uVar21 & 0xffff) + uVar2 * 0x10000;
      iVar19 = (iVar19 - uVar17 * uVar15) - (uVar2 >> 0x10);
      if (uVar2 <= uVar24 && uVar24 - uVar2 != 0) {
        iVar20 = iVar20 + 0x10000;
      }
      if (uVar6 < uVar21) {
        iVar19 = iVar19 + -1;
      }
      uVar24 = (uint)(uVar23 + uVar18 <= (uint)(iVar19 - iVar20));
      uVar2 = -uVar24;
      uVar6 = uVar6 - uVar21;
      uVar23 = uVar13 & uVar2;
      uVar18 = uVar6 + uVar23;
      uVar6 = (uint)CARRY4(uVar6,uVar23) + (iVar19 - iVar20) + (uVar15 & uVar2);
      iVar20 = (uVar17 + 1) - uVar24;
      if ((uVar15 <= uVar6) && ((uVar15 < uVar6 || (uVar13 <= uVar18)))) {
        if (uVar18 < uVar13) {
          uVar6 = uVar6 - 1;
        }
        iVar20 = iVar20 + 1;
        uVar6 = uVar6 - uVar15;
        uVar18 = uVar18 - uVar13;
      }
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + iVar16 * 4) = iVar20;
      }
      iVar16 = iVar16 + -1;
    } while (-1 < iVar16);
    if (uVar8 != 0) {
      uVar18 = uVar6 << (0x20 - uVar8 & 0xff) | uVar18 >> (uVar8 & 0xff);
      uVar6 = uVar6 >> (uVar8 & 0xff);
      (*pcRam200f1248)(puVar4,0);
    }
    *puStack_44 = uVar18;
    puStack_44[1] = uVar6;
  }
  else {
    uVar13 = 0;
    iVar16 = iVar7 + 0x3fffffff;
    uStack_38 = puVar14[iVar7 + 0x3ffffffe];
    uStack_3c = puVar14[iVar16];
    for (uVar8 = uStack_3c; (uVar8 & 0xff000000) == 0; uVar8 = uVar8 << 8) {
      uVar13 = uVar13 + 8;
    }
    for (; -1 < (int)uVar8; uVar8 = uVar8 << 1) {
      uVar13 = uVar13 + 1;
    }
    if (uVar13 != 0) {
      uStack_3c = uStack_3c << (uVar13 & 0xff) | uStack_38 >> (0x20 - uVar13 & 0xff);
      uStack_38 = puVar14[iVar7 + 0x3ffffffd] >> (0x20 - uVar13 & 0xff) |
                  uStack_38 << (uVar13 & 0xff);
    }
    uStack_40 = uVar13;
    uStack_34 = FUN_0cb3e966();
    if (uVar13 == 0) {
      puStack_78 = (uint *)0x0;
    }
    else {
      puStack_78 = (uint *)FUN_0cb3df50(iVar7);
      FUN_0cb3e818(puStack_78,puVar14,iVar7,uStack_40);
      puVar14 = puStack_78;
    }
    uVar8 = uStack_40;
    if (uStack_40 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = FUN_0cb3e818(puStack_44,puStack_44,uVar2,uStack_40);
    }
    uVar6 = puVar14[iVar7 + 0x3ffffffe];
    uVar15 = uStack_34 >> 0x10;
    uVar3 = uStack_34 & 0xffff;
    iVar20 = iVar7 + -2;
    uVar18 = puVar14[iVar16];
    puStack_80 = puStack_44 + (uVar2 - 1);
    iStack_74 = iVar11;
    do {
      puVar4 = puStack_80 + -1;
      uVar2 = *puStack_80;
      if ((uVar18 == uVar13) && (uVar6 == uVar2)) {
        iVar19 = -1;
        FUN_0cb3e764(puStack_44 + iStack_74,puVar14,iVar7,0xffffffff);
        uVar13 = *puStack_80;
        iVar20 = extraout_s13;
      }
      else {
        uVar17 = (uVar13 >> 0x10) * uVar3;
        uVar23 = uVar3 * (uVar13 & 0xffff);
        iVar19 = uVar15 * (uVar13 >> 0x10);
        uVar21 = uVar15 * (uVar13 & 0xffff) + uVar17 + (uVar23 >> 0x10);
        uVar23 = (uVar23 & 0xffff) + uVar21 * 0x10000;
        if (uVar21 <= uVar17 && uVar17 - uVar21 != 0) {
          iVar19 = iVar19 + 0x10000;
        }
        uVar13 = uVar13 + (uVar21 >> 0x10) + (uint)CARRY4(uVar2,uVar23) + iVar19;
        iVar19 = uVar2 - uVar18;
        if (*puVar4 < uVar6) {
          iVar19 = iVar19 + -1;
        }
        uVar21 = *puVar4 - uVar6;
        uVar24 = (uVar13 & 0xffff) * (uVar6 & 0xffff);
        uVar22 = (uVar13 & 0xffff) * (uVar6 >> 0x10);
        iVar25 = (uVar13 >> 0x10) * (uVar6 >> 0x10);
        uVar17 = (uVar13 >> 0x10) * (uVar6 & 0xffff) + uVar22 + (uVar24 >> 0x10);
        uVar24 = (uVar24 & 0xffff) + uVar17 * 0x10000;
        iVar19 = (iVar19 - uVar13 * uVar18) - (uVar17 >> 0x10);
        if (uVar17 <= uVar22 && uVar22 - uVar17 != 0) {
          iVar25 = iVar25 + 0x10000;
        }
        if (uVar21 < uVar24) {
          iVar19 = iVar19 + -1;
        }
        uVar17 = (uint)(uVar2 + uVar23 <= (uint)(iVar19 - iVar25));
        uVar2 = -uVar17;
        uVar21 = uVar21 - uVar24;
        uVar23 = uVar6 & uVar2;
        uStack_68 = uVar21 + uVar23;
        uVar2 = (uint)CARRY4(uVar21,uVar23) + (iVar19 - iVar25) + (uVar18 & uVar2);
        iVar19 = (uVar13 + 1) - uVar17;
        if ((uVar18 <= uVar2) && ((uVar18 < uVar2 || (uVar6 <= uStack_68)))) {
          if (uStack_68 < uVar6) {
            uVar2 = uVar2 - 1;
          }
          uStack_68 = uStack_68 - uVar6;
          iVar19 = iVar19 + 1;
          uVar2 = uVar2 - uVar18;
        }
        uVar17 = FUN_0cb3e764(puStack_44 + iStack_74,puVar14,iVar20,iVar19);
        uVar13 = uVar2 - (uStack_68 < uVar17);
        *puVar4 = uStack_68 - uVar17;
        iVar20 = extraout_s13_00;
        if (uVar2 < (uStack_68 < uVar17)) {
          iVar20 = FUN_0cb3e3b4(extraout_s15,extraout_s15,puVar14,extraout_s14);
          uVar13 = uVar13 + uVar18 + iVar20;
          iVar19 = iVar19 + -1;
          iVar20 = extraout_s13_01;
        }
      }
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + iStack_74 * 4) = iVar19;
      }
      iStack_74 = iStack_74 + -1;
      puStack_80 = puVar4;
    } while (-1 < iStack_74);
    puStack_44[iVar16] = uVar13;
    if (uVar8 != 0) {
      FUN_0cb3e92c(puStack_44,puStack_44,iVar7);
    }
    if (puStack_78 != (uint *)0x0) {
      (*pcRam200f1248)(puStack_78,0);
    }
  }
  if (iStack_8c != 0) {
    uVar2 = (uint)(*(int *)(iStack_8c + iVar11 * 4) == 0);
    if ((int)uVar10 < 0) {
      iStack_54 = uVar2 - iVar12;
    }
    else {
      iStack_54 = iVar12 - uVar2;
    }
  }
  iVar7 = FUN_0cb3df5c(puStack_44,iVar7);
  iStack_48 = iVar7;
  if ((int)uVar9 < 0) {
    iStack_48 = -iVar7;
  }
  if (param_5 == '\0') {
    if (((int)uVar10 < 0) && (iVar7 != 0)) {
      if (param_1 == (int *)0x0) {
        if (param_2 == 0) goto LAB_0cb3f136;
      }
      else {
        FUN_0cb3ef26(auStack_58,auStack_58,1);
        if (param_2 == 0) goto LAB_0cb3f11c;
      }
      FUN_0cb3ef40(auStack_4c,auStack_4c,param_4);
      goto LAB_0cb3f5a8;
    }
LAB_0cb3f588:
    if (param_1 != (int *)0x0) goto LAB_0cb3f11c;
LAB_0cb3f12a:
    if (param_2 == 0) goto LAB_0cb3f136;
  }
  else {
    if (((param_5 != '\x01') || ((int)uVar10 < 0)) || (iVar7 == 0)) goto LAB_0cb3f588;
    if (param_1 == (int *)0x0) {
      if (param_2 == 0) goto LAB_0cb3f136;
    }
    else {
      FUN_0cb3ee30(auStack_58,auStack_58,1);
      if (param_2 == 0) goto LAB_0cb3f11c;
    }
    FUN_0cb3ef66(auStack_4c,auStack_4c,param_4);
LAB_0cb3f5a8:
    if (param_1 != (int *)0x0) {
LAB_0cb3f11c:
      FUN_0cb3ee16(auStack_58,param_1);
      FUN_0cb3ec7c(auStack_58);
      goto LAB_0cb3f12a;
    }
  }
  FUN_0cb3ee16(auStack_4c,param_2);
LAB_0cb3f136:
  FUN_0cb3ec7c(auStack_4c);
  if (iVar7 != 0) {
    return 1;
  }
  return 0;
}


