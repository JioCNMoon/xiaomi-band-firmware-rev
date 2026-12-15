// FUN_0c597890 @ 0xc597890  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c597890(undefined4 param_1,byte *param_2,int *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined1 *puStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined1 *puStack_74;
  char cStack_64;
  undefined4 uStack_63;
  undefined2 uStack_5f;
  undefined1 uStack_5d;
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
    return;
  }
  FUN_0c56197c();
  uVar21 = FUN_0c561990();
  uVar4 = FUN_0ca48634(param_2,0,10);
  if ((int)(uint)(uVar4 < (uint)uVar21) <= -(int)((ulonglong)uVar21 >> 0x20)) {
    return;
  }
  uVar4 = func_0x0c5975d8(param_1);
  if (uVar4 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar4 << 1));
    puVar5 = (undefined1 *)((int)&uStack_4c + 1);
    if (uVar4 != 0) goto LAB_0c597a74;
  }
  else {
    uVar17 = uVar4 + 0x10 & 0xfffffff0;
    puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar17);
    uStack_4c = uVar17 | 1;
    uStack_48 = uVar4;
    puStack_44 = puVar5;
LAB_0c597a74:
    puVar5 = (undefined1 *)func_0x0c595e30(puVar5,param_1,uVar4);
  }
  puVar5[uVar4] = 0;
  puVar5 = puStack_44;
  uVar4 = uStack_48;
  if ((int)(uStack_4c << 0x1f) < 0) {
    uVar12 = uStack_4c & 0xfffffffe;
    if (uVar12 - 1 == uStack_48) {
      if (uStack_48 == 0xffffffee) goto LAB_0c597d3a;
      if (uStack_48 < 0x7fffffe7) {
        uVar17 = uStack_48 << 1;
        if (uStack_48 << 1 < uVar12) {
          uVar17 = uVar12;
        }
        if (10 < uVar17) goto LAB_0c597cb8;
        uVar17 = 5;
        uVar9 = 0xb;
        goto LAB_0c597cc2;
      }
      puVar8 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(puVar8,puVar5,uVar4);
      uVar17 = 0x7ffffff7;
      puVar8[uVar4] = 0x2f;
      goto LAB_0c597c44;
    }
LAB_0c597910:
    puVar5[uVar4] = 0x2f;
    uVar4 = uVar4 + 1;
    uVar17 = uVar4;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar4 * '\x02');
      uVar17 = uStack_48;
    }
    uStack_48 = uVar17;
    puVar5[uVar4] = 0;
  }
  else {
    uVar4 = uStack_4c >> 1 & 0x7f;
    if (uVar4 != 10) {
      puVar5 = (undefined1 *)((int)&uStack_4c + 1);
      goto LAB_0c597910;
    }
    uVar12 = 0xb;
    uVar17 = 0x14;
    puVar5 = (undefined1 *)((int)&uStack_4c + 1);
    uVar4 = 10;
LAB_0c597cb8:
    uVar9 = uVar17 + 0x10 & 0xfffffff0;
    uVar17 = uVar9 >> 1;
LAB_0c597cc2:
    puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar9);
    if (uVar4 == 0) {
      *puVar8 = 0x2f;
LAB_0c597c44:
      FUN_0c9c1eac(puVar5,uVar4 + 1);
    }
    else {
      func_0x0c595c58(puVar8,puVar5,uVar4);
      puVar8[uVar4] = 0x2f;
      if (uVar4 != 10) goto LAB_0c597c44;
    }
    uStack_4c = uVar17 << 1 | 1;
    puVar8[uVar12] = 0;
    uStack_48 = uVar12;
    puStack_44 = puVar8;
  }
  uStack_58 = uStack_4c;
  uStack_54 = uStack_48;
  puStack_50 = puStack_44;
  uStack_4c = 0;
  uStack_48 = 0;
  puStack_44 = (undefined1 *)0x0;
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar4 << 1));
    iVar14 = (int)&uStack_40 + 1;
    if (uVar4 != 0) goto LAB_0c597ad0;
  }
  else {
    uVar17 = uVar4 + 0x10 & 0xfffffff0;
    iVar14 = FUN_0c9c1e5c(uVar17);
    uStack_40 = uVar17 | 1;
    uStack_3c = uVar4;
    iStack_38 = iVar14;
LAB_0c597ad0:
    iVar14 = func_0x0c595e30(iVar14,param_2,uVar4);
  }
  uVar17 = uStack_54;
  *(undefined1 *)(iVar14 + uVar4) = 0;
  uVar4 = uStack_40 & 1;
  bVar20 = (uStack_40 & 1) == 0;
  bVar2 = (byte)uStack_40;
  if (bVar20) {
    bVar2 = (byte)uStack_40 >> 1;
  }
  iVar14 = iStack_38;
  uVar12 = uStack_3c;
  if (bVar20) {
    iVar14 = (int)&uStack_40 + 1;
    uVar12 = (uint)bVar2;
  }
  if ((uStack_58 & 1) == 0) {
    uVar17 = uStack_58 >> 1 & 0x7f;
    if (10 - uVar17 < uVar12) {
      uStack_78 = uVar12 + uVar17;
      if (0xffffffe3 < uStack_78 - 10 && uStack_78 != 0xffffffee) goto LAB_0c597d3a;
      uVar18 = 10;
      uVar9 = uStack_78;
      if (uStack_78 < 0x14) {
        uVar9 = 0x14;
      }
      uVar19 = 0xb;
      puStack_80 = (undefined1 *)((int)&uStack_58 + 1);
LAB_0c597bce:
      uVar9 = uVar9 + 0x10 & 0xfffffff0;
      uStack_7c = uVar9 >> 1;
LAB_0c597bd8:
      puStack_74 = (undefined1 *)FUN_0c9c1e5c(uVar9);
      if (uVar17 != 0) {
LAB_0c597ce8:
        func_0x0c595c58(puStack_74,puStack_80,uVar17);
      }
      func_0x0c595e30(puStack_74 + uVar17,iVar14,uVar12);
      if (uVar18 != 10) goto LAB_0c597ca4;
      goto LAB_0c597bfc;
    }
    if (uVar12 != 0) {
      puVar5 = (undefined1 *)((int)&uStack_58 + 1);
      goto LAB_0c5979ac;
    }
  }
  else {
    uVar19 = uStack_58 & 0xfffffffe;
    uVar18 = uVar19 - 1;
    if (uVar18 - uStack_54 < uVar12) {
      uStack_78 = uVar12 + uStack_54;
      if (-uVar18 - 0x12 < uStack_78 - uVar18) goto LAB_0c597d3a;
      puStack_80 = puStack_50;
      if (uVar18 < 0x7fffffe7) {
        uVar9 = uVar18 * 2;
        if (uVar18 * 2 < uStack_78) {
          uVar9 = uStack_78;
        }
        if (10 < uVar9) goto LAB_0c597bce;
        uVar9 = 0xb;
        uStack_7c = 5;
        goto LAB_0c597bd8;
      }
      puStack_74 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      if (uVar17 != 0) {
        uStack_7c = 0x7ffffff7;
        goto LAB_0c597ce8;
      }
      func_0x0c595e30(puStack_74,iVar14,uStack_78);
      uStack_7c = 0x7ffffff7;
LAB_0c597ca4:
      FUN_0c9c1eac(puStack_80,uVar19);
LAB_0c597bfc:
      puStack_50 = puStack_74;
      uStack_58 = uStack_7c << 1 | 1;
      uStack_54 = uStack_78;
      puStack_74[uStack_78] = 0;
    }
    else {
      puVar5 = puStack_50;
      if (uVar12 != 0) {
LAB_0c5979ac:
        func_0x0c595c58(puVar5 + uVar17,iVar14,uVar12);
        uVar12 = uVar12 + uVar17;
        uVar17 = uVar12;
        if (-1 < (int)(uStack_58 << 0x1f)) {
          uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar12 * '\x02');
          uVar17 = uStack_54;
        }
        uStack_54 = uVar17;
        puVar5[uVar12] = 0;
      }
    }
  }
  puStack_2c = puStack_50;
  uStack_30 = uStack_54;
  uStack_34 = uStack_58;
  uStack_58 = 0;
  uStack_54 = 0;
  puStack_50 = (undefined1 *)0x0;
  if ((uVar4 != 0) && (FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe), (int)(uStack_58 << 0x1f) < 0)
     ) {
    FUN_0c9c1eac(puStack_50,uStack_58 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
  }
  puVar5 = puStack_2c;
  uVar4 = uStack_30;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    puVar5 = (undefined1 *)((int)&uStack_34 + 1);
    uVar4 = uStack_34 >> 1 & 0x7f;
  }
  FUN_0c560a70(&cStack_64,puVar5,uVar4);
  if (cStack_64 == '\0') goto LAB_0c597a42;
  puVar11 = (undefined4 *)param_3[1];
  puVar10 = (undefined4 *)param_3[2];
  if (puVar11 != puVar10) {
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = uStack_63;
      *(undefined2 *)(puVar11 + 1) = uStack_5f;
      *(undefined1 *)((int)puVar11 + 6) = uStack_5d;
    }
    param_3[1] = (int)puVar11 + 7;
    goto LAB_0c597a42;
  }
  puVar6 = (undefined4 *)*param_3;
  uVar17 = (int)puVar11 - (int)puVar6;
  uVar4 = uVar17 * -0x49249249 + 1;
  if (0x24924924 < uVar4) {
LAB_0c597d3a:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar17 < 0x7ffffff8) {
    if (uVar17 * 0x6db6db6e < uVar4) {
      iVar14 = uVar17 + 7;
      goto LAB_0c597b30;
    }
    if (uVar17 * 0x6db6db6e != 0) {
      iVar14 = uVar17 * 2;
      goto LAB_0c597b30;
    }
    iVar7 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = -4;
LAB_0c597b30:
    iVar7 = FUN_0c9c1e5c(iVar14);
    puVar11 = (undefined4 *)param_3[1];
    puVar6 = (undefined4 *)*param_3;
    puVar10 = (undefined4 *)param_3[2];
    iVar14 = iVar7 + iVar14;
  }
  iVar16 = iVar7 + uVar17;
  if (iVar16 != 0) {
    *(undefined4 *)(iVar7 + uVar17) = uStack_63;
    *(undefined2 *)(iVar16 + 4) = uStack_5f;
    *(undefined1 *)(iVar16 + 6) = uStack_5d;
  }
  iVar7 = iVar16 + 7;
  if (puVar11 != puVar6) {
    iVar13 = -7;
    do {
      *(undefined4 *)(iVar16 + iVar13) = *(undefined4 *)((int)puVar11 + iVar13);
      iVar3 = iVar13 + 4;
      uVar1 = *(undefined1 *)((int)puVar11 + iVar13 + 6);
      iVar15 = iVar16 + iVar13;
      iVar13 = iVar13 + -7;
      *(undefined2 *)(iVar15 + 4) = *(undefined2 *)((int)puVar11 + iVar3);
      *(undefined1 *)(iVar15 + 6) = uVar1;
    } while (iVar13 != (int)puVar6 + (-7 - (int)puVar11));
    iVar16 = (int)puVar6 + (iVar16 - (int)puVar11);
  }
  *param_3 = iVar16;
  param_3[1] = iVar7;
  param_3[2] = iVar14;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar6,(int)puVar10 - (int)puVar6);
  }
LAB_0c597a42:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


