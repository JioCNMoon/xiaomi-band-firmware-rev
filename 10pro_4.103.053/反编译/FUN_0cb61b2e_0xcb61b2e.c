// FUN_0cb61b2e @ 0xcb61b2e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb61b2e(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int unaff_r4;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r6;
  undefined4 uVar17;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  
  FUN_0cb6b7f8();
  if ((*(byte *)(unaff_r4 + 0x17) & 1) == 0) {
    if (unaff_r8 == 0) {
      puVar7 = (undefined1 *)FUN_0cbb5f3c(4);
      iVar19 = 3;
      *puVar7 = 1;
      puVar7[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
      uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
      puVar7[3] = 0;
      puVar7[1] = (char)uVar1;
      goto LAB_0cb616cc;
    }
    unaff_r7[1] = *(ushort *)(unaff_r4 + 0x10) + 0x2ce9ca28;
    bVar3 = FUN_0cb6a508();
    uVar18 = (uint)bVar3;
    puVar7 = (undefined1 *)FUN_0cbb5f3c(uVar18 + 4);
    *puVar7 = 1;
    puVar7[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    puVar7[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
    puVar7[3] = bVar3;
  }
  else {
    bVar3 = *(byte *)(unaff_r4 + 0x10);
    uVar18 = (uint)bVar3;
    puVar7 = (undefined1 *)FUN_0cbb5f3c(uVar18 + 4);
    *puVar7 = 1;
    puVar7[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    puVar7[3] = bVar3;
    puVar7[1] = (char)uVar1;
    if (unaff_r8 == 0) {
      iVar19 = uVar18 + 3;
      goto LAB_0cb616cc;
    }
  }
  iVar19 = uVar18 + 3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1f) < 0) {
    func_0x0cbbb388();
  }
  else {
    FUN_0cb6a78c();
  }
LAB_0cb616cc:
  FUN_0cb65d64(puVar7 + 1,iVar19,0);
  uVar13 = uRam2cd1d4c0;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1c) < 0) {
    unaff_r7[2] = uRam2cd1d4bc;
    *(short *)(unaff_r7 + 3) = (short)uVar13;
    FUN_0cb5f1e4(0x2cd1d478,*(undefined2 *)(unaff_r4 + 0x14));
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    puVar16 = (undefined4 *)FUN_0cbb5f3c(0xc);
    *puVar16 = unaff_r6;
    puVar14 = (undefined4 *)FUN_0cbb5f3c(6);
    *(char *)(unaff_r7 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)unaff_r7 + 0xb) = (char)uVar1;
    uVar13 = unaff_r7[2];
    uVar1 = *(undefined2 *)(unaff_r7 + 3);
    puVar16[1] = puVar14;
    *puVar14 = uVar13;
    *(undefined2 *)(puVar14 + 1) = uVar1;
    uVar13 = uRam2014f51c;
    puVar16[2] = puVar16[1] + 6;
    FUN_0cb609a0(uVar13,&UNK_0cb62959,&UNK_0cb62959,puVar16);
    uVar13 = unaff_r7[5];
    uVar15 = unaff_r7[6];
    puVar16 = (undefined4 *)unaff_r7[7];
    uVar17 = unaff_r7[8];
    uVar21 = unaff_r7[0xd];
  }
  else {
    FUN_0cb708e0();
    uVar13 = unaff_r7[5];
    uVar15 = unaff_r7[6];
    puVar16 = (undefined4 *)unaff_r7[7];
    uVar17 = unaff_r7[8];
    uVar21 = unaff_r7[0xd];
  }
  cVar23 = SCARRY4((int)unaff_r7,0x14);
  cVar22 = (int)(unaff_r7 + 5) < 0;
  unaff_r7[0xd] = uVar17;
  unaff_r7[0xd] = unaff_r7[0xd];
  puVar14 = puRam20133f48;
  puVar12 = (undefined1 *)0x20133f48;
  uVar17 = unaff_r7[0xd];
  if (puVar7 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[0xd] = uVar21;
  unaff_r7[0xc] = uVar17;
  puVar6 = unaff_r7 + 0xb;
  *puVar6 = uVar15;
  puVar4 = unaff_r7 + 10;
  *puVar4 = uVar13;
  iVar19 = FUN_0ca57a5c();
  if (iVar19 == 0) {
    uVar13 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar19 = (int)((ulonglong)uVar24 >> 0x20);
    puVar6 = (undefined4 *)uVar24;
    if (cVar22 != cVar23) {
      *(char *)((int)unaff_r7 + 0x36) = (char)uVar24;
      goto code_r0x0ca56e66;
    }
    unaff_r7[9] = uVar13;
    unaff_r7[8] = puVar4;
    unaff_r7[7] = puVar16;
    unaff_r7[6] = puVar14;
    unaff_r7[5] = puVar7;
    puVar20 = unaff_r7 + 4;
    *puVar20 = puVar12;
    puVar12 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar12) {
        puVar7 = (undefined1 *)puVar6[3];
        puVar14 = *(undefined4 **)(puVar7 + 8);
        if (puVar14 != puVar6) goto LAB_0ca56e2e;
        puVar7 = *(undefined1 **)(puVar7 + 4);
        if (puVar12 < (undefined1 *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar7 = (undefined1 *)puVar14[2];
        if (puVar7 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar19 = (int)((ulonglong)uVar24 >> 0x20);
        *(undefined1 **)(iVar19 + 0x14) = puVar12 + *(int *)(iVar19 + 0x14);
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
        puVar16 = *(undefined4 **)((int)uVar24 + 4);
        if (*(undefined4 **)(iVar19 + 0xc) < puVar16) {
          *(undefined1 **)(iVar19 + 0xc) = puVar12;
        }
        return puVar16;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar12) {
      puVar16 = (undefined4 *)(*(int *)(iVar19 + 8) + 1);
      *(undefined4 **)(iVar19 + 8) = puVar16;
      *(undefined1 **)(iVar19 + 0x10) = puVar12 + *(int *)(iVar19 + 0x10);
      return puVar16;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar16 = *(undefined4 **)(puVar7 + 0xc);
      cVar22 = SBORROW4((int)puVar16,(int)puVar14);
      if (puVar16 == puVar14) {
        if (*(uint *)(puVar7 + 4) < 4) goto LAB_0ca56e04;
        puVar7 = (undefined1 *)(*(uint *)(puVar7 + 4) & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar7,(int)puVar12);
        if (puVar12 <= puVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar13 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar19 = (int)((ulonglong)uVar24 >> 0x20);
      puVar6 = (undefined4 *)uVar24;
      puVar4[-1] = uVar13;
      puVar4[-2] = puVar4;
      puVar4[-3] = puVar16;
      puVar4[-4] = puVar14;
      puVar4[-5] = puVar7;
      puVar7 = (undefined1 *)0x0;
      puVar20 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar19);
      FUN_0ca572b0(iVar19,0xca56dc9,puVar4 + -0x14);
      iVar10 = *(int *)(iVar19 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar11 = *(int *)(iVar19 + 0x18);
      uVar13 = *(undefined4 *)(iVar19 + 0x164);
      puVar4[-0x14] = iVar10 + 0x170;
      puVar4[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar13);
      puVar12 = (undefined1 *)(puVar4[-0x10] + puVar4[-0xf]);
      cVar22 = SBORROW4((int)puVar12,(int)puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (puVar12 == (undefined1 *)puVar4[-0x14]) {
        uVar13 = puVar4[-0x13];
        uVar15 = puVar4[-0x12];
        uVar17 = puVar4[-0x11];
        *puVar6 = puVar4[-0x14];
        puVar6[1] = uVar13;
        puVar6[2] = uVar15;
        puVar6[3] = uVar17;
        uVar13 = puVar4[-0xf];
        uVar15 = puVar4[-0xe];
        puVar6[4] = puVar4[-0x10];
        puVar6[5] = uVar13;
        puVar6[6] = uVar15;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar14 = (undefined4 *)0x0;
      if (cVar22 == '\0') {
        puVar4[-0x15] = uVar15;
        puVar4[-0x16] = puVar4 + -0x14;
        puVar4[-0x17] = 0;
        FUN_0ca5553c(uVar13,puVar4 + -0x1f);
        puVar4[-0x22] = puVar4[-0x1b];
        puVar4[-0x23] = puVar4[-0x1e];
        puVar4[-0x24] = puVar4[-0x1d];
        puVar4[-0x25] = puVar4[-0x1f];
        puVar4[-0x26] = puVar4[-0x1c];
        puVar16 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar16;
      }
    } while( true );
  }
  uVar13 = *puVar4;
  uVar15 = *puVar6;
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  *puVar6 = puVar16;
  unaff_r7[10] = uVar15;
  unaff_r7[9] = uVar13;
  if ((puVar14[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar19 = FUN_0ca42594(puVar14);
    if (iVar19 < 0) {
      puVar7 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar14,puVar7);
      uVar18 = *(uint *)(puVar7 + -4);
      puVar16 = (undefined4 *)(uVar18 & 1);
      if (puVar16 == (undefined4 *)0x0) {
        func_0x0cbbb510(unaff_r7,0,0x20);
        FUN_0c9e8620(0,unaff_r7,8,0);
        unaff_r7[-10] = puVar7;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        puVar12 = (undefined1 *)0x2ce28000;
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar19 = FUN_0ca42720(puVar14);
        if (iVar19 < 0) goto LAB_0ca56cc4;
        puVar16 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar16;
      }
      *(uint *)(puVar7 + -4) = uVar18 & 0xfffffffe;
      puVar8 = (undefined1 *)(uVar18 & 0xfffffffc);
      puVar5 = puVar7 + -8;
      puVar14[7] = puVar14[7] - (int)puVar8;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar8);
      puVar12 = (undefined1 *)puVar4[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      puVar16 = (undefined4 *)((int)puVar12 << 0x1f);
      if ((int)puVar16 < 0) {
        *puVar4 = puVar8;
        puVar4[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
        puVar16 = (undefined4 *)((int)puVar4 + (int)puVar12);
        if (-1 < (int)(puVar16[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        iVar19 = puVar4[3];
        if (iVar19 == 0) goto LAB_0ca56d04;
        iVar10 = puVar4[2];
        *(int *)(iVar19 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = puVar4[3];
        }
        puVar8 = puVar8 + (int)puVar12;
        *(uint *)(puVar7 + -4) = *(uint *)(puVar7 + -4) & 3 | (uint)puVar8;
        *puVar16 = puVar8;
        puVar4 = puVar16;
      }
      if (*(int *)(puVar7 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(puVar7 + -8);
        puVar12 = *(undefined1 **)(puVar5 + 4);
        puVar16 = (undefined4 *)((int)puVar12 << 0x1f);
        if ((int)puVar16 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar7 + -8) != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar19 = *(int *)(puVar5 + 0xc);
        if (iVar19 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(puVar5 + 8);
        *(int *)(iVar19 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar8 + ((uint)puVar12 & 0xfffffffc));
        *puVar4 = puVar8 + ((uint)puVar12 & 0xfffffffc);
      }
      puVar7 = *(undefined1 **)(puVar5 + 4);
      puVar8 = (undefined1 *)((uint)puVar7 & 0xfffffffc);
      puVar12 = puVar7;
      if (puVar8 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar12 = (undefined1 *)((int)puVar7 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar8 < (undefined1 *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar7 >> 4)) * 0x10;
        iVar19 = iVar10 + 0x2c;
      }
      else {
        iVar19 = 0x14c;
        iVar10 = 0x120;
      }
      puVar12 = (undefined1 *)(iVar10 + (int)puVar14);
      uVar24 = CONCAT44((undefined1 *)(iVar19 + (int)puVar14),puVar5);
      puVar9 = (undefined1 *)(iVar19 + (int)puVar14);
      puVar2 = *(undefined1 **)(puVar12 + 0x34);
      if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
        iVar19 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar7 = puVar2;
        puVar12 = *(undefined1 **)(puVar7 + 4);
        if ((puVar12 == (undefined1 *)0x0) ||
           (puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc), puVar8 <= puVar12)) {
          *(undefined1 **)(puVar9 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar7;
          *(undefined1 **)(puVar5 + 0xc) = puVar9;
          *(undefined1 **)(puVar7 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar12 = *(undefined1 **)(puVar7 + 8);
        puVar9 = puVar7;
        puVar2 = puVar12;
      } while (puVar12 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar7 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar12;
    *(undefined1 **)(puVar5 + 0xc) = puVar7;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar14), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar16);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar19 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar24;
      *(int *)(puVar12 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar19;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar4;
}


