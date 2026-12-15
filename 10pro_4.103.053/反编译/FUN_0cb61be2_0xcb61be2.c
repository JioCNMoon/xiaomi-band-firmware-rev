// FUN_0cb61be2 @ 0xcb61be2  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb61be2(void)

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
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int unaff_r4;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int unaff_r6;
  undefined4 uVar21;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  
  uVar13 = unaff_r8[1];
  if ((int)((uint)*(byte *)(unaff_r6 + 0x109) << 0x1a) < 0) {
    if (*unaff_r8 < 0x1b) {
      *unaff_r8 = 0x1b;
    }
    else if (0xfb < *unaff_r8) {
      *unaff_r8 = 0xfb;
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 0x10a) << 0x1c) < 0) {
      uVar12 = 0x4290;
    }
    else {
      uVar12 = 0x848;
    }
    if (uVar12 <= uVar13) {
      uVar13 = uVar12;
    }
    unaff_r8[1] = uVar13;
    bVar3 = *(byte *)(unaff_r4 + 0x17);
  }
  else {
    *unaff_r8 = 0x1b;
    if ((int)((uint)*(byte *)(unaff_r6 + 0x10a) << 0x1c) < 0) {
      if (0xa8f < uVar13) {
        uVar13 = 0xa90;
      }
      unaff_r8[1] = uVar13;
      bVar3 = *(byte *)(unaff_r4 + 0x17);
    }
    else {
      if (0x147 < uVar13) {
        uVar13 = 0x148;
      }
      unaff_r8[1] = uVar13;
      bVar3 = *(byte *)(unaff_r4 + 0x17);
    }
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    bVar3 = *(byte *)(unaff_r4 + 0x10);
    uVar22 = (uint)bVar3;
    puVar9 = (undefined1 *)FUN_0cbb5f3c(uVar22 + 4);
    *puVar9 = 1;
    puVar9[2] = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x14) >> 8);
    puVar9[1] = (char)*(undefined2 *)(unaff_r4 + 0x14);
    puVar9[3] = bVar3;
  }
  else {
    unaff_r7[1] = *(ushort *)(unaff_r4 + 0x10) + 0x2ce9ca28;
    bVar3 = FUN_0cb6a508();
    uVar22 = (uint)bVar3;
    puVar9 = (undefined1 *)FUN_0cbb5f3c(uVar22 + 4);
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
  FUN_0cb65d64(puVar9 + 1,uVar22 + 3,0);
  uVar17 = uRam2cd1d4c0;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x17) << 0x1c) < 0) {
    unaff_r7[2] = uRam2cd1d4bc;
    *(short *)(unaff_r7 + 3) = (short)uVar17;
    FUN_0cb5f1e4(0x2cd1d478,*(undefined2 *)(unaff_r4 + 0x14));
    uVar1 = *(undefined2 *)(unaff_r4 + 0x14);
    piVar8 = (int *)FUN_0cbb5f3c(0xc);
    *piVar8 = unaff_r6;
    puVar20 = (undefined4 *)FUN_0cbb5f3c(6);
    *(char *)(unaff_r7 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)unaff_r7 + 0xb) = (char)uVar1;
    uVar17 = unaff_r7[2];
    uVar1 = *(undefined2 *)(unaff_r7 + 3);
    piVar8[1] = (int)puVar20;
    *puVar20 = uVar17;
    *(undefined2 *)(puVar20 + 1) = uVar1;
    uVar17 = uRam2014f51c;
    piVar8[2] = piVar8[1] + 6;
    FUN_0cb609a0(uVar17,&UNK_0cb62959,&UNK_0cb62959,piVar8);
    uVar17 = unaff_r7[5];
    uVar19 = unaff_r7[6];
    puVar20 = (undefined4 *)unaff_r7[7];
    uVar21 = unaff_r7[8];
    uVar24 = unaff_r7[0xd];
  }
  else {
    FUN_0cb708e0();
    uVar17 = unaff_r7[5];
    uVar19 = unaff_r7[6];
    puVar20 = (undefined4 *)unaff_r7[7];
    uVar21 = unaff_r7[8];
    uVar24 = unaff_r7[0xd];
  }
  cVar26 = SCARRY4((int)unaff_r7,0x14);
  cVar25 = (int)(unaff_r7 + 5) < 0;
  unaff_r7[0xd] = uVar21;
  unaff_r7[0xd] = unaff_r7[0xd];
  puVar18 = puRam20133f48;
  puVar16 = (undefined1 *)0x20133f48;
  uVar21 = unaff_r7[0xd];
  if (puVar9 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[0xd] = uVar24;
  unaff_r7[0xc] = uVar21;
  puVar7 = unaff_r7 + 0xb;
  *puVar7 = uVar19;
  puVar4 = unaff_r7 + 10;
  *puVar4 = uVar17;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar27 >> 0x20);
    puVar7 = (undefined4 *)uVar27;
    if (cVar25 != cVar26) {
      *(char *)((int)unaff_r7 + 0x36) = (char)uVar27;
      goto code_r0x0ca56e66;
    }
    unaff_r7[9] = uVar17;
    unaff_r7[8] = puVar4;
    unaff_r7[7] = puVar20;
    unaff_r7[6] = puVar18;
    unaff_r7[5] = puVar9;
    puVar23 = unaff_r7 + 4;
    *puVar23 = puVar16;
    puVar16 = (undefined1 *)(puVar7[1] & 0xfffffffc);
    if ((puVar7[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar16) {
        puVar9 = (undefined1 *)puVar7[3];
        puVar18 = *(undefined4 **)(puVar9 + 8);
        if (puVar18 != puVar7) goto LAB_0ca56e2e;
        puVar9 = *(undefined1 **)(puVar9 + 4);
        if (puVar16 < (undefined1 *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar9 = (undefined1 *)puVar18[2];
        if (puVar9 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar27 >> 0x20);
        *(undefined1 **)(iVar6 + 0x14) = puVar16 + *(int *)(iVar6 + 0x14);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar20 = *(undefined4 **)((int)uVar27 + 4);
        if (*(undefined4 **)(iVar6 + 0xc) < puVar20) {
          *(undefined1 **)(iVar6 + 0xc) = puVar16;
        }
        return puVar20;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar16) {
      puVar20 = (undefined4 *)(*(int *)(iVar6 + 8) + 1);
      *(undefined4 **)(iVar6 + 8) = puVar20;
      *(undefined1 **)(iVar6 + 0x10) = puVar16 + *(int *)(iVar6 + 0x10);
      return puVar20;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar20 = *(undefined4 **)(puVar9 + 0xc);
      cVar25 = SBORROW4((int)puVar20,(int)puVar18);
      if (puVar20 == puVar18) {
        if (*(uint *)(puVar9 + 4) < 4) goto LAB_0ca56e04;
        puVar9 = (undefined1 *)(*(uint *)(puVar9 + 4) & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar9,(int)puVar16);
        if (puVar16 <= puVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar17 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar23;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar27 >> 0x20);
      puVar7 = (undefined4 *)uVar27;
      puVar4[-1] = uVar17;
      puVar4[-2] = puVar4;
      puVar4[-3] = puVar20;
      puVar4[-4] = puVar18;
      puVar4[-5] = puVar9;
      puVar9 = (undefined1 *)0x0;
      puVar23 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar4 + -0x14);
      iVar14 = *(int *)(iVar6 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar15 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      puVar4[-0x14] = iVar14 + 0x170;
      puVar4[-0xe] = iVar15 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar17);
      puVar16 = (undefined1 *)(puVar4[-0x10] + puVar4[-0xf]);
      cVar25 = SBORROW4((int)puVar16,(int)puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (puVar16 == (undefined1 *)puVar4[-0x14]) {
        uVar17 = puVar4[-0x13];
        uVar19 = puVar4[-0x12];
        uVar21 = puVar4[-0x11];
        *puVar7 = puVar4[-0x14];
        puVar7[1] = uVar17;
        puVar7[2] = uVar19;
        puVar7[3] = uVar21;
        uVar17 = puVar4[-0xf];
        uVar19 = puVar4[-0xe];
        puVar7[4] = puVar4[-0x10];
        puVar7[5] = uVar17;
        puVar7[6] = uVar19;
        return puVar7;
      }
      uVar19 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar18 = (undefined4 *)0x0;
      if (cVar25 == '\0') {
        puVar4[-0x15] = uVar19;
        puVar4[-0x16] = puVar4 + -0x14;
        puVar4[-0x17] = 0;
        FUN_0ca5553c(uVar17,puVar4 + -0x1f);
        puVar4[-0x22] = puVar4[-0x1b];
        puVar4[-0x23] = puVar4[-0x1e];
        puVar4[-0x24] = puVar4[-0x1d];
        puVar4[-0x25] = puVar4[-0x1f];
        puVar4[-0x26] = puVar4[-0x1c];
        puVar20 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar20;
      }
    } while( true );
  }
  uVar17 = *puVar4;
  uVar19 = *puVar7;
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  *puVar7 = puVar20;
  unaff_r7[10] = uVar19;
  unaff_r7[9] = uVar17;
  if ((puVar18[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar18);
    if (iVar6 < 0) {
      puVar9 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar18,puVar9);
      uVar22 = *(uint *)(puVar9 + -4);
      puVar20 = (undefined4 *)(uVar22 & 1);
      if (puVar20 == (undefined4 *)0x0) {
        func_0x0cbbb510(unaff_r7,0,0x20);
        FUN_0c9e8620(0,unaff_r7,8,0);
        unaff_r7[-10] = puVar9;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        puVar16 = (undefined1 *)0x2ce28000;
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar6 = FUN_0ca42720(puVar18);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar20 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar20;
      }
      *(uint *)(puVar9 + -4) = uVar22 & 0xfffffffe;
      puVar10 = (undefined1 *)(uVar22 & 0xfffffffc);
      puVar5 = puVar9 + -8;
      puVar18[7] = puVar18[7] - (int)puVar10;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar10);
      puVar16 = (undefined1 *)puVar4[1];
      if ((int)puVar16 << 0x1e < 0) goto LAB_0ca56cce;
      puVar20 = (undefined4 *)((int)puVar16 << 0x1f);
      if ((int)puVar20 < 0) {
        *puVar4 = puVar10;
        puVar4[1] = (uint)puVar16 | 2;
      }
      else {
        puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc);
        puVar20 = (undefined4 *)((int)puVar4 + (int)puVar16);
        if (-1 < (int)(puVar20[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar16) != puVar16) goto LAB_0ca56cd8;
        iVar6 = puVar4[3];
        if (iVar6 == 0) goto LAB_0ca56d04;
        iVar14 = puVar4[2];
        *(int *)(iVar6 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = puVar4[3];
        }
        puVar10 = puVar10 + (int)puVar16;
        *(uint *)(puVar9 + -4) = *(uint *)(puVar9 + -4) & 3 | (uint)puVar10;
        *puVar20 = puVar10;
        puVar4 = puVar20;
      }
      if (*(int *)(puVar9 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(puVar9 + -8);
        puVar16 = *(undefined1 **)(puVar5 + 4);
        puVar20 = (undefined4 *)((int)puVar16 << 0x1f);
        if ((int)puVar20 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar9 + -8) != ((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar6 = *(int *)(puVar5 + 0xc);
        if (iVar6 == 0) goto LAB_0ca56d0c;
        iVar14 = *(int *)(puVar5 + 8);
        *(int *)(iVar6 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar10 + ((uint)puVar16 & 0xfffffffc));
        *puVar4 = puVar10 + ((uint)puVar16 & 0xfffffffc);
      }
      puVar9 = *(undefined1 **)(puVar5 + 4);
      puVar10 = (undefined1 *)((uint)puVar9 & 0xfffffffc);
      puVar16 = puVar9;
      if (puVar10 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar16 = (undefined1 *)((int)puVar9 << 0x1f);
      if ((int)puVar16 < 0) goto LAB_0ca56cf8;
      if (puVar10 < (undefined1 *)0x400000) {
        iVar14 = (0x1f - LZCOUNT((uint)puVar9 >> 4)) * 0x10;
        iVar6 = iVar14 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar14 = 0x120;
      }
      puVar16 = (undefined1 *)(iVar14 + (int)puVar18);
      uVar27 = CONCAT44((undefined1 *)(iVar6 + (int)puVar18),puVar5);
      puVar11 = (undefined1 *)(iVar6 + (int)puVar18);
      puVar2 = *(undefined1 **)(puVar16 + 0x34);
      if (*(undefined1 **)(puVar16 + 0x34) == (undefined1 *)0x0) {
        iVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar9 = puVar2;
        puVar16 = *(undefined1 **)(puVar9 + 4);
        if ((puVar16 == (undefined1 *)0x0) ||
           (puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc), puVar10 <= puVar16)) {
          *(undefined1 **)(puVar11 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar9;
          *(undefined1 **)(puVar5 + 0xc) = puVar11;
          *(undefined1 **)(puVar9 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar16 = *(undefined1 **)(puVar9 + 8);
        puVar11 = puVar9;
        puVar2 = puVar16;
      } while (puVar16 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar9 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar16;
    *(undefined1 **)(puVar5 + 0xc) = puVar9;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar18), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar20);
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
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar27;
      *(int *)(puVar16 + 0x34) = iVar14;
      *(int *)(iVar14 + 8) = iVar6;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar4;
}


