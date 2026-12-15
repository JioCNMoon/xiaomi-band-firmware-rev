// FUN_0c364d90 @ 0xc364d90  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c364d90(int *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  undefined4 *puVar10;
  uint unaff_r5;
  code *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *unaff_r6;
  uint *unaff_r7;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint in_lr;
  uint uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_22 [2];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  puVar16 = (uint *)&stack0xffffffec;
  puVar2 = &uStack_18;
  if (param_2 == 0) goto LAB_0c364d9a;
  if (param_1 == (int *)0x0) {
    in_lr = 0xc364e8d;
    FUN_0ca3dfe4(0x2cc001f4,0xba,0);
    param_1 = (int *)((int)unaff_r6 * 0x1000);
    uStack_3c = (int)unaff_r6 << 7;
    puVar16 = &uStack_3c;
    puVar4 = &uStack_40;
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cc0041c,0x2cda144c,(short)param_1[2]);
    }
    puVar12 = (undefined4 *)*puRam20102d6c;
    puVar13 = puRam20102d6c;
    while (bVar21 = puVar13 != (undefined4 *)0x20102d6c, puVar10 = puVar13, puVar13 = puVar12,
          bVar21) {
      while (param_1 == (int *)puVar10[2]) {
        iVar3 = FUN_0c367338(7);
        if (iVar3 != 0) {
          FUN_0ca4ef40(7,0,0x2cc00438,0x2cda1430,*(undefined2 *)(puVar10 + 0xc));
        }
        FUN_0c364d90(puVar10,1);
        bVar21 = puVar13 == (undefined4 *)0x20102d6c;
        puVar10 = puVar13;
        puVar13 = (undefined4 *)*puVar13;
        if (bVar21) goto LAB_0c364ef0;
      }
      puVar12 = (undefined4 *)*puVar13;
    }
LAB_0c364ef0:
    if (*(ushort *)(param_1 + 2) - 1 < 0x1c) {
      uRam20102d68 = uRam20102d68 & ~(1 << (*(ushort *)(param_1 + 2) & 0xff));
    }
    piVar6 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar6;
    *piVar6 = *param_1;
    register0x00000054 = (BADSPACEBASE *)&uStack_20;
    unaff_r4 = uStack_3c;
    unaff_r7 = puVar2;
    goto FUN_0ca56d98;
  }
  iVar3 = param_1[0x1b];
  if (iVar3 == 0) {
LAB_0c364d9a:
    puVar4 = (uint *)FUN_0c367338(7);
    if (puVar4 == (uint *)0x0) goto LAB_0c364da4;
LAB_0c364e0a:
    uStack_1c = (uint)*(byte *)((int)param_1 + 0x71);
    uStack_20 = (uint)*(ushort *)(param_1 + 0xc);
    puVar4 = (uint *)FUN_0ca4ef40(7,0,0x2cc003b0,0x2cda15ac);
    cVar19 = *(char *)((int)param_1 + 0x71);
  }
  else {
    iVar7 = *(int *)(iVar3 + 0x4c);
    if (*(int *)(iVar3 + 0x4c) == 0) {
      iVar7 = iVar3;
    }
    if ((*(int *)(iVar3 + 0x50) == 0) ||
       (pcVar11 = *(code **)(*(int *)(iVar3 + 0x50) + 8), pcVar11 == (code *)0x0))
    goto LAB_0c364d9a;
    uStack_20 = 0;
    (*pcVar11)(iVar7,(int)param_1 + 0x25,(short)param_1[0xb],(short)param_1[0xc]);
    puVar4 = (uint *)FUN_0c367338(7);
    if (puVar4 != (uint *)0x0) goto LAB_0c364e0a;
LAB_0c364da4:
    cVar19 = *(char *)((int)param_1 + 0x71);
  }
  if (cVar19 != '\x01') {
    if (cVar19 == '\x02') {
      *(undefined1 *)((int)param_1 + 0x71) = 3;
      if ((char)param_1[0x1c] != '\x03') {
        return puVar4;
      }
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        uStack_20 = (uint)*(ushort *)(param_1 + 0xc);
        FUN_0ca4ef40(7,0,0x2cc003ec,0x2cda15ac);
      }
    }
    else if (cVar19 != '\0') {
      return puVar4;
    }
    puVar2 = (uint *)param_1[4];
    if (puVar2 != (uint *)0x0) {
      puVar2 = (uint *)FUN_0c353264();
      param_1[4] = 0;
    }
    if (*(byte *)(param_1 + 0x1c) - 1 < 2) {
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        uStack_18 = (uint)*(ushort *)(param_1 + 0xc);
        FUN_0ca4ef40(7,0,0x2cbffe90,0x2cda15d4);
      }
      puVar2 = (uint *)FUN_0c360b88(*(undefined2 *)((int)param_1 + 0x2e));
    }
    if (param_1[3] != 0) {
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        uStack_18 = (uint)*(ushort *)(param_1 + 0xc);
        FUN_0ca4ef40(7,0,0x2cbffec0,0x2cda15d4);
      }
      puVar2 = (uint *)FUN_0c348ed4(param_1[3],0xc364c45);
      *(undefined1 *)((int)param_1 + 0x71) = 3;
    }
    if ((short)param_1[5] == 0) {
      param_1[0x1b] = 0;
      return puVar2;
    }
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      uStack_18 = (uint)*(ushort *)(param_1 + 5);
      FUN_0ca4ef40(7,0,0x2cbffef4,0x2cda15d4);
    }
    puVar2 = (uint *)FUN_0ca57f88(param_1[6]);
    *(undefined2 *)(param_1 + 5) = 0;
    param_1[0x1b] = 0;
    return puVar2;
  }
  FUN_0c3641bc(param_1);
  iVar3 = FUN_0c367338(6);
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc00330,(short)param_1[0xc]);
  }
  FUN_0c3510f0(uRam20102d64,(short)param_1[0xc]);
  piVar6 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar6;
  *piVar6 = *param_1;
  puVar4 = puVar2;
