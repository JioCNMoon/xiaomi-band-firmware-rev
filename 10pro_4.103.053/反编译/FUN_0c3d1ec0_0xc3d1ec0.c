// FUN_0c3d1ec0 @ 0xc3d1ec0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3d1ec0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint *puVar12;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  int unaff_r8;
  undefined4 *unaff_r9;
  uint *puVar14;
  undefined4 uVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  
  unaff_r7[8] = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x1c) = param_1;
  *(undefined4 **)(unaff_r6 + 0x34) = unaff_r4;
  *(undefined4 **)(param_3 + 0x3c) = unaff_r4;
  unaff_r7[0x14] = *(undefined4 *)(unaff_r6 + unaff_r5);
  *(undefined4 **)(param_4 + 0x14) = unaff_r4;
  if ((int)unaff_r4 < 0xc1) {
    iVar3 = func_0x0c597140();
    if (iVar3 == 0) {
      func_0x0c595e30();
      unaff_r7[7] = unaff_r9;
      iVar3 = unaff_r4[2];
      unaff_r9 = (undefined4 *)FUN_0ca57fd4(iVar3);
      if (unaff_r9 == (undefined4 *)0x0) {
        FUN_0c3cee8c(3,0x2cc164d0,0x2cc16208,0x80f,param_4);
        iVar9 = 200;
        unaff_r4 = (undefined4 *)0x0;
      }
      else {
        puVar20 = unaff_r7 + 9;
        puVar5 = unaff_r9;
        iVar9 = FUN_0c3c18dc(*unaff_r4);
        if (iVar9 == 0) {
          param_4 = unaff_r7[9] * 2 + 1;
          unaff_r7[1] = unaff_r7[9];
          unaff_r4 = (undefined4 *)FUN_0ca57fd4(param_4);
          if (unaff_r4 == (undefined4 *)0x0) {
            FUN_0c3cee8c(3,0x2cc165a8,0x2cc16208,0x823,iVar3,puVar5,puVar20);
            iVar9 = 200;
            param_4 = iVar3;
          }
          else {
            iVar3 = FUN_0c3cef40(*(undefined4 *)(unaff_r5 + 8),unaff_r9,unaff_r7[1],unaff_r4,param_4
                                 ,unaff_r7 + 8,(int)unaff_r7 + 0x17);
            if (iVar3 == 0) {
              if (*(int *)(unaff_r5 + 0xc) != 0) {
                FUN_0c3a0218(unaff_r7 + 10);
                if (*(char *)((int)unaff_r7 + 0x17) == '\0') {
                  FUN_0c3a0170(unaff_r7 + 2);
                }
                else {
                  FUN_0c3a0150(unaff_r7 + 2);
                }
                goto LAB_0c3d1c38;
              }
              iVar9 = 0;
            }
            else {
              FUN_0c3cee8c(3,0x2cc1660c,0x2cc16208,0x82c);
              iVar9 = 0xca;
            }
          }
        }
        else {
          FUN_0c3cee8c(3,0x2cc16538,0x2cc16208,0x81a,iVar3,puVar5,puVar20);
          unaff_r4 = (undefined4 *)0x0;
          iVar9 = 200;
          param_4 = iVar3;
        }
      }
    }
    else {
      FUN_0c3cee8c(3,0x2cc1641c,0x2cc16374,0x6a5,param_4);
      unaff_r4 = (undefined4 *)0x0;
      FUN_0c3cee8c(3,0x2cc16464,0x2cc16208,0x807);
      iVar9 = 0xca;
      unaff_r9 = unaff_r4;
    }
    if (*(int *)(unaff_r5 + 0x10) != 0) {
      FUN_0c3a0150(unaff_r7 + 2);
      iVar3 = FUN_0c3a0bd0();
      param_4 = iVar9;
      if (iVar3 == 0) {
        FUN_0c3cee8c(3,0x2cc112d8,0x2cc16208,0x83b,iVar9);
        param_4 = iVar9;
      }
    }
    if (*(int *)(unaff_r5 + 0x14) != 0) {
LAB_0c3d1c9a:
      iVar3 = FUN_0c3a0bd0();
      if (iVar3 == 0) {
        FUN_0c3cee8c(3,0x2cc123a8,0x2cc16208,0x83f,param_4);
      }
    }
    FUN_0c3a0c34();
    FUN_0c3a0c34();
    puVar2 = (uint *)FUN_0c3a0c34();
    if (unaff_r8 != 0) {
      puVar2 = (uint *)FUN_0ca57f88();
    }
    if (unaff_r9 == (undefined4 *)0x0) goto joined_r0x0c3d1c90;
  }
  else {
LAB_0c3d1c38:
    param_4 = 0x2cc16678;
    FUN_0c3a0240();
    iVar3 = FUN_0c3a0bd0();
    if (iVar3 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc16208,0x838,param_4);
    }
    FUN_0c3a0250();
    if (*(int *)(unaff_r5 + 0x14) != 0) goto LAB_0c3d1c9a;
    FUN_0c3a0c34();
    FUN_0c3a0c34();
    FUN_0c3a0c34();
    FUN_0ca57f88();
  }
  puVar2 = (uint *)FUN_0ca57f88(unaff_r9);
