// FUN_0cb61b44 @ 0xcb61b44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb61b44(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  int unaff_r4;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int unaff_r6;
  undefined4 uVar19;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  
  uVar14 = (uint)*(byte *)(unaff_r6 + 0x10a);
  if (-1 < (int)(uVar14 << 0x1f)) {
    *(byte *)(unaff_r8 + 3) = *(byte *)(unaff_r8 + 3) & 0xfd;
    *(byte *)(unaff_r8 + 4) = *(byte *)(unaff_r8 + 4) & 0xfd;
    uVar14 = (uint)*(byte *)(unaff_r6 + 0x10a);
  }
  if ((uVar14 & 8) == 0) {
    *(byte *)(unaff_r8 + 3) = *(byte *)(unaff_r8 + 3) & 0xfb;
    *(byte *)(unaff_r8 + 4) = *(byte *)(unaff_r8 + 4) & 0xfb;
    *(undefined2 *)(unaff_r8 + 6) = 0;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1f) < 0) {
      bVar3 = *(byte *)(unaff_r4 + 0x10);
      uVar14 = (uint)bVar3;
      puVar8 = (undefined1 *)FUN_0cbb5f3c(uVar14 + 4);
      *puVar8 = 1;
      puVar8[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
      puVar8[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
      puVar8[3] = bVar3;
    }
    else {
LAB_0cb617bc:
      unaff_r7[1] = *(ushort *)(unaff_r4 + 0x10) + 0x2ce9ca28;
      bVar3 = FUN_0cb6a508();
      uVar14 = (uint)bVar3;
      puVar8 = (undefined1 *)FUN_0cbb5f3c(uVar14 + 4);
      *puVar8 = 1;
      puVar8[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
      puVar8[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
      puVar8[3] = bVar3;
    }
  }
  else {
    if ((*(byte *)(unaff_r4 + 0x17) & 1) == 0) {
      if (unaff_r8 == 0) {
        puVar8 = (undefined1 *)FUN_0cbb5f3c(4);
        iVar20 = 3;
        *puVar8 = 1;
        puVar8[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
        uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
        puVar8[3] = 0;
        puVar8[1] = (char)uVar1;
        goto LAB_0cb616cc;
      }
      goto LAB_0cb617bc;
    }
    bVar3 = *(byte *)(unaff_r4 + 0x10);
    uVar14 = (uint)bVar3;
    puVar8 = (undefined1 *)FUN_0cbb5f3c(uVar14 + 4);
    *puVar8 = 1;
    puVar8[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    puVar8[3] = bVar3;
    puVar8[1] = (char)uVar1;
    if (unaff_r8 == 0) {
      iVar20 = uVar14 + 3;
      goto LAB_0cb616cc;
    }
  }
  iVar20 = uVar14 + 3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1f) < 0) {
    func_0x0cbbb388();
  }
  else {
    FUN_0cb6a78c();
  }
LAB_0cb616cc:
  FUN_0cb65d64(puVar8 + 1,iVar20,0);
  uVar15 = uRam2cd1d4c0;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1c) < 0) {
    unaff_r7[2] = uRam2cd1d4bc;
    *(short *)(unaff_r7 + 3) = (short)uVar15;
    FUN_0cb5f1e4(0x2cd1d478,*(undefined2 *)(unaff_r4 + 0x14));
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    piVar7 = (int *)FUN_0cbb5f3c(0xc);
    *piVar7 = unaff_r6;
    puVar18 = (undefined4 *)FUN_0cbb5f3c(6);
    *(char *)(unaff_r7 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)unaff_r7 + 0xb) = (char)uVar1;
    uVar15 = unaff_r7[2];
    uVar1 = *(undefined2 *)(unaff_r7 + 3);
    piVar7[1] = (int)puVar18;
    *puVar18 = uVar15;
    *(undefined2 *)(puVar18 + 1) = uVar1;
    uVar15 = uRam2014f51c;
    piVar7[2] = piVar7[1] + 6;
    FUN_0cb609a0(uVar15,&UNK_0cb62959,&UNK_0cb62959,piVar7);
    uVar15 = unaff_r7[5];
    uVar17 = unaff_r7[6];
    puVar18 = (undefined4 *)unaff_r7[7];
    uVar19 = unaff_r7[8];
    uVar22 = unaff_r7[0xd];
  }
  else {
    FUN_0cb708e0();
    uVar15 = unaff_r7[5];
    uVar17 = unaff_r7[6];
    puVar18 = (undefined4 *)unaff_r7[7];
    uVar19 = unaff_r7[8];
    uVar22 = unaff_r7[0xd];
  }
  cVar24 = SCARRY4((int)unaff_r7,0x14);
  cVar23 = (int)(unaff_r7 + 5) < 0;
  unaff_r7[0xd] = uVar19;
  unaff_r7[0xd] = unaff_r7[0xd];
  puVar16 = puRam20133f48;
  puVar13 = (undefined1 *)0x20133f48;
  uVar19 = unaff_r7[0xd];
  if (puVar8 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[0xd] = uVar22;
  unaff_r7[0xc] = uVar19;
  puVar6 = unaff_r7 + 0xb;
  *puVar6 = uVar17;
  puVar4 = unaff_r7 + 10;
  *puVar4 = uVar15;
  iVar20 = FUN_0ca57a5c();
  if (iVar20 == 0) {
    uVar15 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar20 = (int)((ulonglong)uVar25 >> 0x20);
    puVar6 = (undefined4 *)uVar25;
    if (cVar23 != cVar24) {
      *(char *)((int)unaff_r7 + 0x36) = (char)uVar25;
      goto code_r0x0ca56e66;
    }
    unaff_r7[9] = uVar15;
    unaff_r7[8] = puVar4;
    unaff_r7[7] = puVar18;
    unaff_r7[6] = puVar16;
    unaff_r7[5] = puVar8;
    puVar21 = unaff_r7 + 4;
    *puVar21 = puVar13;
    puVar13 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar13) {
        puVar8 = (undefined1 *)puVar6[3];
        puVar16 = *(undefined4 **)(puVar8 + 8);
        if (puVar16 != puVar6) goto LAB_0ca56e2e;
        puVar8 = *(undefined1 **)(puVar8 + 4);
        if (puVar13 < (undefined1 *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar8 = (undefined1 *)puVar16[2];
        if (puVar8 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar20 = (int)((ulonglong)uVar25 >> 0x20);
        *(undefined1 **)(iVar20 + 0x14) = puVar13 + *(int *)(iVar20 + 0x14);
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        puVar18 = *(undefined4 **)((int)uVar25 + 4);
        if (*(undefined4 **)(iVar20 + 0xc) < puVar18) {
          *(undefined1 **)(iVar20 + 0xc) = puVar13;
        }
        return puVar18;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar13) {
      puVar18 = (undefined4 *)(*(int *)(iVar20 + 8) + 1);
      *(undefined4 **)(iVar20 + 8) = puVar18;
      *(undefined1 **)(iVar20 + 0x10) = puVar13 + *(int *)(iVar20 + 0x10);
      return puVar18;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar18 = *(undefined4 **)(puVar8 + 0xc);
      cVar23 = SBORROW4((int)puVar18,(int)puVar16);
      if (puVar18 == puVar16) {
        if (*(uint *)(puVar8 + 4) < 4) goto LAB_0ca56e04;
        puVar8 = (undefined1 *)(*(uint *)(puVar8 + 4) & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar8,(int)puVar13);
        if (puVar13 <= puVar8) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar15 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar21;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar20 = (int)((ulonglong)uVar25 >> 0x20);
      puVar6 = (undefined4 *)uVar25;
      puVar4[-1] = uVar15;
      puVar4[-2] = puVar4;
      puVar4[-3] = puVar18;
      puVar4[-4] = puVar16;
      puVar4[-5] = puVar8;
      puVar8 = (undefined1 *)0x0;
      puVar21 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar20);
      FUN_0ca572b0(iVar20,0xca56dc9,puVar4 + -0x14);
      iVar11 = *(int *)(iVar20 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar12 = *(int *)(iVar20 + 0x18);
      uVar15 = *(undefined4 *)(iVar20 + 0x164);
      puVar4[-0x14] = iVar11 + 0x170;
      puVar4[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar15);
      puVar13 = (undefined1 *)(puVar4[-0x10] + puVar4[-0xf]);
      cVar23 = SBORROW4((int)puVar13,(int)puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (puVar13 == (undefined1 *)puVar4[-0x14]) {
        uVar15 = puVar4[-0x13];
        uVar17 = puVar4[-0x12];
        uVar19 = puVar4[-0x11];
        *puVar6 = puVar4[-0x14];
        puVar6[1] = uVar15;
        puVar6[2] = uVar17;
        puVar6[3] = uVar19;
        uVar15 = puVar4[-0xf];
        uVar17 = puVar4[-0xe];
        puVar6[4] = puVar4[-0x10];
        puVar6[5] = uVar15;
        puVar6[6] = uVar17;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar16 = (undefined4 *)0x0;
      if (cVar23 == '\0') {
        puVar4[-0x15] = uVar17;
        puVar4[-0x16] = puVar4 + -0x14;
        puVar4[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar4 + -0x1f);
        puVar4[-0x22] = puVar4[-0x1b];
        puVar4[-0x23] = puVar4[-0x1e];
        puVar4[-0x24] = puVar4[-0x1d];
        puVar4[-0x25] = puVar4[-0x1f];
        puVar4[-0x26] = puVar4[-0x1c];
        puVar18 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar18;
      }
    } while( true );
  }
  uVar15 = *puVar4;
  uVar17 = *puVar6;
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  *puVar6 = puVar18;
  unaff_r7[10] = uVar17;
  unaff_r7[9] = uVar15;
  if ((puVar16[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar20 = FUN_0ca42594(puVar16);
    if (iVar20 < 0) {
      puVar8 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar16,puVar8);
      uVar14 = *(uint *)(puVar8 + -4);
      puVar18 = (undefined4 *)(uVar14 & 1);
      if (puVar18 == (undefined4 *)0x0) {
        func_0x0cbbb510(unaff_r7,0,0x20);
        FUN_0c9e8620(0,unaff_r7,8,0);
        unaff_r7[-10] = puVar8;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        puVar13 = (undefined1 *)0x2ce28000;
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar20 = FUN_0ca42720(puVar16);
        if (iVar20 < 0) goto LAB_0ca56cc4;
        puVar18 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar18;
      }
      *(uint *)(puVar8 + -4) = uVar14 & 0xfffffffe;
      puVar9 = (undefined1 *)(uVar14 & 0xfffffffc);
      puVar5 = puVar8 + -8;
      puVar16[7] = puVar16[7] - (int)puVar9;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar9);
      puVar13 = (undefined1 *)puVar4[1];
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      puVar18 = (undefined4 *)((int)puVar13 << 0x1f);
      if ((int)puVar18 < 0) {
        *puVar4 = puVar9;
        puVar4[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc);
        puVar18 = (undefined4 *)((int)puVar4 + (int)puVar13);
        if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        iVar20 = puVar4[3];
        if (iVar20 == 0) goto LAB_0ca56d04;
        iVar11 = puVar4[2];
        *(int *)(iVar20 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = puVar4[3];
        }
        puVar9 = puVar9 + (int)puVar13;
        *(uint *)(puVar8 + -4) = *(uint *)(puVar8 + -4) & 3 | (uint)puVar9;
        *puVar18 = puVar9;
        puVar4 = puVar18;
      }
      if (*(int *)(puVar8 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(puVar8 + -8);
        puVar13 = *(undefined1 **)(puVar5 + 4);
        puVar18 = (undefined4 *)((int)puVar13 << 0x1f);
        if ((int)puVar18 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar8 + -8) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar20 = *(int *)(puVar5 + 0xc);
        if (iVar20 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(puVar5 + 8);
        *(int *)(iVar20 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar9 + ((uint)puVar13 & 0xfffffffc));
        *puVar4 = puVar9 + ((uint)puVar13 & 0xfffffffc);
      }
      puVar8 = *(undefined1 **)(puVar5 + 4);
      puVar9 = (undefined1 *)((uint)puVar8 & 0xfffffffc);
      puVar13 = puVar8;
      if (puVar9 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar13 = (undefined1 *)((int)puVar8 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar9 < (undefined1 *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)puVar8 >> 4)) * 0x10;
        iVar20 = iVar11 + 0x2c;
      }
      else {
        iVar20 = 0x14c;
        iVar11 = 0x120;
      }
      puVar13 = (undefined1 *)(iVar11 + (int)puVar16);
      uVar25 = CONCAT44((undefined1 *)(iVar20 + (int)puVar16),puVar5);
      puVar10 = (undefined1 *)(iVar20 + (int)puVar16);
      puVar2 = *(undefined1 **)(puVar13 + 0x34);
      if (*(undefined1 **)(puVar13 + 0x34) == (undefined1 *)0x0) {
        iVar20 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar8 = puVar2;
        puVar13 = *(undefined1 **)(puVar8 + 4);
        if ((puVar13 == (undefined1 *)0x0) ||
           (puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc), puVar9 <= puVar13)) {
          *(undefined1 **)(puVar10 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar8;
          *(undefined1 **)(puVar5 + 0xc) = puVar10;
          *(undefined1 **)(puVar8 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar13 = *(undefined1 **)(puVar8 + 8);
        puVar10 = puVar8;
        puVar2 = puVar13;
      } while (puVar13 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar8 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar13;
    *(undefined1 **)(puVar5 + 0xc) = puVar8;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar16), (int)puVar4 < 0) {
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
      iVar20 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar25;
      *(int *)(puVar13 + 0x34) = iVar11;
      *(int *)(iVar11 + 8) = iVar20;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar4;
}