FUN_0ca56d98:
  puVar2 = puRam20133f48;
  cVar20 = SCARRY4((int)puVar4,4);
  cVar19 = (int)puVar16 < 0;
  *(uint *)((int)register0x00000054 + -4) = (uint)unaff_r7;
  uVar9 = 0x20133f48;
  uVar15 = *(uint *)((int)register0x00000054 + -4);
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint *)((int)register0x00000054 + -8) = uVar15;
  puVar4 = (uint *)((int)register0x00000054 + -0xc);
  *puVar4 = unaff_r5;
  puVar16 = (uint *)((int)register0x00000054 + -0x10);
  *puVar16 = unaff_r4;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    puVar4 = (uint *)uVar22;
    if (cVar19 != cVar20) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    *(uint *)((int)register0x00000054 + -0x14) = uVar15;
    *(uint **)((int)register0x00000054 + -0x18) = puVar16;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar2;
    *(int **)((int)register0x00000054 + -0x24) = param_1;
    puVar17 = (uint *)((int)register0x00000054 + -0x28);
    *puVar17 = uVar9;
    piVar6 = (int *)(puVar4[1] & 0xfffffffc);
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar6) {
        param_1 = (int *)puVar4[3];
        puVar2 = (uint *)param_1[2];
        if (puVar2 != puVar4) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar6 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar2[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar6;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(int **)(iVar3 + 0xc) = piVar6;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar6) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar6;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_1,(int)piVar6);
        if (piVar6 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar15 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar16 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      puVar4 = (uint *)uVar22;
      puVar16[-1] = uVar15;
      puVar16[-2] = (uint)puVar16;
      puVar16[-3] = (uint)unaff_r6;
      puVar16[-4] = (uint)puVar2;
      puVar16[-5] = (uint)param_1;
      param_1 = (int *)0x0;
      puVar17 = puVar16 + -0x14;
      puVar16[-0x13] = 0;
      puVar16[-0x12] = 0;
      puVar16[-0x11] = 0;
      puVar16[-0x10] = 0;
      puVar16[-0xf] = 0;
      puVar16[-0xe] = 0;
      puVar16[-0x14] = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,puVar16 + -0x14);
      iVar7 = *(int *)(iVar3 + 0x14);
      puVar16[-0x10] = puVar16[-0x10] + 0x170;
      iVar8 = *(int *)(iVar3 + 0x18);
      uVar5 = *(undefined4 *)(iVar3 + 0x164);
      puVar16[-0x14] = iVar7 + 0x170;
      puVar16[-0xe] = iVar8 + 0x170;
      FUN_0ca56148(puVar16 + -0xd,uVar5);
      piVar6 = (int *)(puVar16[-0x10] + puVar16[-0xf]);
      cVar19 = SBORROW4((int)piVar6,(int)puVar16[-0x14]);
      puVar16[-0x10] = puVar16[-0x10] - puVar16[-8];
      puVar16[-0xf] = puVar16[-8] + puVar16[-0xf];
      if (piVar6 == (int *)puVar16[-0x14]) {
        uVar9 = puVar16[-0x13];
        uVar15 = puVar16[-0x12];
        uVar14 = puVar16[-0x11];
        *puVar4 = puVar16[-0x14];
        puVar4[1] = uVar9;
        puVar4[2] = uVar15;
        puVar4[3] = uVar14;
        uVar9 = puVar16[-0xf];
        uVar15 = puVar16[-0xe];
        puVar4[4] = puVar16[-0x10];
        puVar4[5] = uVar9;
        puVar4[6] = uVar15;
        return puVar4;
      }
      uVar9 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar19 == '\0') {
        puVar16[-0x15] = uVar9;
        puVar16[-0x16] = (uint)(puVar16 + -0x14);
        puVar16[-0x17] = 0;
        FUN_0ca5553c(uVar5,puVar16 + -0x1f);
        puVar16[-0x22] = puVar16[-0x1b];
        puVar16[-0x23] = puVar16[-0x1e];
        puVar16[-0x24] = puVar16[-0x1d];
        puVar16[-0x25] = puVar16[-0x1f];
        puVar16[-0x26] = puVar16[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  uVar15 = *puVar16;
  uVar14 = *puVar4;
  *(uint *)((int)register0x00000054 + -4) = *(uint *)((int)register0x00000054 + -4);
  *(uint *)((int)register0x00000054 + -8) = *(uint *)((int)register0x00000054 + -8);
  *puVar4 = (uint)unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = uVar14;
  *(uint *)((int)register0x00000054 + -0x14) = uVar15;
  puVar16 = (uint *)((int)register0x00000054 + -0x38);
  if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar2);
    if (iVar3 < 0) {
      uVar15 = 0;
      piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,param_1);
      uVar15 = param_1[-1];
      unaff_r6 = (uint *)(uVar15 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar16,0,0x20);
        FUN_0c9e8620(0,puVar16,8,0);
        *(int **)((int)register0x00000054 + -0x60) = param_1;
        *(uint *)((int)register0x00000054 + -0x40) = *(uint *)((int)register0x00000054 + -0x1c);
        *(uint *)((int)register0x00000054 + -0x44) = *(uint *)((int)register0x00000054 + -0x20);
        uVar9 = 0x2ce28000;
        *(uint *)((int)register0x00000054 + -0x48) = *(uint *)((int)register0x00000054 + -0x24);
        *(uint *)((int)register0x00000054 + -0x4c) = *(uint *)((int)register0x00000054 + -0x28);
        *(uint *)((int)register0x00000054 + -0x50) = *(uint *)((int)register0x00000054 + -0x2c);
        *(uint *)((int)register0x00000054 + -0x54) = *(uint *)((int)register0x00000054 + -0x30);
        *(uint *)((int)register0x00000054 + -0x58) = *(uint *)((int)register0x00000054 + -0x34);
        *(uint *)((int)register0x00000054 + -0x5c) = *puVar16;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      param_1[-1] = uVar15 & 0xfffffffe;
      uVar15 = uVar15 & 0xfffffffc;
      piVar6 = param_1 + -2;
      puVar2[7] = puVar2[7] - uVar15;
      puVar16 = (uint *)((int)piVar6 + uVar15);
      uVar9 = puVar16[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar15;
        puVar16[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar14 = puVar16[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar18 = puVar16[2];
        *(uint *)(uVar14 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar16[3];
        }
        uVar15 = uVar15 + uVar9;
        param_1[-1] = param_1[-1] & 3U | uVar15;
        *unaff_r6 = uVar15;
        puVar16 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar6 = (int *)((int)piVar6 - param_1[-2]);
        uVar9 = piVar6[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = piVar6[3];
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar6[2];
        *(int *)(uVar14 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar6[3];
        }
        uVar15 = uVar15 + (uVar9 & 0xfffffffc);
        piVar6[1] = piVar6[1] & 3U | uVar15;
        *puVar16 = uVar15;
      }
      uVar15 = piVar6[1];
      uVar14 = uVar15 & 0xfffffffc;
      uVar9 = uVar15;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar15 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
        iVar3 = iVar7 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar2;
      uVar22 = CONCAT44(iVar3 + (int)puVar2,piVar6);
      uVar18 = iVar3 + (int)puVar2;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar15 = uVar1;
        uVar9 = *(uint *)(uVar15 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar14 <= uVar9)) {
          *(int **)(uVar18 + 8) = piVar6;
          piVar6[2] = uVar15;
          piVar6[3] = uVar18;
          *(int **)(uVar15 + 0xc) = piVar6;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar15 + 8);
        uVar18 = uVar15;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int **)(uVar15 + 8) = piVar6;
    piVar6[2] = uVar9;
    piVar6[3] = uVar15;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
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
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar22;
      *(int *)(uVar9 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar14;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


