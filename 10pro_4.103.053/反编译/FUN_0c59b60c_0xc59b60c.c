// FUN_0c59b60c @ 0xc59b60c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c59b60c(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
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
  uVar22 = FUN_0c561990();
  uVar3 = FUN_0ca48634(param_2,0,10);
  if (-(int)((ulonglong)uVar22 >> 0x20) < (int)(uint)(uVar3 < (uint)uVar22)) {
    return;
  }
  uVar3 = func_0x0c5975d8(param_1);
  if (uVar3 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar3 << 1));
    puVar5 = (undefined1 *)((int)&uStack_4c + 1);
    if (uVar3 != 0) goto LAB_0c59b802;
  }
  else {
    uVar14 = uVar3 + 0x10 & 0xfffffff0;
    puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar14);
    uStack_4c = uVar14 | 1;
    uStack_48 = uVar3;
    puStack_44 = puVar5;
LAB_0c59b802:
    puVar5 = (undefined1 *)func_0x0c595e30(puVar5,param_1,uVar3);
  }
  puVar5[uVar3] = 0;
  puVar5 = puStack_44;
  uVar3 = uStack_48;
  if ((int)(uStack_4c << 0x1f) < 0) {
    uVar11 = uStack_4c & 0xfffffffe;
    if (uVar11 - 1 == uStack_48) {
      if (uStack_48 == 0xffffffee) goto LAB_0c59bac6;
      if (uStack_48 < 0x7fffffe7) {
        uVar14 = uStack_48 << 1;
        if (uStack_48 << 1 < uVar11) {
          uVar14 = uVar11;
        }
        if (10 < uVar14) goto LAB_0c59b90a;
        uVar14 = 5;
        uVar8 = 0xb;
        goto LAB_0c59b914;
      }
      puVar6 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(puVar6,puVar5,uVar3);
      uVar14 = 0x7ffffff7;
      puVar6[uVar3] = 0x2f;
      goto LAB_0c59b920;
    }
LAB_0c59b68c:
    puVar5[uVar3] = 0x2f;
    uVar3 = uVar3 + 1;
    uVar14 = uVar3;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar3 * '\x02');
      uVar14 = uStack_48;
    }
    uStack_48 = uVar14;
    puVar5[uVar3] = 0;
  }
  else {
    uVar3 = uStack_4c >> 1 & 0x7f;
    if (uVar3 != 10) {
      puVar5 = (undefined1 *)((int)&uStack_4c + 1);
      goto LAB_0c59b68c;
    }
    uVar11 = 0xb;
    uVar14 = 0x14;
    puVar5 = (undefined1 *)((int)&uStack_4c + 1);
    uVar3 = 10;
LAB_0c59b90a:
    uVar8 = uVar14 + 0x10 & 0xfffffff0;
    uVar14 = uVar8 >> 1;
LAB_0c59b914:
    puVar6 = (undefined1 *)FUN_0c9c1e5c(uVar8);
    if (uVar3 == 0) {
      *puVar6 = 0x2f;
LAB_0c59b920:
      FUN_0c9c1eac(puVar5,uVar3 + 1);
    }
    else {
      func_0x0c595c58(puVar6,puVar5,uVar3);
      puVar6[uVar3] = 0x2f;
      if (uVar3 != 10) goto LAB_0c59b920;
    }
    uStack_4c = uVar14 << 1 | 1;
    puVar6[uVar11] = 0;
    uStack_48 = uVar11;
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
    iVar4 = (int)&uStack_40 + 1;
    if (uVar3 != 0) goto LAB_0c59b868;
  }
  else {
    uVar14 = uVar3 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar14);
    uStack_40 = uVar14 | 1;
    uStack_3c = uVar3;
    iStack_38 = iVar4;
