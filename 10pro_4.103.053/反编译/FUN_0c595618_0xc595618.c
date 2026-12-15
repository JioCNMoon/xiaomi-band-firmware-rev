// FUN_0c595618 @ 0xc595618  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c595618(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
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
  uint uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  if (8 < *param_2 - 0x31) {
    return;
  }
  FUN_0c56197c();
  uVar21 = FUN_0c561990();
  uVar3 = FUN_0ca48634(param_2,0,10);
  if ((int)(uint)(uVar3 < (uint)uVar21) <= -(int)((ulonglong)uVar21 >> 0x20)) {
    return;
  }
  uVar3 = func_0x0c5975d8(param_1);
  if (uVar3 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar3 << 1));
    puVar4 = (undefined1 *)((int)&uStack_4c + 1);
    if (uVar3 != 0) goto LAB_0c5957d0;
  }
  else {
    uVar18 = uVar3 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar18);
    uStack_4c = uVar18 | 1;
    uStack_48 = uVar3;
    puStack_44 = puVar4;
LAB_0c5957d0:
    puVar4 = (undefined1 *)func_0x0c595e30(puVar4,param_1,uVar3);
  }
  puVar4[uVar3] = 0;
  puVar4 = puStack_44;
  uVar3 = uStack_48;
  if ((int)(uStack_4c << 0x1f) < 0) {
    uVar10 = uStack_4c & 0xfffffffe;
    if (uVar10 - 1 == uStack_48) {
      if (uStack_48 == 0xffffffee) goto LAB_0c595ac0;
      if (uStack_48 < 0x7fffffe7) {
        uVar18 = uStack_48 << 1;
        if (uStack_48 << 1 < uVar10) {
          uVar18 = uVar10;
        }
        if (10 < uVar18) goto LAB_0c595a42;
        uVar18 = 5;
        uVar8 = 0xb;
        goto LAB_0c595a4c;
      }
      puVar7 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(puVar7,puVar4,uVar3);
      uVar18 = 0x7ffffff7;
      puVar7[uVar3] = 0x2f;
      goto LAB_0c595962;
    }
LAB_0c595698:
    puVar4[uVar3] = 0x2f;
    uVar3 = uVar3 + 1;
    uVar18 = uVar3;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar3 * '\x02');
      uVar18 = uStack_48;
    }
    uStack_48 = uVar18;
    puVar4[uVar3] = 0;
  }
  else {
    uVar3 = uStack_4c >> 1 & 0x7f;
    if (uVar3 != 10) {
      puVar4 = (undefined1 *)((int)&uStack_4c + 1);
      goto LAB_0c595698;
    }
    uVar10 = 0xb;
    uVar18 = 0x14;
    puVar4 = (undefined1 *)((int)&uStack_4c + 1);
    uVar3 = 10;
LAB_0c595a42:
    uVar8 = uVar18 + 0x10 & 0xfffffff0;
    uVar18 = uVar8 >> 1;
LAB_0c595a4c:
    puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar8);
    if (uVar3 == 0) {
      *puVar7 = 0x2f;
LAB_0c595962:
      FUN_0c9c1eac(puVar4,uVar3 + 1);
    }
    else {
      func_0x0c595c58(puVar7,puVar4,uVar3);
      puVar7[uVar3] = 0x2f;
      if (uVar3 != 10) goto LAB_0c595962;
    }
    uStack_4c = uVar18 << 1 | 1;
    puVar7[uVar10] = 0;
    uStack_48 = uVar10;
    puStack_44 = puVar7;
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
    iVar13 = (int)&uStack_40 + 1;
    if (uVar3 != 0) goto LAB_0c595914;
  }
  else {
    uVar18 = uVar3 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c9c1e5c(uVar18);
    uStack_40 = uVar18 | 1;
    uStack_3c = uVar3;
    iStack_38 = iVar13;
LAB_0c595914:
    iVar13 = func_0x0c595e30(iVar13,param_2,uVar3);
  }
  uVar18 = uStack_54;
  *(undefined1 *)(iVar13 + uVar3) = 0;
  uVar3 = uStack_40 & 1;
  bVar20 = (uStack_40 & 1) == 0;
  bVar2 = (byte)uStack_40;
  if (bVar20) {
    bVar2 = (byte)uStack_40 >> 1;
  }
  iVar13 = iStack_38;
  uVar10 = uStack_3c;
  if (bVar20) {
    iVar13 = (int)&uStack_40 + 1;
    uVar10 = (uint)bVar2;
  }
  if ((uStack_58 & 1) == 0) {
    uVar18 = uStack_58 >> 1 & 0x7f;
    if (10 - uVar18 < uVar10) {
      uStack_60 = uVar10 + uVar18;
      if (0xffffffe3 < uStack_60 - 10 && uStack_60 != 0xffffffee) goto LAB_0c595ac0;
      uVar16 = 0xb;
      uVar8 = uStack_60;
      if (uStack_60 < 0x14) {
        uVar8 = 0x14;
      }
      uVar14 = 10;
      puStack_68 = (undefined1 *)((int)&uStack_58 + 1);
LAB_0c595a08:
      uVar8 = uVar8 + 0x10 & 0xfffffff0;
      uStack_64 = uVar8 >> 1;
LAB_0c595a12:
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(uVar8);
      if (uVar18 != 0) {
LAB_0c595a7a:
        func_0x0c595c58(puStack_5c,puStack_68,uVar18);
      }
      func_0x0c595e30(puStack_5c + uVar18,iVar13,uVar10);
      if (uVar14 != 10) goto LAB_0c5959c4;
      goto LAB_0c5959cc;
    }
    if (uVar10 != 0) {
      puVar4 = (undefined1 *)((int)&uStack_58 + 1);
      goto LAB_0c595734;
    }
  }
  else {
    uVar16 = uStack_58 & 0xfffffffe;
    uVar14 = uVar16 - 1;
    if (uVar14 - uStack_54 < uVar10) {
      uStack_60 = uVar10 + uStack_54;
      if (-uVar14 - 0x12 < uStack_60 - uVar14) goto LAB_0c595ac0;
      puStack_68 = puStack_50;
      if (uVar14 < 0x7fffffe7) {
        uVar8 = uVar14 * 2;
        if (uVar14 * 2 < uStack_60) {
          uVar8 = uStack_60;
        }
        if (10 < uVar8) goto LAB_0c595a08;
        uVar8 = 0xb;
        uStack_64 = 5;
        goto LAB_0c595a12;
      }
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      if (uVar18 != 0) {
        uStack_64 = 0x7ffffff7;
        goto LAB_0c595a7a;
      }
      func_0x0c595e30(puStack_5c,iVar13,uStack_60);
      uStack_64 = 0x7ffffff7;
LAB_0c5959c4:
      FUN_0c9c1eac(puStack_68,uVar16);
LAB_0c5959cc:
      puStack_50 = puStack_5c;
      uStack_58 = uStack_64 << 1 | 1;
      uStack_54 = uStack_60;
      puStack_5c[uStack_60] = 0;
    }
    else {
      puVar4 = puStack_50;
      if (uVar10 != 0) {
LAB_0c595734:
        func_0x0c595c58(puVar4 + uVar18,iVar13,uVar10);
        uVar10 = uVar10 + uVar18;
        uVar18 = uVar10;
        if (-1 < (int)(uStack_58 << 0x1f)) {
          uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar10 * '\x02');
          uVar18 = uStack_54;
        }
        uStack_54 = uVar18;
        puVar4[uVar10] = 0;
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
  puVar9 = (undefined4 *)param_3[1];
  puVar12 = (undefined4 *)param_3[2];
  if (puVar9 < puVar12) {
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = 0;
      *puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 7) = 0;
    }
    param_3[1] = (int)puVar9 + 0xb;
    goto LAB_0c595798;
  }
  puVar5 = (undefined4 *)*param_3;
  iVar13 = (int)puVar9 - (int)puVar5;
  uVar3 = iVar13 * -0x45d1745d + 1;
  if (0x1745d174 < uVar3) {
LAB_0c595ac0:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar18 = (int)puVar12 - (int)puVar5;
  if (uVar18 < 0x7ffffff4) {
    if (uVar18 * 0x745d1746 < uVar3) {
      iVar15 = iVar13 + 0xb;
      goto LAB_0c595818;
    }
    if (uVar18 * 0x745d1746 != 0) {
      iVar15 = uVar18 * 2;
      goto LAB_0c595818;
    }
    iVar6 = 0;
    iVar15 = 0;
    puVar19 = puVar9;
  }
  else {
    iVar15 = -4;
LAB_0c595818:
    iVar6 = FUN_0c9c1e5c(iVar15);
    puVar5 = (undefined4 *)*param_3;
    puVar12 = (undefined4 *)param_3[2];
    iVar15 = iVar6 + iVar15;
    puVar19 = (undefined4 *)param_3[1];
  }
  puVar9 = (undefined4 *)(iVar6 + iVar13);
  if (puVar9 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar6 + iVar13) = 0;
    puVar9[1] = 0;
    *(undefined4 *)((int)puVar9 + 7) = 0;
  }
  puVar11 = puVar9;
  if (puVar19 != puVar5) {
    iVar13 = -0xb;
    do {
      uVar17 = *(undefined4 *)((int)puVar19 + iVar13 + 4);
      *(undefined4 *)((int)puVar9 + iVar13) = *(undefined4 *)((int)puVar19 + iVar13);
      *(undefined4 *)((int)puVar9 + iVar13 + 4) = uVar17;
      iVar6 = iVar13 + -0xb;
      uVar1 = *(undefined1 *)((int)puVar19 + iVar13 + 10);
      *(undefined2 *)((int)puVar9 + iVar13 + 8) = *(undefined2 *)((int)puVar19 + iVar13 + 8);
      *(undefined1 *)((int)puVar9 + iVar13 + 10) = uVar1;
      iVar13 = iVar6;
    } while (iVar6 != (int)puVar5 + (-0xb - (int)puVar19));
    puVar11 = (undefined4 *)((int)puVar9 + ((int)puVar5 - (int)puVar19));
  }
  *param_3 = puVar11;
  param_3[1] = (int)puVar9 + 0xb;
  param_3[2] = iVar15;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar5,(int)puVar12 - (int)puVar5);
    puVar9 = (undefined4 *)(param_3[1] + -0xb);
  }
LAB_0c595798:
  FUN_0c560390(&uStack_34,puVar9);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


