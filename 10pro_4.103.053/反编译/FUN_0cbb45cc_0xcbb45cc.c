// FUN_0cbb45cc @ 0xcbb45cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb45cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (*(byte *)((int)param_3 + 6) - 1 < 0x1e) {
    iVar7 = FUN_0cbb5514(param_3);
    if (iVar7 == 0) {
      iVar7 = FUN_0cbb5f3c(0x48);
      func_0x0cbbb510(iVar7,0,0x48);
      *(undefined4 *)(iVar7 + 0x10) = *param_3;
      uVar2 = *(undefined2 *)(param_3 + 1);
      *(undefined2 *)(iVar7 + 2) = 3;
      *(undefined2 *)(iVar7 + 0x14) = uVar2;
      *(undefined1 *)(iVar7 + 0x17) = 2;
      *(undefined **)(iVar7 + 0xc) = &UNK_0cbb5d89;
      *(undefined4 *)(iVar7 + 0x44) = param_3[3];
      FUN_0cbb545c(iVar7 + 0x18);
      FUN_0cb79c80(iVar7);
      uVar18 = *puRam2014fb34;
      iVar7 = FUN_0cb5fbec(0x1c);
      FUN_0cb5fc0c(uVar18,iVar7);
      *(undefined4 *)(iVar7 + 0x16) = *param_3;
      bVar12 = *(byte *)(iVar7 + 0x15) | 1;
      *(undefined2 *)(iVar7 + 0x1a) = *(undefined2 *)(param_3 + 1);
      *(byte *)(iVar7 + 0x15) = bVar12;
    }
    else {
      bVar12 = *(byte *)(iVar7 + 0x15);
    }
    *(byte *)((int)param_3 + 6) = bVar12 & 1 ^ 1 | (byte)((*(byte *)((int)param_3 + 6) & 0x7f) << 1)
    ;
    iVar8 = FUN_0cbb554c(iVar7);
    if (iVar8 == 0) {
      bVar12 = *(byte *)((int)param_3 + 7);
      uVar2 = *(undefined2 *)(param_3 + 4);
      cVar20 = *(char *)(param_3 + 2);
      uVar1 = *(undefined1 *)((int)param_3 + 6);
      uVar18 = param_3[5];
      puVar5 = (undefined4 *)FUN_0cb5fbec(0x18);
      FUN_0cb5fc0c(iVar7,puVar5);
      *(undefined1 *)(puVar5 + 5) = uVar1;
      *(ushort *)(puVar5 + 1) = (ushort)bVar12;
      uVar9 = *(ushort *)((int)puVar5 + 10);
      if (cVar20 != '\0') {
        uVar9 = uVar9 | 0x80;
      }
      *(undefined2 *)((int)puVar5 + 6) = 7;
      *(undefined1 *)((int)puVar5 + 0x16) = 1;
      *(ushort *)((int)puVar5 + 10) = uVar9 | 1;
      *(undefined1 *)((int)puVar5 + 0x15) = 0;
      *puVar5 = uVar18;
      *(undefined2 *)(puVar5 + 3) = uVar2;
      FUN_0cbb5bd0(iVar7,puVar5,1,0);
      puVar5[4] = param_3[3];
      if (*(char *)(iVar7 + 0x14) == '\x03') {
        if (*(char *)((int)puVar5 + 0x15) == '\0') {
          FUN_0cbb56d4(iVar7,puVar5,0x82,0xf);
          FUN_0cbb5340(iVar7,0x80ef,*(undefined1 *)(puVar5 + 5));
          *(undefined1 *)((int)puVar5 + 0x15) = 2;
        }
      }
      else if (*(char *)(iVar7 + 0x14) == '\x02') {
        FUN_0cbb55f4(iVar7,0x3f,0);
        *(undefined1 *)(iVar7 + 0x14) = 1;
        *(byte *)(iVar7 + 0x15) = *(byte *)(iVar7 + 0x15) | 2;
      }
    }
    else {
      uStack_30 = 0xd;
      FUN_0cbb5c34(param_3[5],param_3,*(undefined1 *)((int)param_3 + 6),
                   *(undefined2 *)(iVar7 + 0x10));
    }
  }
  else {
    uStack_30 = 0xe;
    FUN_0cbb5c34(param_3[5],param_3,(*(byte *)((int)param_3 + 6) & 0x7f) << 1,0);
  }
  puVar6 = puRam20133f48;
  cVar21 = SCARRY4((int)&uStack_28,4);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar14 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    puVar5 = (undefined4 *)(puVar15[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar15[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar5) {
        param_3 = (undefined4 *)puVar15[3];
        puVar6 = (uint *)param_3[2];
        if (puVar6 != puVar15) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar5 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar6[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar5;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(undefined4 **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_3,(int)puVar5);
        if (puVar5 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(undefined4 **)((int)puVar4 + -0x14) = param_3;
      param_3 = (undefined4 *)0x0;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar8 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar7 + 0x18);
      uVar18 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      puVar5 = (undefined4 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar20 = SBORROW4((int)puVar5,(int)*(undefined4 **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar5 == *(undefined4 **)((int)puVar4 + -0x50)) {
        uVar14 = *(uint *)((int)puVar4 + -0x4c);
        uVar10 = *(uint *)((int)puVar4 + -0x48);
        uVar11 = *(uint *)((int)puVar4 + -0x44);
        *puVar15 = *(uint *)((int)puVar4 + -0x50);
        puVar15[1] = uVar14;
        puVar15[2] = uVar10;
        puVar15[3] = uVar11;
        uVar14 = *(uint *)((int)puVar4 + -0x3c);
        uVar10 = *(uint *)((int)puVar4 + -0x38);
        puVar15[4] = *(uint *)((int)puVar4 + -0x40);
        puVar15[5] = uVar14;
        puVar15[6] = uVar10;
        return puVar15;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar10 = 0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_3);
      uVar10 = param_3[-1];
      puVar4 = (uint *)(uVar10 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      param_3[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar5 = param_3 + -2;
      puVar6[7] = puVar6[7] - uVar10;
      puVar15 = (uint *)((int)puVar5 + uVar10);
      uVar14 = puVar15[1];
      unaff_r6 = puVar4;
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar10;
        puVar15[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar11 = puVar15[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar11 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar10 = uVar10 + uVar14;
        param_3[-1] = param_3[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar15 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar5 = (undefined4 *)((int)puVar5 - param_3[-2]);
        uVar14 = puVar5[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar7 = puVar5[2];
        *(int *)(uVar11 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + (uVar14 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar10;
        *puVar15 = uVar10;
      }
      uVar10 = puVar5[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar14 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar10 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar14 = iVar8 + (int)puVar6;
      uVar22 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar17 = iVar7 + (int)puVar6;
      uVar3 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar3;
        uVar14 = *(uint *)(uVar10 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
          *(undefined4 **)(uVar17 + 8) = puVar5;
          puVar5[2] = uVar10;
          puVar5[3] = uVar17;
          *(undefined4 **)(uVar10 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar10 + 8);
        uVar17 = uVar10;
        uVar3 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar5;
    puVar5[2] = uVar14;
    puVar5[3] = uVar10;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar22;
      *(int *)(uVar14 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


