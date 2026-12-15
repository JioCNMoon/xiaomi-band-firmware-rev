// FUN_0cb61988 @ 0xcb61988  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb61988(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  int unaff_r4;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int unaff_r6;
  undefined4 uVar19;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  
  if (*(char *)(unaff_r8 + 2) == '\x01') {
    if ((int)((uint)*(byte *)(unaff_r6 + 0xf5) << 0x1a) < 0) {
      bVar3 = *(byte *)(unaff_r8 + 3) | 4;
    }
    else {
      bVar3 = *(byte *)(unaff_r8 + 3) & 0xfb;
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 0xf7) << 0x1e) < 0) {
      bVar3 = bVar3 | 0x18;
    }
    else {
      bVar3 = bVar3 & 0xe7;
    }
    *(byte *)(unaff_r8 + 3) = bVar3;
    bVar3 = *(byte *)(unaff_r4 + 0x17);
  }
  else {
    bVar3 = *(byte *)(unaff_r4 + 0x17);
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    bVar3 = *(byte *)(unaff_r4 + 0x10);
    uVar20 = (uint)bVar3;
    puVar9 = (undefined1 *)FUN_0cbb5f3c(uVar20 + 4);
    *puVar9 = 1;
    puVar9[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    puVar9[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
    puVar9[3] = bVar3;
  }
  else {
    unaff_r7[1] = *(ushort *)(unaff_r4 + 0x10) + 0x2ce9ca28;
    bVar3 = FUN_0cb6a508();
    uVar20 = (uint)bVar3;
    puVar9 = (undefined1 *)FUN_0cbb5f3c(uVar20 + 4);
    *puVar9 = 1;
    puVar9[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    puVar9[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
    puVar9[3] = bVar3;
  }
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1f) < 0) {
    func_0x0cbbb388();
  }
  else {
    FUN_0cb6a78c();
  }
  FUN_0cb65d64(puVar9 + 1,uVar20 + 3,0);
  uVar15 = uRam2cd1d4c0;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1c) < 0) {
    unaff_r7[2] = uRam2cd1d4bc;
    *(short *)(unaff_r7 + 3) = (short)uVar15;
    FUN_0cb5f1e4(0x2cd1d478,*(undefined2 *)(unaff_r4 + 0x14));
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    piVar8 = (int *)FUN_0cbb5f3c(0xc);
    *piVar8 = unaff_r6;
    puVar18 = (undefined4 *)FUN_0cbb5f3c(6);
    *(char *)(unaff_r7 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)unaff_r7 + 0xb) = (char)uVar1;
    uVar15 = unaff_r7[2];
    uVar1 = *(undefined2 *)(unaff_r7 + 3);
    piVar8[1] = (int)puVar18;
    *puVar18 = uVar15;
    *(undefined2 *)(puVar18 + 1) = uVar1;
    uVar15 = uRam2014f51c;
    piVar8[2] = piVar8[1] + 6;
    FUN_0cb609a0(uVar15,&UNK_0cb62959,&UNK_0cb62959,piVar8);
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
  puVar14 = (undefined1 *)0x20133f48;
  uVar19 = unaff_r7[0xd];
  if (puVar9 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[0xd] = uVar22;
  unaff_r7[0xc] = uVar19;
  puVar7 = unaff_r7 + 0xb;
  *puVar7 = uVar17;
  puVar4 = unaff_r7 + 10;
  *puVar4 = uVar15;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
    puVar7 = (undefined4 *)uVar25;
    if (cVar23 != cVar24) {
      *(char *)((int)unaff_r7 + 0x36) = (char)uVar25;
      goto code_r0x0ca56e66;
    }
    unaff_r7[9] = uVar15;
    unaff_r7[8] = puVar4;
    unaff_r7[7] = puVar18;
    unaff_r7[6] = puVar16;
    unaff_r7[5] = puVar9;
    puVar21 = unaff_r7 + 4;
    *puVar21 = puVar14;
    puVar14 = (undefined1 *)(puVar7[1] & 0xfffffffc);
    if ((puVar7[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar14) {
        puVar9 = (undefined1 *)puVar7[3];
        puVar16 = *(undefined4 **)(puVar9 + 8);
        if (puVar16 != puVar7) goto LAB_0ca56e2e;
        puVar9 = *(undefined1 **)(puVar9 + 4);
        if (puVar14 < (undefined1 *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar9 = (undefined1 *)puVar16[2];
        if (puVar9 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        *(undefined1 **)(iVar6 + 0x14) = puVar14 + *(int *)(iVar6 + 0x14);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar18 = *(undefined4 **)((int)uVar25 + 4);
        if (*(undefined4 **)(iVar6 + 0xc) < puVar18) {
          *(undefined1 **)(iVar6 + 0xc) = puVar14;
        }
        return puVar18;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar14) {
      puVar18 = (undefined4 *)(*(int *)(iVar6 + 8) + 1);
      *(undefined4 **)(iVar6 + 8) = puVar18;
      *(undefined1 **)(iVar6 + 0x10) = puVar14 + *(int *)(iVar6 + 0x10);
      return puVar18;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar18 = *(undefined4 **)(puVar9 + 0xc);
      cVar23 = SBORROW4((int)puVar18,(int)puVar16);
      if (puVar18 == puVar16) {
        if (*(uint *)(puVar9 + 4) < 4) goto LAB_0ca56e04;
        puVar9 = (undefined1 *)(*(uint *)(puVar9 + 4) & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar9,(int)puVar14);
        if (puVar14 <= puVar9) goto LAB_0ca56e04;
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
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar7 = (undefined4 *)uVar25;
      puVar4[-1] = uVar15;
      puVar4[-2] = puVar4;
      puVar4[-3] = puVar18;
      puVar4[-4] = puVar16;
      puVar4[-5] = puVar9;
      puVar9 = (undefined1 *)0x0;
      puVar21 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar4 + -0x14);
      iVar12 = *(int *)(iVar6 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      puVar4[-0x14] = iVar12 + 0x170;
      puVar4[-0xe] = iVar13 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar15);
      puVar14 = (undefined1 *)(puVar4[-0x10] + puVar4[-0xf]);
      cVar23 = SBORROW4((int)puVar14,(int)puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (puVar14 == (undefined1 *)puVar4[-0x14]) {
        uVar15 = puVar4[-0x13];
        uVar17 = puVar4[-0x12];
        uVar19 = puVar4[-0x11];
        *puVar7 = puVar4[-0x14];
        puVar7[1] = uVar15;
        puVar7[2] = uVar17;
        puVar7[3] = uVar19;
        uVar15 = puVar4[-0xf];
        uVar17 = puVar4[-0xe];
        puVar7[4] = puVar4[-0x10];
        puVar7[5] = uVar15;
        puVar7[6] = uVar17;
        return puVar7;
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
  uVar17 = *puVar7;
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  *puVar7 = puVar18;
  unaff_r7[10] = uVar17;
  unaff_r7[9] = uVar15;
  if ((puVar16[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar16);
    if (iVar6 < 0) {
      puVar9 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar16,puVar9);
      uVar20 = *(uint *)(puVar9 + -4);
      puVar18 = (undefined4 *)(uVar20 & 1);
      if (puVar18 == (undefined4 *)0x0) {
        func_0x0cbbb510(unaff_r7,0,0x20);
        FUN_0c9e8620(0,unaff_r7,8,0);
        unaff_r7[-10] = puVar9;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        puVar14 = (undefined1 *)0x2ce28000;
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar6 = FUN_0ca42720(puVar16);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar18 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar18;
      }
      *(uint *)(puVar9 + -4) = uVar20 & 0xfffffffe;
      puVar10 = (undefined1 *)(uVar20 & 0xfffffffc);
      puVar5 = puVar9 + -8;
      puVar16[7] = puVar16[7] - (int)puVar10;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar10);
      puVar14 = (undefined1 *)puVar4[1];
      if ((int)puVar14 << 0x1e < 0) goto LAB_0ca56cce;
      puVar18 = (undefined4 *)((int)puVar14 << 0x1f);
      if ((int)puVar18 < 0) {
        *puVar4 = puVar10;
        puVar4[1] = (uint)puVar14 | 2;
      }
      else {
        puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffffc);
        puVar18 = (undefined4 *)((int)puVar4 + (int)puVar14);
        if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar14) != puVar14) goto LAB_0ca56cd8;
        iVar6 = puVar4[3];
        if (iVar6 == 0) goto LAB_0ca56d04;
        iVar12 = puVar4[2];
        *(int *)(iVar6 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = puVar4[3];
        }
        puVar10 = puVar10 + (int)puVar14;
        *(uint *)(puVar9 + -4) = *(uint *)(puVar9 + -4) & 3 | (uint)puVar10;
        *puVar18 = puVar10;
        puVar4 = puVar18;
      }
      if (*(int *)(puVar9 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(puVar9 + -8);
        puVar14 = *(undefined1 **)(puVar5 + 4);
        puVar18 = (undefined4 *)((int)puVar14 << 0x1f);
        if ((int)puVar18 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar9 + -8) != ((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar6 = *(int *)(puVar5 + 0xc);
        if (iVar6 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(puVar5 + 8);
        *(int *)(iVar6 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar10 + ((uint)puVar14 & 0xfffffffc));
        *puVar4 = puVar10 + ((uint)puVar14 & 0xfffffffc);
      }
      puVar9 = *(undefined1 **)(puVar5 + 4);
      puVar10 = (undefined1 *)((uint)puVar9 & 0xfffffffc);
      puVar14 = puVar9;
      if (puVar10 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar14 = (undefined1 *)((int)puVar9 << 0x1f);
      if ((int)puVar14 < 0) goto LAB_0ca56cf8;
      if (puVar10 < (undefined1 *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar9 >> 4)) * 0x10;
        iVar6 = iVar12 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar12 = 0x120;
      }
      puVar14 = (undefined1 *)(iVar12 + (int)puVar16);
      uVar25 = CONCAT44((undefined1 *)(iVar6 + (int)puVar16),puVar5);
      puVar11 = (undefined1 *)(iVar6 + (int)puVar16);
      puVar2 = *(undefined1 **)(puVar14 + 0x34);
      if (*(undefined1 **)(puVar14 + 0x34) == (undefined1 *)0x0) {
        iVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar9 = puVar2;
        puVar14 = *(undefined1 **)(puVar9 + 4);
        if ((puVar14 == (undefined1 *)0x0) ||
           (puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffffc), puVar10 <= puVar14)) {
          *(undefined1 **)(puVar11 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar9;
          *(undefined1 **)(puVar5 + 0xc) = puVar11;
          *(undefined1 **)(puVar9 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar14 = *(undefined1 **)(puVar9 + 8);
        puVar11 = puVar9;
        puVar2 = puVar14;
      } while (puVar14 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar9 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar14;
    *(undefined1 **)(puVar5 + 0xc) = puVar9;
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
      iVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar25;
      *(int *)(puVar14 + 0x34) = iVar12;
      *(int *)(iVar12 + 8) = iVar6;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar4;
}