joined_r0x0c3d1c90:
  if (unaff_r4 == (undefined4 *)0x0) {
    return puVar2;
  }
  cVar18 = SCARRY4((int)unaff_r7,0x34);
  cVar17 = (int)(unaff_r7 + 0xd) < 0;
  puVar12 = (uint *)unaff_r7[0xf];
  uVar15 = unaff_r7[0x15];
  unaff_r7[0x15] = unaff_r7[0x10];
  puVar2 = puRam20133f48;
  uVar11 = 0x20133f48;
  uVar13 = unaff_r7[0x15];
  if (unaff_r4 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  unaff_r7[0x15] = uVar15;
  unaff_r7[0x14] = uVar13;
  puVar5 = unaff_r7 + 0x13;
  *puVar5 = unaff_r7[0xe];
  puVar4 = unaff_r7 + 0x12;
  *puVar4 = unaff_r7[0xd];
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar13 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar17 != cVar18) {
      *(char *)((int)unaff_r7 + 0x56) = (char)uVar19;
      goto code_r0x0ca56e66;
    }
    unaff_r7[0x11] = uVar13;
    unaff_r7[0x10] = puVar4;
    unaff_r7[0xf] = puVar12;
    unaff_r7[0xe] = puVar2;
    unaff_r7[0xd] = unaff_r4;
    puVar14 = unaff_r7 + 0xc;
    *puVar14 = uVar11;
    puVar5 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar5) {
        unaff_r4 = (undefined4 *)puVar6[3];
        puVar2 = (uint *)unaff_r4[2];
        if (puVar2 != puVar6) goto LAB_0ca56e2e;
        unaff_r4 = (undefined4 *)unaff_r4[1];
        if (puVar5 < (undefined4 *)((uint)unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r4 = (undefined4 *)puVar2[2];
        if (unaff_r4 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar5;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(undefined4 **)(iVar3 + 0xc) = puVar5;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar5) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar5;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar12 = (uint *)unaff_r4[3];
      cVar17 = SBORROW4((int)puVar12,(int)puVar2);
      if (puVar12 == puVar2) {
        if ((uint)unaff_r4[1] < 4) goto LAB_0ca56e04;
        unaff_r4 = (undefined4 *)(unaff_r4[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)unaff_r4,(int)puVar5);
        if (puVar5 <= unaff_r4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar13 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      puVar4[-1] = uVar13;
      puVar4[-2] = (uint)puVar4;
      puVar4[-3] = (uint)puVar12;
      puVar4[-4] = (uint)puVar2;
      puVar4[-5] = (uint)unaff_r4;
      unaff_r4 = (undefined4 *)0x0;
      puVar14 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,puVar4 + -0x14);
      iVar9 = *(int *)(iVar3 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x164);
      puVar4[-0x14] = iVar9 + 0x170;
      puVar4[-0xe] = iVar10 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar13);
      puVar5 = (undefined4 *)(puVar4[-0x10] + puVar4[-0xf]);
      cVar17 = SBORROW4((int)puVar5,(int)puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (puVar5 == (undefined4 *)puVar4[-0x14]) {
        uVar11 = puVar4[-0x13];
        uVar7 = puVar4[-0x12];
        uVar8 = puVar4[-0x11];
        *puVar6 = puVar4[-0x14];
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = puVar4[-0xf];
        uVar7 = puVar4[-0xe];
        puVar6[4] = puVar4[-0x10];
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar17 == '\0') {
        puVar4[-0x15] = uVar15;
        puVar4[-0x16] = (uint)(puVar4 + -0x14);
        puVar4[-0x17] = 0;
        FUN_0ca5553c(uVar13,puVar4 + -0x1f);
        puVar4[-0x22] = puVar4[-0x1b];
        puVar4[-0x23] = puVar4[-0x1e];
        puVar4[-0x24] = puVar4[-0x1d];
        puVar4[-0x25] = puVar4[-0x1f];
        puVar4[-0x26] = puVar4[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  uVar13 = *puVar4;
  uVar15 = *puVar5;
  unaff_r7[0x15] = unaff_r7[0x15];
  unaff_r7[0x14] = unaff_r7[0x14];
  *puVar5 = puVar12;
  unaff_r7[0x12] = uVar15;
  unaff_r7[0x11] = uVar13;
  puVar5 = unaff_r7 + 8;
  if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar2);
    if (iVar3 < 0) {
      uVar7 = 0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,unaff_r4);
      uVar7 = unaff_r4[-1];
      puVar12 = (uint *)(uVar7 & 1);
      if (puVar12 == (uint *)0x0) {
        func_0x0cbbb510(puVar5,0,0x20);
        FUN_0c9e8620(0,puVar5,8,0);
        unaff_r7[-2] = unaff_r4;
        unaff_r7[6] = unaff_r7[0xf];
        unaff_r7[5] = unaff_r7[0xe];
        uVar11 = 0x2ce28000;
        unaff_r7[4] = unaff_r7[0xd];
        unaff_r7[3] = unaff_r7[0xc];
        unaff_r7[2] = unaff_r7[0xb];
        unaff_r7[1] = unaff_r7[10];
        *unaff_r7 = unaff_r7[9];
        unaff_r7[-1] = *puVar5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      unaff_r4[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar5 = unaff_r4 + -2;
      puVar2[7] = puVar2[7] - uVar7;
      puVar4 = (uint *)((int)puVar5 + uVar7);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar12 = (uint *)(uVar11 << 0x1f);
      if ((int)puVar12 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        puVar12 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar11;
        unaff_r4[-1] = unaff_r4[-1] & 3 | uVar7;
        *puVar12 = uVar7;
        puVar4 = puVar12;
      }
      if ((int)(unaff_r4[-1] << 0x1e) < 0) {
        puVar5 = (undefined4 *)((int)puVar5 - unaff_r4[-2]);
        uVar11 = puVar5[1];
        puVar12 = (uint *)(uVar11 << 0x1f);
        if ((int)puVar12 < 0) goto LAB_0ca56ce2;
        if (unaff_r4[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar3 = puVar5[2];
        *(int *)(uVar8 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar7 = puVar5[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar2;
      uVar19 = CONCAT44(iVar3 + (int)puVar2,puVar5);
      uVar16 = iVar3 + (int)puVar2;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined4 **)(uVar16 + 8) = puVar5;
          puVar5[2] = uVar7;
          puVar5[3] = uVar16;
          *(undefined4 **)(uVar7 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined4 **)(uVar7 + 8) = puVar5;
    puVar5[2] = uVar11;
    puVar5[3] = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar12);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar4;
}