LAB_0c59b868:
    iVar4 = func_0x0c595e30(iVar4,param_2,uVar3);
  }
  uVar14 = uStack_54;
  *(undefined1 *)(iVar4 + uVar3) = 0;
  uVar3 = uStack_40 & 1;
  bVar21 = (uStack_40 & 1) == 0;
  bVar2 = (byte)uStack_40;
  if (bVar21) {
    bVar2 = (byte)uStack_40 >> 1;
  }
  iVar4 = iStack_38;
  uVar11 = uStack_3c;
  if (bVar21) {
    iVar4 = (int)&uStack_40 + 1;
    uVar11 = (uint)bVar2;
  }
  if ((uStack_58 & 1) == 0) {
    uVar14 = uStack_58 >> 1 & 0x7f;
    if (10 - uVar14 < uVar11) {
      uStack_78 = uVar11 + uVar14;
      if (0xffffffe3 < uStack_78 - 10 && uStack_78 != 0xffffffee) goto LAB_0c59bac6;
      uVar18 = 10;
      uVar8 = uStack_78;
      if (uStack_78 < 0x14) {
        uVar8 = 0x14;
      }
      uVar19 = 0xb;
      puStack_80 = (undefined1 *)((int)&uStack_58 + 1);
LAB_0c59b9ae:
      uVar8 = uVar8 + 0x10 & 0xfffffff0;
      uStack_7c = uVar8 >> 1;
LAB_0c59b9b8:
      puStack_74 = (undefined1 *)FUN_0c9c1e5c(uVar8);
      if (uVar14 != 0) {
LAB_0c59ba74:
        func_0x0c595c58(puStack_74,puStack_80,uVar14);
      }
      func_0x0c595e30(puStack_74 + uVar14,iVar4,uVar11);
      if (uVar18 != 10) goto LAB_0c59b8e0;
      goto LAB_0c59b8e8;
    }
    if (uVar11 != 0) {
      puVar5 = (undefined1 *)((int)&uStack_58 + 1);
      goto LAB_0c59b728;
    }
  }
  else {
    uVar19 = uStack_58 & 0xfffffffe;
    uVar18 = uVar19 - 1;
    if (uVar18 - uStack_54 < uVar11) {
      uStack_78 = uVar11 + uStack_54;
      if (-uVar18 - 0x12 < uStack_78 - uVar18) goto LAB_0c59bac6;
      puStack_80 = puStack_50;
      if (uVar18 < 0x7fffffe7) {
        uVar8 = uVar18 * 2;
        if (uVar18 * 2 < uStack_78) {
          uVar8 = uStack_78;
        }
        if (10 < uVar8) goto LAB_0c59b9ae;
        uVar8 = 0xb;
        uStack_7c = 5;
        goto LAB_0c59b9b8;
      }
      puStack_74 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      if (uVar14 != 0) {
        uStack_7c = 0x7ffffff7;
        goto LAB_0c59ba74;
      }
      func_0x0c595e30(puStack_74,iVar4,uStack_78);
      uStack_7c = 0x7ffffff7;
LAB_0c59b8e0:
      FUN_0c9c1eac(puStack_80,uVar19);
LAB_0c59b8e8:
      puStack_50 = puStack_74;
      uStack_58 = uStack_7c << 1 | 1;
      uStack_54 = uStack_78;
      puStack_74[uStack_78] = 0;
    }
    else {
      puVar5 = puStack_50;
      if (uVar11 != 0) {
LAB_0c59b728:
        func_0x0c595c58(puVar5 + uVar14,iVar4,uVar11);
        uVar11 = uVar11 + uVar14;
        uVar14 = uVar11;
        if (-1 < (int)(uStack_58 << 0x1f)) {
          uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar11 * '\x02');
          uVar14 = uStack_54;
        }
        uStack_54 = uVar14;
        puVar5[uVar11] = 0;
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
  iVar4 = FUN_0c59b55c(param_3[1],&uStack_34);
  uVar3 = uStack_34 & 0xff;
  if (iVar4 != 0) goto joined_r0x0c59b816;
  puVar5 = puStack_2c;
  uVar3 = uStack_30;
  if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
    puVar5 = (undefined1 *)((int)&uStack_34 + 1);
    uVar3 = uStack_34 >> 1 & 0x7f;
  }
  FUN_0c560a70(&cStack_64,puVar5,uVar3);
  if (cStack_64 == '\0') {
    uVar3 = uStack_34 & 0xff;
    goto joined_r0x0c59b816;
  }
  piVar17 = (int *)*param_3;
  puVar13 = (undefined4 *)piVar17[1];
  if (puVar13 != (undefined4 *)piVar17[2]) {
    if (puVar13 != (undefined4 *)0x0) {
      *puVar13 = uStack_63;
      *(undefined2 *)(puVar13 + 1) = uStack_5f;
      *(undefined1 *)((int)puVar13 + 6) = uStack_5d;
    }
    piVar17[1] = (int)puVar13 + 7;
    uVar3 = uStack_34;
    goto joined_r0x0c59b816;
  }
  uVar14 = (int)puVar13 - *piVar17;
  uVar3 = uVar14 * -0x49249249 + 1;
  if (0x24924924 < uVar3) {
LAB_0c59bac6:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar14 < 0x7ffffff8) {
    if (uVar14 * 0x6db6db6e < uVar3) {
      iVar4 = uVar14 + 7;
      goto LAB_0c59ba02;
    }
    if (uVar14 * 0x6db6db6e != 0) {
      iVar4 = uVar14 * 2;
      goto LAB_0c59ba02;
    }
    iVar7 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = -4;
LAB_0c59ba02:
    iVar7 = FUN_0c9c1e5c(iVar4);
    iVar4 = iVar7 + iVar4;
  }
  iVar16 = iVar7 + uVar14;
  if (iVar16 != 0) {
    *(undefined4 *)(iVar7 + uVar14) = uStack_63;
    *(undefined2 *)(iVar16 + 4) = uStack_5f;
    *(undefined1 *)(iVar16 + 6) = uStack_5d;
  }
  iVar7 = *piVar17;
  iVar15 = piVar17[1];
  iVar20 = iVar16 + 7;
  if (iVar15 != iVar7) {
    iVar12 = -7;
    do {
      *(undefined4 *)(iVar16 + iVar12) = *(undefined4 *)(iVar15 + iVar12);
      iVar9 = iVar15 + iVar12;
      uVar1 = *(undefined1 *)(iVar9 + 6);
      iVar10 = iVar16 + iVar12;
      iVar12 = iVar12 + -7;
      *(undefined2 *)(iVar10 + 4) = *(undefined2 *)(iVar9 + 4);
      *(undefined1 *)(iVar10 + 6) = uVar1;
    } while (iVar12 != (iVar7 + -7) - iVar15);
    iVar16 = iVar16 + (iVar7 - iVar15);
  }
  iVar15 = piVar17[2];
  *piVar17 = iVar16;
  piVar17[1] = iVar20;
  piVar17[2] = iVar4;
  uVar3 = uStack_34;
  if (iVar7 != 0) {
    FUN_0c9c1eac(iVar7,iVar15 - iVar7);
    uVar3 = uStack_34;
  }
joined_r0x0c59b816:
  if ((int)(uVar3 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


