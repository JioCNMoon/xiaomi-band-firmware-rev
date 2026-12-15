// FUN_0c59badc @ 0xc59badc  (thumb)

uint FUN_0c59badc(uint param_1,byte *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *extraout_r1;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined1 *puStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  if (8 < *param_2 - 0x31) {
    return param_1;
  }
  FUN_0c56197c();
  uVar22 = FUN_0c561990();
  uVar3 = FUN_0ca48634(param_2,0,10);
  if (-(int)((ulonglong)uVar22 >> 0x20) < (int)(uint)(uVar3 < (uint)uVar22)) {
    return uVar3;
  }
  uVar3 = func_0x0c5975d8(param_1);
  if (uVar3 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar3 << 1));
    puVar4 = (undefined1 *)((int)&uStack_4c + 1);
    if (uVar3 != 0) goto LAB_0c59bcb6;
  }
  else {
    uVar10 = uVar3 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar10);
    uStack_4c = uVar10 | 1;
    uStack_48 = uVar3;
    puStack_44 = puVar4;
LAB_0c59bcb6:
    puVar4 = (undefined1 *)func_0x0c595e30(puVar4,param_1,uVar3);
  }
  puVar4[uVar3] = 0;
  puVar4 = puStack_44;
  uVar3 = uStack_48;
  if ((int)(uStack_4c << 0x1f) < 0) {
    uVar9 = uStack_4c & 0xfffffffe;
    if (uVar9 - 1 == uStack_48) {
      if (uStack_48 == 0xffffffee) goto LAB_0c59bfa8;
      if (uStack_48 < 0x7fffffe7) {
        uVar10 = uStack_48 << 1;
        if (uStack_48 << 1 < uVar9) {
          uVar10 = uVar9;
        }
        if (10 < uVar10) goto LAB_0c59beba;
        uVar10 = 5;
        uVar7 = 0xb;
        goto LAB_0c59bec4;
      }
      puVar6 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(puVar6,puVar4,uVar3);
      uVar10 = 0x7ffffff7;
      puVar6[uVar3] = 0x2f;
      goto LAB_0c59bed0;
    }
LAB_0c59bb5c:
    puVar4[uVar3] = 0x2f;
    uVar3 = uVar3 + 1;
    uVar10 = uVar3;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar3 * '\x02');
      uVar10 = uStack_48;
    }
    uStack_48 = uVar10;
    puVar4[uVar3] = 0;
  }
  else {
    uVar3 = uStack_4c >> 1 & 0x7f;
    if (uVar3 != 10) {
      puVar4 = (undefined1 *)((int)&uStack_4c + 1);
      goto LAB_0c59bb5c;
    }
    uVar9 = 0xb;
    uVar10 = 0x14;
    puVar4 = (undefined1 *)((int)&uStack_4c + 1);
    uVar3 = 10;
LAB_0c59beba:
    uVar7 = uVar10 + 0x10 & 0xfffffff0;
    uVar10 = uVar7 >> 1;
LAB_0c59bec4:
    puVar6 = (undefined1 *)FUN_0c9c1e5c(uVar7);
    if (uVar3 == 0) {
      *puVar6 = 0x2f;
LAB_0c59bed0:
      FUN_0c9c1eac(puVar4,uVar3 + 1);
    }
    else {
      func_0x0c595c58(puVar6,puVar4,uVar3);
      puVar6[uVar3] = 0x2f;
      if (uVar3 != 10) goto LAB_0c59bed0;
    }
    uStack_4c = uVar10 << 1 | 1;
    puVar6[uVar9] = 0;
    uStack_48 = uVar9;
    puStack_44 = puVar6;
  }
  uStack_58 = uStack_4c;
  uStack_54 = uStack_48;
  puStack_50 = puStack_44;
  uStack_4c = 0;
  uStack_48 = 0;
  puStack_44 = (undefined1 *)0x0;
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar3 << 1));
    iVar16 = (int)&uStack_40 + 1;
    if (uVar3 != 0) goto LAB_0c59bd12;
  }
  else {
    uVar10 = uVar3 + 0x10 & 0xfffffff0;
    iVar16 = FUN_0c9c1e5c(uVar10);
    uStack_40 = uVar10 | 1;
    uStack_3c = uVar3;
    iStack_38 = iVar16;
LAB_0c59bd12:
    iVar16 = func_0x0c595e30(iVar16,param_2,uVar3);
  }
  uVar10 = uStack_54;
  *(undefined1 *)(iVar16 + uVar3) = 0;
  uVar3 = uStack_40 & 1;
  bVar21 = (uStack_40 & 1) == 0;
  bVar2 = (byte)uStack_40;
  if (bVar21) {
    bVar2 = (byte)uStack_40 >> 1;
  }
  iVar16 = iStack_38;
  uVar9 = uStack_3c;
  if (bVar21) {
    iVar16 = (int)&uStack_40 + 1;
    uVar9 = (uint)bVar2;
  }
  if ((uStack_58 & 1) == 0) {
    uVar10 = uStack_58 >> 1 & 0x7f;
    if (10 - uVar10 < uVar9) {
      uStack_60 = uVar9 + uVar10;
      if (0xffffffe3 < uStack_60 - 10 && uStack_60 != 0xffffffee) goto LAB_0c59bfa8;
      uVar20 = 0xb;
      uVar7 = uStack_60;
      if (uStack_60 < 0x14) {
        uVar7 = 0x14;
      }
      uVar18 = 10;
      puStack_68 = (undefined1 *)((int)&uStack_58 + 1);
LAB_0c59be1c:
      uVar7 = uVar7 + 0x10 & 0xfffffff0;
      uStack_64 = uVar7 >> 1;
LAB_0c59be26:
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(uVar7);
      if (uVar10 != 0) {
LAB_0c59bf3e:
        func_0x0c595c58(puStack_5c,puStack_68,uVar10);
      }
      func_0x0c595e30(puStack_5c + uVar10,iVar16,uVar9);
      if (uVar18 != 10) goto LAB_0c59bea6;
      goto LAB_0c59be4c;
    }
    if (uVar9 != 0) {
      puVar4 = (undefined1 *)((int)&uStack_58 + 1);
      goto LAB_0c59bbf6;
    }
  }
  else {
    uVar20 = uStack_58 & 0xfffffffe;
    uVar18 = uVar20 - 1;
    if (uVar18 - uStack_54 < uVar9) {
      uStack_60 = uVar9 + uStack_54;
      if (-uVar18 - 0x12 < uStack_60 - uVar18) goto LAB_0c59bfa8;
      puStack_68 = puStack_50;
      if (uVar18 < 0x7fffffe7) {
        uVar7 = uVar18 * 2;
        if (uVar18 * 2 < uStack_60) {
          uVar7 = uStack_60;
        }
        if (10 < uVar7) goto LAB_0c59be1c;
        uVar7 = 0xb;
        uStack_64 = 5;
        goto LAB_0c59be26;
      }
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      if (uVar10 != 0) {
        uStack_64 = 0x7ffffff7;
        goto LAB_0c59bf3e;
      }
      func_0x0c595e30(puStack_5c,iVar16,uStack_60);
      uStack_64 = 0x7ffffff7;
LAB_0c59bea6:
      FUN_0c9c1eac(puStack_68,uVar20);
LAB_0c59be4c:
      puStack_50 = puStack_5c;
      uStack_58 = uStack_64 << 1 | 1;
      uStack_54 = uStack_60;
      puStack_5c[uStack_60] = 0;
    }
    else {
      puVar4 = puStack_50;
      if (uVar9 != 0) {
LAB_0c59bbf6:
        func_0x0c595c58(puVar4 + uVar10,iVar16,uVar9);
        uVar9 = uVar9 + uVar10;
        uVar10 = uVar9;
        if (-1 < (int)(uStack_58 << 0x1f)) {
          uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar9 * '\x02');
          uVar10 = uStack_54;
        }
        uStack_54 = uVar10;
        puVar4[uVar9] = 0;
      }
    }
  }
  uStack_34 = uStack_58;
  uStack_58 = 0;
  uStack_30 = uStack_54;
  puStack_2c = puStack_50;
  uStack_54 = 0;
  puStack_50 = (undefined1 *)0x0;
  if ((uVar3 != 0) && (FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe), (int)(uStack_58 << 0x1f) < 0)
     ) {
    FUN_0c9c1eac(puStack_50,uStack_58 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
  }
  uVar3 = FUN_0c59b55c(param_3[1],&uStack_34);
  if (uVar3 != 0) goto LAB_0c59bc84;
  piVar13 = (int *)*param_3;
  puVar8 = (undefined4 *)piVar13[1];
  if (puVar8 < (undefined4 *)piVar13[2]) {
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = 0;
      *puVar8 = 0;
      *(undefined4 *)((int)puVar8 + 7) = 0;
    }
    piVar13[1] = (int)puVar8 + 0xb;
  }
  else {
    iVar16 = (int)puVar8 - *piVar13;
    uVar3 = iVar16 * -0x45d1745d + 1;
    if (0x1745d174 < uVar3) {
LAB_0c59bfa8:
      FUN_0ca47fd4();
      if (*extraout_r1 == '\t') {
        return (uint)(extraout_r1[8] == '\x03');
      }
      return 0;
    }
    uVar10 = piVar13[2] - *piVar13;
    if (uVar10 < 0x7ffffff4) {
      if (uVar10 * 0x745d1746 < uVar3) {
        iVar14 = iVar16 + 0xb;
        goto LAB_0c59bd54;
      }
      if (uVar10 * 0x745d1746 != 0) {
        iVar14 = uVar10 * 2;
        goto LAB_0c59bd54;
      }
      iVar5 = 0;
      iVar14 = 0;
    }
    else {
      iVar14 = -4;
LAB_0c59bd54:
      iVar5 = FUN_0c9c1e5c(iVar14);
      iVar14 = iVar5 + iVar14;
    }
    puVar8 = (undefined4 *)(iVar5 + iVar16);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar5 + iVar16) = 0;
      puVar8[1] = 0;
      *(undefined4 *)((int)puVar8 + 7) = 0;
    }
    iVar16 = *piVar13;
    iVar5 = piVar13[1];
    puVar15 = puVar8;
    if (iVar5 != iVar16) {
      iVar11 = -0xb;
      do {
        iVar17 = iVar5 + iVar11;
        uVar19 = *(undefined4 *)(iVar17 + 4);
        *(undefined4 *)((int)puVar8 + iVar11) = *(undefined4 *)(iVar5 + iVar11);
        *(undefined4 *)((int)puVar8 + iVar11 + 4) = uVar19;
        iVar12 = iVar11 + -0xb;
        uVar1 = *(undefined1 *)(iVar17 + 10);
        *(undefined2 *)((int)puVar8 + iVar11 + 8) = *(undefined2 *)(iVar17 + 8);
        *(undefined1 *)((int)puVar8 + iVar11 + 10) = uVar1;
        iVar11 = iVar12;
      } while (iVar12 != (iVar16 + -0xb) - iVar5);
      puVar15 = (undefined4 *)((iVar16 - iVar5) + (int)puVar8);
    }
    iVar5 = piVar13[2];
    *piVar13 = (int)puVar15;
    piVar13[1] = (int)puVar8 + 0xb;
    piVar13[2] = iVar14;
    if (iVar16 != 0) {
      FUN_0c9c1eac(iVar16,iVar5 - iVar16);
      puVar8 = (undefined4 *)(piVar13[1] + -0xb);
    }
  }
  FUN_0c560390(&uStack_34,puVar8);
  puVar4 = puStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    puVar4 = (undefined1 *)((int)&uStack_34 + 1);
  }
  uVar3 = FUN_0ca4ef40(6,0,0x2cc36470,0x2cc35ea8,puVar4);
LAB_0c59bc84:
  if ((int)(uStack_34 << 0x1f) < 0) {
    uVar3 = FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  return uVar3;
}


