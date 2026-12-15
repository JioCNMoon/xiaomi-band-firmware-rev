// FUN_0cb94c7c @ 0xcb94c7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */

uint * FUN_0cb94c7c(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *unaff_r4;
  undefined4 *puVar17;
  undefined4 unaff_r5;
  uint *puVar18;
  uint *unaff_r6;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 *puStack_1c;
  uint *puStack_18;
  
  piVar2 = piRam2014fa64;
  for (iVar15 = *(int *)(*piRam2014fa64 + 0x28); iVar15 != 0; iVar15 = *(int *)(iVar15 + -4)) {
    while (*(short *)(iVar15 + 4) != *(short *)(param_1 + 2)) {
      iVar15 = *(int *)(iVar15 + -4);
      if (iVar15 == 0) goto LAB_0cb94cae;
    }
    if (*(char *)(iVar15 + 9) != '\0') {
      *(char *)(iVar15 + 9) = *(char *)(iVar15 + 9) + -1;
    }
  }
LAB_0cb94cae:
  puVar8 = (uint *)*piVar2;
  puVar17 = (undefined4 *)puVar8[10];
  while( true ) {
    if (puVar17 == (undefined4 *)0x0) {
      return puVar8;
    }
    while (*(short *)(puVar17 + 1) != *(short *)(param_1 + 2)) {
      puVar17 = (undefined4 *)puVar17[-1];
      if (puVar17 == (undefined4 *)0x0) {
        return puVar8;
      }
    }
    if (*(char *)((int)puVar17 + 9) != '\0') goto LAB_0cb94cd8;
    bVar1 = *(byte *)(puVar17 + 2);
    if (bVar1 == 0x52) break;
    if (bVar1 < 0x53) {
      if ((bVar1 == 0x1b) || (bVar1 == 0x23)) break;
    }
    else if (bVar1 == 0xd2) break;
LAB_0cb94cd8:
    puVar17 = (undefined4 *)puVar17[-1];
  }
  for (puStack_1c = (undefined4 *)puVar8[8];
      (puStack_1c != (undefined4 *)0x0 &&
      (*(short *)((int)puStack_1c + 6) != *(short *)((int)puVar17 + 6)));
      puStack_1c = (undefined4 *)puStack_1c[-1]) {
  }
  FUN_0cb5ff10(puVar8 + 10,puVar17);
  if ((*(byte *)((int)puVar17 + 10) & 1) == 0) {
    FUN_0cb603ac(puVar17);
  }
  else {
    FUN_0cbb5f4c(*puVar17);
  }
  FUN_0cb61110(puVar17);
  FUN_0cbb5f4c(puVar17 + -1);
  puVar17 = puStack_1c;
  iVar15 = *(int *)(*piRam2014fa64 + 0x28);
  if (iVar15 != 0) {
    do {
      if ((uint *)(uint)*(ushort *)(iVar15 + 6) == (uint *)(uint)*(ushort *)((int)puStack_1c + 6)) {
        return (uint *)(uint)*(ushort *)((int)puStack_1c + 6);
      }
      iVar15 = *(int *)(iVar15 + -4);
    } while (iVar15 != 0);
  }
  puStack_20 = unaff_r4;
  puVar16 = (undefined4 *)unaff_r5;
  puStack_18 = unaff_r6;
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,puStack_1c);
  puStack_1c = puVar16;
  if ((int)((uint)*(byte *)((int)puVar17 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar15 = *piRam2014fa64;
  puVar16 = *(undefined4 **)(iVar15 + 0x28);
  while (puVar16 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar16 + 6) != *(short *)((int)puVar17 + 6)) {
      puVar16 = (undefined4 *)puVar16[-1];
      if (puVar16 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar15 + 0x28,puVar16);
    if ((int)((uint)*(byte *)((int)puVar16 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar16);
    }
    else {
      FUN_0cb603ac(puVar16);
    }
    FUN_0cb61110(puVar16);
    FUN_0cbb5f4c(puVar16 + -1);
    iVar15 = *piRam2014fa64;
    puVar16 = *(undefined4 **)(iVar15 + 0x28);
  }
LAB_0cb94bba:
  uVar4 = FUN_0cb94abc(puVar17);
  puVar7 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar7 + 3) = 0;
  *puVar7 = uVar4;
  *(undefined1 *)(puVar7 + 1) = 0;
  if ((code *)*puVar17 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 2);
    }
    (*(code *)*puVar17)(*(undefined2 *)(puVar17 + 1),uVar4,
                        (*(ushort *)(puVar17 + 2) & 0xff) << 8 |
                        (uint)(*(ushort *)(puVar17 + 2) >> 8) | 0x20000);
  }
  puVar18 = puStack_18;
  puVar8 = puRam20133f48;
  cVar22 = SBORROW4((int)puVar17,4);
  puVar16 = puVar17 + -1;
  cVar21 = (int)puVar16 < 0;
  uVar14 = 0x20133f48;
  if (puVar16 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar15 = FUN_0ca57a5c();
  if (iVar15 == 0) {
    uVar9 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar23 >> 0x20);
    puVar6 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puStack_20 = puVar8;
    puVar19 = &uStack_28;
    puVar17 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar14;
    puStack_24 = puVar16;
    puStack_18 = puVar5;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar17) {
        puVar16 = (undefined4 *)puVar6[3];
        puVar8 = (uint *)puVar16[2];
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        puVar16 = (undefined4 *)puVar16[1];
        if (puVar17 < (undefined4 *)((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar16 = (undefined4 *)puVar8[2];
        if (puVar16 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)puVar17;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar8 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar8) {
          *(undefined4 **)(iVar15 + 0xc) = puVar17;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar17) {
      puVar8 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar8;
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)puVar17;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar18 = (uint *)puVar16[3];
      cVar21 = SBORROW4((int)puVar18,(int)puVar8);
      if (puVar18 == puVar8) {
        if ((uint)puVar16[1] < 4) goto LAB_0ca56e04;
        puVar16 = (undefined4 *)(puVar16[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)puVar16,(int)puVar17);
        if (puVar17 <= puVar16) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar9 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar19;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar23 >> 0x20);
      puVar6 = (uint *)uVar23;
      puVar5[-1] = uVar9;
      puVar5[-2] = (uint)puVar5;
      puVar5[-3] = (uint)puVar18;
      puVar5[-4] = (uint)puVar8;
      puVar5[-5] = (uint)puVar16;
      puVar19 = puVar5 + -0x14;
      puVar5[-0x13] = 0;
      puVar5[-0x12] = 0;
      puVar5[-0x11] = 0;
      puVar5[-0x10] = 0;
      puVar5[-0xf] = 0;
      puVar5[-0xe] = 0;
      puVar5[-0x14] = 0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,puVar5 + -0x14);
      iVar12 = *(int *)(iVar15 + 0x14);
      puVar5[-0x10] = puVar5[-0x10] + 0x170;
      iVar13 = *(int *)(iVar15 + 0x18);
      uVar10 = *(undefined4 *)(iVar15 + 0x164);
      puVar5[-0x14] = iVar12 + 0x170;
      puVar5[-0xe] = iVar13 + 0x170;
      FUN_0ca56148(puVar5 + -0xd,uVar10);
      puVar17 = (undefined4 *)(puVar5[-0x10] + puVar5[-0xf]);
      cVar21 = SBORROW4((int)puVar17,(int)puVar5[-0x14]);
      puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
      puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
      if (puVar17 == (undefined4 *)puVar5[-0x14]) {
        uVar14 = puVar5[-0x13];
        uVar9 = puVar5[-0x12];
        uVar11 = puVar5[-0x11];
        *puVar6 = puVar5[-0x14];
        puVar6[1] = uVar14;
        puVar6[2] = uVar9;
        puVar6[3] = uVar11;
        uVar14 = puVar5[-0xf];
        uVar9 = puVar5[-0xe];
        puVar6[4] = puVar5[-0x10];
        puVar6[5] = uVar14;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      puVar16 = (undefined4 *)0x0;
      if (cVar21 == '\0') {
        puVar5[-0x15] = uVar14;
        puVar5[-0x16] = (uint)(puVar5 + -0x14);
        puVar5[-0x17] = 0;
        FUN_0ca5553c(uVar10,puVar5 + -0x1f);
        puVar5[-0x22] = puVar5[-0x1b];
        puVar5[-0x23] = puVar5[-0x1e];
        puVar5[-0x24] = puVar5[-0x1d];
        puVar5[-0x25] = puVar5[-0x1f];
        puVar5[-0x26] = puVar5[-0x1c];
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar15 = FUN_0ca42594(puVar8);
    if (iVar15 < 0) {
      uVar9 = 0;
      puVar16 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,puVar16);
      uVar9 = puVar17[-2];
      puVar18 = (uint *)(uVar9 & 1);
      if (puVar18 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar16,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar15 = FUN_0ca42720(puVar8);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      puVar17[-2] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar16 = puVar17 + -3;
      puVar8[7] = puVar8[7] - uVar9;
      puVar5 = (uint *)((int)puVar16 + uVar9);
      uVar14 = puVar5[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar18 = (uint *)(uVar14 << 0x1f);
      if ((int)puVar18 < 0) {
        *puVar5 = uVar9;
        puVar5[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        puVar18 = (uint *)((int)puVar5 + uVar14);
        if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar20 = puVar5[2];
        *(uint *)(uVar11 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar5[3];
        }
        uVar9 = uVar9 + uVar14;
        puVar17[-2] = puVar17[-2] & 3 | uVar9;
        *puVar18 = uVar9;
        puVar5 = puVar18;
      }
      if ((int)(puVar17[-2] << 0x1e) < 0) {
        puVar16 = (undefined4 *)((int)puVar16 - puVar17[-3]);
        uVar14 = puVar16[1];
        puVar18 = (uint *)(uVar14 << 0x1f);
        if ((int)puVar18 < 0) goto LAB_0ca56ce2;
        if (puVar17[-3] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar16[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar15 = puVar16[2];
        *(int *)(uVar11 + 8) = iVar15;
        if (iVar15 != 0) {
          *(undefined4 *)(iVar15 + 0xc) = puVar16[3];
        }
        uVar9 = uVar9 + (uVar14 & 0xfffffffc);
        puVar16[1] = puVar16[1] & 3 | uVar9;
        *puVar5 = uVar9;
      }
      uVar9 = puVar16[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar14 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar9 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar15 = iVar12 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar8;
      uVar23 = CONCAT44(iVar15 + (int)puVar8,puVar16);
      uVar20 = iVar15 + (int)puVar8;
      uVar3 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar3;
        uVar14 = *(uint *)(uVar9 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
          *(undefined4 **)(uVar20 + 8) = puVar16;
          puVar16[2] = uVar9;
          puVar16[3] = uVar20;
          *(undefined4 **)(uVar9 + 0xc) = puVar16;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar9 + 8);
        uVar20 = uVar9;
        uVar3 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar16;
    puVar16[2] = uVar14;
    puVar16[3] = uVar9;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar8), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar18);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar15 = (int)uVar23;
      *(int *)(uVar14 + 0x34) = iVar15;
      *(uint *)(iVar15 + 8) = uVar11;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar5;
}


