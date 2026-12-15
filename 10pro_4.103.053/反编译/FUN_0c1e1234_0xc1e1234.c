// FUN_0c1e1234 @ 0xc1e1234  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e1234(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint uVar14;
  char *pcVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  char cVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  char cVar23;
  undefined8 uVar24;
  char *pcVar25;
  uint uStack_28;
  
  puVar16 = &uStack_28;
  pcVar15 = (char *)(param_3 + 1);
  iVar7 = param_4 + -1;
  iVar2 = param_5;
  pcVar25 = pcVar15;
  FUN_0ca4ef40(6,0,0x2cbce174,0x2cbcb8a4,0x2cbcd8d8,0x2cd78ae4,param_2,param_5,iVar7,pcVar15);
  for (piVar11 = (int *)iRam200cec88; piVar11 != (int *)0x200cec88; piVar11 = (int *)*piVar11) {
    if (((*(byte *)(piVar11 + 2) == param_2) && (param_4 == piVar11[4])) &&
       (iVar10 = FUN_0ca4ed90(piVar11[3],param_3,param_4), iVar10 == 0)) {
      pcVar9 = (char *)piVar11[5];
      if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
        pcVar15 = pcVar9;
      }
      puVar1 = (uint *)FUN_0ca4ef40(6,0,0x2cbce1a0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78ae4,pcVar15,iVar2,
                                    iVar7,pcVar25);
      if (*(char *)(piVar11 + 9) == '\0') {
        return puVar1;
      }
      break;
    }
  }
  puVar1 = (uint *)FUN_0c1e11ac(pcVar15,param_2,param_5);
  if (param_2 != 2) {
    return puVar1;
  }
  FUN_0ca4ef40(6,0,0x2cbce1b8,0x2cbcb8a4,0x2cbcd8d8,0x2cd78ae4,param_5,iVar2,iVar7,pcVar25);
  iVar2 = FUN_0ca46c70(pcVar15);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbce1e0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78ae4,pcVar15);
  }
  uVar22 = 1;
  cVar23 = '\0';
  cVar20 = param_5 < 0;
  uVar21 = param_5 == 0;
  if ((bool)uVar21) {
    uVar12 = 0;
  }
  else {
    uVar12 = 10;
  }
  puVar3 = (undefined2 *)FUN_0ca57fd4(0xa0);
  if (puVar3 == (undefined2 *)0x0) {
    uVar4 = FUN_0ca3dfe4(0x2cbce138,0x141,0);
  }
  else {
    uVar21 = 0;
    cVar20 = '\0';
    *(undefined1 *)((int)puVar3 + 9) = uVar12;
    *puVar3 = 0x33;
    *(undefined1 *)(puVar3 + 4) = 1;
    uVar4 = FUN_0ca57fd4(0x100);
    if (uVar4 != 0) {
      uVar5 = FUN_0caaa7c8(0x51,puVar3,uVar4,0x100);
      if (uVar5 != 0) {
        uVar8 = FUN_0c1daefc();
        FUN_0cab3534(uVar8,uVar4,uVar5 & 0xffff,0,0xc1e1029);
      }
      FUN_0ca57f88(puVar3);
      cVar23 = SCARRY4((int)puVar16,4);
      puVar16 = (uint *)&stack0xffffffdc;
      cVar20 = (int)puVar16 < 0;
      goto LAB_0c1e133c;
    }
  }
  uVar4 = FUN_0ca3dfe4(0x2cbce138,0x146,uVar4);
  if (!(bool)uVar22 || (bool)uVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c1e133c:
  puVar1 = puRam20133f48;
  puVar13 = (uint *)puVar16[2];
  uVar18 = puVar16[8];
  puVar16[8] = puVar16[3];
  uVar5 = 0x20133f48;
  uVar14 = puVar16[8];
  if (uVar4 == 0) {
    return puRam20133f48;
  }
  puVar16[8] = uVar18;
  puVar16[7] = uVar14;
  puVar6 = puVar16 + 6;
  *puVar6 = puVar16[1];
  puVar17 = puVar16 + 5;
  *puVar17 = *puVar16;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar24 >> 0x20);
    puVar6 = (uint *)uVar24;
    if (cVar20 != cVar23) {
      *(char *)((int)puVar16 + 0x22) = (char)uVar24;
      goto code_r0x0ca56e66;
    }
    puVar16[4] = uVar14;
    puVar16[3] = (uint)puVar17;
    puVar16[2] = (uint)puVar13;
    puVar16[1] = (uint)puVar1;
    *puVar16 = uVar4;
    puVar16 = puVar16 + -1;
    *puVar16 = uVar5;
    uVar5 = puVar6[1] & 0xfffffffc;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar4 = puVar6[3];
        puVar1 = *(uint **)(uVar4 + 8);
        if (puVar1 != puVar6) goto LAB_0ca56e2e;
        uVar4 = *(uint *)(uVar4 + 4);
        if (uVar5 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar4 = puVar1[2];
        if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar24 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar5;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar16 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar16) {
          *(uint *)(iVar2 + 0xc) = uVar5;
        }
        return puVar16;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar16 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar16;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar5;
      return puVar16;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar13 = *(uint **)(uVar4 + 0xc);
      cVar20 = SBORROW4((int)puVar13,(int)puVar1);
      if (puVar13 == puVar1) {
        if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
        uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar4,uVar5);
        if (uVar5 <= uVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar14 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar17 = puVar16;
      if (cVar23 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar24 >> 0x20);
      puVar6 = (uint *)uVar24;
      puVar17[-1] = uVar14;
      puVar17[-2] = (uint)puVar17;
      puVar17[-3] = (uint)puVar13;
      puVar17[-4] = (uint)puVar1;
      puVar17[-5] = uVar4;
      uVar4 = 0;
      puVar16 = puVar17 + -0x14;
      puVar17[-0x13] = 0;
      puVar17[-0x12] = 0;
      puVar17[-0x11] = 0;
      puVar17[-0x10] = 0;
      puVar17[-0xf] = 0;
      puVar17[-0xe] = 0;
      puVar17[-0x14] = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,puVar17 + -0x14);
      iVar7 = *(int *)(iVar2 + 0x14);
      puVar17[-0x10] = puVar17[-0x10] + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar8 = *(undefined4 *)(iVar2 + 0x164);
      puVar17[-0x14] = iVar7 + 0x170;
      puVar17[-0xe] = iVar10 + 0x170;
      FUN_0ca56148(puVar17 + -0xd,uVar8);
      uVar5 = puVar17[-0x10] + puVar17[-0xf];
      cVar20 = SBORROW4(uVar5,puVar17[-0x14]);
      puVar17[-0x10] = puVar17[-0x10] - puVar17[-8];
      puVar17[-0xf] = puVar17[-8] + puVar17[-0xf];
      if (uVar5 == puVar17[-0x14]) {
        uVar4 = puVar17[-0x13];
        uVar5 = puVar17[-0x12];
        uVar14 = puVar17[-0x11];
        *puVar6 = puVar17[-0x14];
        puVar6[1] = uVar4;
        puVar6[2] = uVar5;
        puVar6[3] = uVar14;
        uVar4 = puVar17[-0xf];
        uVar5 = puVar17[-0xe];
        puVar6[4] = puVar17[-0x10];
        puVar6[5] = uVar4;
        puVar6[6] = uVar5;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      if (cVar20 == '\0') {
        puVar17[-0x15] = uVar14;
        puVar17[-0x16] = (uint)(puVar17 + -0x14);
        puVar17[-0x17] = 0;
        FUN_0ca5553c(uVar8,puVar17 + -0x1f);
        puVar17[-0x22] = puVar17[-0x1b];
        puVar17[-0x23] = puVar17[-0x1e];
        puVar17[-0x24] = puVar17[-0x1d];
        puVar17[-0x25] = puVar17[-0x1f];
        puVar17[-0x26] = puVar17[-0x1c];
        puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar16;
      }
    } while( true );
  }
  uVar14 = *puVar17;
  uVar18 = *puVar6;
  puVar16[8] = puVar16[8];
  puVar16[7] = puVar16[7];
  *puVar6 = (uint)puVar13;
  puVar16[5] = uVar18;
  puVar16[4] = uVar14;
  puVar17 = puVar16 + -5;
  if ((puVar1[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar2 = FUN_0ca42594(puVar1);
    if (iVar2 < 0) {
      uVar4 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar1,uVar4);
      uVar14 = *(uint *)(uVar4 - 4);
      puVar13 = (uint *)(uVar14 & 1);
      if (puVar13 == (uint *)0x0) {
        func_0x0cbbb510(puVar17,0,0x20);
        FUN_0c9e8620(0,puVar17,8,0);
        puVar16[-0xf] = uVar4;
        puVar16[-7] = puVar16[2];
        puVar16[-8] = puVar16[1];
        uVar5 = 0x2ce28000;
        puVar16[-9] = *puVar16;
        puVar16[-10] = puVar16[-1];
        puVar16[-0xb] = puVar16[-2];
        puVar16[-0xc] = puVar16[-3];
        puVar16[-0xd] = puVar16[-4];
        puVar16[-0xe] = *puVar17;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar1);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar16;
      }
      *(uint *)(uVar4 - 4) = uVar14 & 0xfffffffe;
      uVar14 = uVar14 & 0xfffffffc;
      iVar2 = uVar4 - 8;
      puVar1[7] = puVar1[7] - uVar14;
      puVar16 = (uint *)(iVar2 + uVar14);
      uVar5 = puVar16[1];
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar13 = (uint *)(uVar5 << 0x1f);
      if ((int)puVar13 < 0) {
        *puVar16 = uVar14;
        puVar16[1] = uVar5 | 2;
      }
      else {
        uVar5 = uVar5 & 0xfffffffc;
        puVar13 = (uint *)((int)puVar16 + uVar5);
        if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar5) != uVar5) goto LAB_0ca56cd8;
        uVar18 = puVar16[3];
        if (uVar18 == 0) goto LAB_0ca56d04;
        uVar19 = puVar16[2];
        *(uint *)(uVar18 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar16[3];
        }
        uVar14 = uVar14 + uVar5;
        *(uint *)(uVar4 - 4) = *(uint *)(uVar4 - 4) & 3 | uVar14;
        *puVar13 = uVar14;
        puVar16 = puVar13;
      }
      if (*(int *)(uVar4 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar4 - 8);
        uVar5 = *(uint *)(iVar2 + 4);
        puVar13 = (uint *)(uVar5 << 0x1f);
        if ((int)puVar13 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar4 - 8) != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar18 = *(uint *)(iVar2 + 0xc);
        if (uVar18 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar2 + 8);
        *(int *)(uVar18 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar14 = uVar14 + (uVar5 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar14;
        *puVar16 = uVar14;
      }
      uVar4 = *(uint *)(iVar2 + 4);
      uVar14 = uVar4 & 0xfffffffc;
      uVar5 = uVar4;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar5 = uVar4 << 0x1f;
      if ((int)uVar5 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar7 = iVar10 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar10 = 0x120;
      }
      uVar5 = iVar10 + (int)puVar1;
      uVar24 = CONCAT44(iVar7 + (int)puVar1,iVar2);
      uVar18 = iVar7 + (int)puVar1;
      uVar19 = *(uint *)(uVar5 + 0x34);
      if (*(uint *)(uVar5 + 0x34) == 0) {
        uVar18 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar19;
        uVar5 = *(uint *)(uVar4 + 4);
        if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar14 <= uVar5)) {
          *(int *)(uVar18 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar4;
          *(uint *)(iVar2 + 0xc) = uVar18;
          *(int *)(uVar4 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar5 = *(uint *)(uVar4 + 8);
        uVar18 = uVar4;
        uVar19 = uVar5;
      } while (uVar5 != 0);
    }
    *(int *)(uVar4 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar5;
    *(uint *)(iVar2 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar1), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar13);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar18 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar24;
      *(int *)(uVar5 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar18;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar6;
}


