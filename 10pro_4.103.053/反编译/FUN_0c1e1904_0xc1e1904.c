// FUN_0c1e1904 @ 0xc1e1904  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e1904(undefined4 param_1,uint *param_2,int param_3,uint param_4,uint *param_5,
                   char param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  uint *unaff_r5;
  undefined4 uVar14;
  uint *unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar15;
  char *pcVar16;
  uint *puVar17;
  undefined4 in_lr;
  char cVar18;
  char cVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined8 uVar22;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  
  cVar18 = param_6;
  uStack_2c = param_5;
  puVar3 = puRam200cec88;
  if (puRam200cec88 == (uint *)0x200cec88) {
    if (param_6 == '\0') goto LAB_0c1e198a;
    if (param_6 != '\x01') {
      cVar18 = '\x01';
      goto LAB_0c1e198a;
    }
  }
  else {
    do {
      if ((((uint *)(uint)(byte)puVar3[2] == param_2) && (param_4 == puVar3[4])) &&
         (iVar2 = FUN_0ca4ed90(puVar3[3],param_3,param_4), iVar2 == 0)) {
        pcVar7 = (char *)puVar3[5];
        pcVar16 = (char *)(param_3 + 1);
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
          pcVar16 = pcVar7;
        }
        if (*(char *)((int)puVar3 + 0x25) == '\0') {
          puVar8 = (uint *)0x0;
          if (cVar18 == '\x01') {
            return (uint *)0x0;
          }
        }
        else if (cVar18 == '\0') {
          puVar8 = (uint *)FUN_0c1e111c(pcVar16,param_2,uStack_2c,0);
        }
        else {
          if (cVar18 == '\x01') goto LAB_0c1e1984;
          puVar8 = (uint *)FUN_0c1e111c(pcVar16,param_2,uStack_2c,1);
        }
        if (puVar3[10] != 0xffffffff) {
          if (puVar3[10] == 0xfffffffd) {
            puVar3[10] = 0xfffffffe;
          }
          return puVar8;
        }
        FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,(char)puVar3[2],puVar3[5]);
        puVar8 = (uint *)puVar3[1];
        *(uint **)(*puVar3 + 4) = puVar8;
        *puVar8 = *puVar3;
        FUN_0ca57f88(puVar3[3]);
        FUN_0ca57f88(puVar3[5]);
        FUN_0ca57f88(puVar3[6]);
        FUN_0ca57f88(puVar3[0xb2]);
        cVar19 = SCARRY4((int)&uStack_30,0xc);
        cVar18 = (int)&stack0xffffffdc < 0;
        param_2 = puVar3;
        uStack_30 = unaff_r4;
        unaff_r4 = unaff_r7;
        goto FUN_0ca56d98;
      }
      puVar3 = (uint *)*puVar3;
    } while (puVar3 != (uint *)0x200cec88);
    if (cVar18 == '\0') goto LAB_0c1e198a;
    if (cVar18 != '\x01') {
      cVar18 = '\x01';
      goto LAB_0c1e198a;
    }
  }
LAB_0c1e1984:
  cVar18 = '\x02';
LAB_0c1e198a:
  puVar3 = uStack_2c;
  puVar8 = (uint *)FUN_0ca57fd4(0x100);
  if (puVar8 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2cbce138,0x10c,0);
    cVar19 = SBORROW4((int)param_2,0xd7);
    cVar18 = (int)((int)param_2 - 0xd7U) < 0;
    FUN_0ca4ef40((short)param_2[5]);
    puVar3 = (uint *)param_2[1];
    *(uint **)(*param_2 + 4) = puVar3;
    *puVar3 = *param_2;
    FUN_0ca57f88(param_2[3]);
    FUN_0ca57f88(param_2[5]);
    FUN_0ca57f88(param_2[6]);
    FUN_0ca57f88(param_2[0xb2]);
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
    unaff_r5 = uStack_2c;
    unaff_r6 = puStack_28;
    in_lr = unaff_r4;
  }
  else {
    uVar13 = (int)param_2 - 1U & 0xff;
    if (uVar13 < 0xc) {
      uVar5 = *(undefined1 *)(uVar13 + 0x2cd78aa0);
    }
    else {
      uVar5 = 1;
    }
    uStack_2c = (uint *)(uint)CONCAT11(cVar18,uVar5);
    puStack_28 = puVar3;
    iVar2 = FUN_0c913260(0x16,0x18,&uStack_2c,0xc,puVar8,0x100);
    param_2 = puVar8;
    if (iVar2 == 0) {
      cVar19 = SCARRY4((int)&uStack_30,0x14);
      cVar18 = (int)&stack0xffffffe4 < 0;
      uStack_30 = unaff_r4;
      unaff_r4 = unaff_r7;
    }
    else {
      FUN_0c1dcc38(0xb,puVar8,iVar2);
      cVar19 = SCARRY4((int)&uStack_30,0x14);
      cVar18 = (int)&stack0xffffffe4 < 0;
      uStack_30 = unaff_r4;
      unaff_r4 = unaff_r7;
    }
  }
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r4;
  uVar13 = 0x20133f48;
  uVar15 = *(undefined4 *)((int)register0x00000054 + -4);
  if (param_2 == (uint *)0x0) {
    return puRam20133f48;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar15;
  puVar20 = (undefined4 *)((int)register0x00000054 + -0xc);
  *puVar20 = unaff_r5;
  puVar8 = (uint *)((int)register0x00000054 + -0x10);
  *puVar8 = uStack_30;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar15 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    puVar17 = (uint *)uVar22;
    if (cVar18 != cVar19) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar15;
    *(uint **)((int)register0x00000054 + -0x18) = puVar8;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar3;
    *(uint **)((int)register0x00000054 + -0x24) = param_2;
    puVar21 = (uint *)((int)register0x00000054 + -0x28);
    *puVar21 = uVar13;
    puVar11 = (uint *)(puVar17[1] & 0xfffffffc);
    if ((puVar17[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        param_2 = (uint *)puVar17[3];
        puVar3 = (uint *)param_2[2];
        if (puVar3 != puVar17) goto LAB_0ca56e2e;
        param_2 = (uint *)param_2[1];
        if (puVar11 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (uint *)puVar3[2];
        if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar11;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar3) {
          *(uint **)(iVar2 + 0xc) = puVar11;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar3;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar11;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_2[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (uint *)(param_2[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_2,(int)puVar11);
        if (puVar11 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar15 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar8 = puVar21;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      puVar17 = (uint *)uVar22;
      puVar8[-1] = uVar15;
      puVar8[-2] = (uint)puVar8;
      puVar8[-3] = (uint)unaff_r6;
      puVar8[-4] = (uint)puVar3;
      puVar8[-5] = (uint)param_2;
      param_2 = (uint *)0x0;
      puVar21 = puVar8 + -0x14;
      puVar8[-0x13] = 0;
      puVar8[-0x12] = 0;
      puVar8[-0x11] = 0;
      puVar8[-0x10] = 0;
      puVar8[-0xf] = 0;
      puVar8[-0xe] = 0;
      puVar8[-0x14] = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,puVar8 + -0x14);
      iVar10 = *(int *)(iVar2 + 0x14);
      puVar8[-0x10] = puVar8[-0x10] + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar15 = *(undefined4 *)(iVar2 + 0x164);
      puVar8[-0x14] = iVar10 + 0x170;
      puVar8[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar8 + -0xd,uVar15);
      puVar11 = (uint *)(puVar8[-0x10] + puVar8[-0xf]);
      cVar18 = SBORROW4((int)puVar11,(int)puVar8[-0x14]);
      puVar8[-0x10] = puVar8[-0x10] - puVar8[-8];
      puVar8[-0xf] = puVar8[-8] + puVar8[-0xf];
      if (puVar11 == (uint *)puVar8[-0x14]) {
        uVar13 = puVar8[-0x13];
        uVar4 = puVar8[-0x12];
        uVar6 = puVar8[-0x11];
        *puVar17 = puVar8[-0x14];
        puVar17[1] = uVar13;
        puVar17[2] = uVar4;
        puVar17[3] = uVar6;
        uVar13 = puVar8[-0xf];
        uVar4 = puVar8[-0xe];
        puVar17[4] = puVar8[-0x10];
        puVar17[5] = uVar13;
        puVar17[6] = uVar4;
        return puVar17;
      }
      uVar14 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar18 == '\0') {
        puVar8[-0x15] = uVar14;
        puVar8[-0x16] = (uint)(puVar8 + -0x14);
        puVar8[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar8 + -0x1f);
        puVar8[-0x22] = puVar8[-0x1b];
        puVar8[-0x23] = puVar8[-0x1e];
        puVar8[-0x24] = puVar8[-0x1d];
        puVar8[-0x25] = puVar8[-0x1f];
        puVar8[-0x26] = puVar8[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  uVar15 = *puVar8;
  uVar14 = *puVar20;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *puVar20 = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar15;
  puVar20 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar3[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar2 = FUN_0ca42594(puVar3);
    if (iVar2 < 0) {
      uVar4 = 0;
      puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_2);
      uVar4 = param_2[-1];
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar20,0,0x20);
        FUN_0c9e8620(0,puVar20,8,0);
        *(uint **)((int)register0x00000054 + -0x60) = param_2;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x20);
        uVar13 = 0x2ce28000;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x50) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x54) =
             *(undefined4 *)((int)register0x00000054 + -0x30);
        *(undefined4 *)((int)register0x00000054 + -0x58) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = *puVar20;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_2[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      puVar8 = param_2 + -2;
      puVar3[7] = puVar3[7] - uVar4;
      puVar17 = (uint *)((int)puVar8 + uVar4);
      uVar13 = puVar17[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar4;
        puVar17[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar6 = puVar17[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar9 = puVar17[2];
        *(uint *)(uVar6 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar17[3];
        }
        uVar4 = uVar4 + uVar13;
        param_2[-1] = param_2[-1] & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar17 = unaff_r6;
      }
      if ((int)(param_2[-1] << 0x1e) < 0) {
        puVar8 = (uint *)((int)puVar8 - param_2[-2]);
        uVar13 = puVar8[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar8[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar8[2];
        *(uint *)(uVar6 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar8[3];
        }
        uVar4 = uVar4 + (uVar13 & 0xfffffffc);
        puVar8[1] = puVar8[1] & 3 | uVar4;
        *puVar17 = uVar4;
      }
      uVar4 = puVar8[1];
      uVar6 = uVar4 & 0xfffffffc;
      uVar13 = uVar4;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar4 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar2 = iVar10 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar3;
      uVar22 = CONCAT44(iVar2 + (int)puVar3,puVar8);
      uVar9 = iVar2 + (int)puVar3;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar13 = *(uint *)(uVar4 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar6 <= uVar13)) {
          *(uint **)(uVar9 + 8) = puVar8;
          puVar8[2] = uVar4;
          puVar8[3] = uVar9;
          *(uint **)(uVar4 + 0xc) = puVar8;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar4 + 8);
        uVar9 = uVar4;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(uint **)(uVar4 + 8) = puVar8;
    puVar8[2] = uVar13;
    puVar8[3] = uVar4;
LAB_0ca56be2:
    while (puVar8 = (uint *)FUN_0ca42720(puVar3), (int)puVar8 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar6;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar8;
}


