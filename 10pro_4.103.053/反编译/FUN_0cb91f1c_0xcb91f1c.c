// FUN_0cb91f1c @ 0xcb91f1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91f1c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar14;
  ushort uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar13 = uRam2ce9d67c;
  uVar20 = uRam2ce9d678;
  uVar19 = uRam2ce9d674;
  if (param_3[6] == 0) {
    *param_3 = uRam2ce9d670;
    param_3[1] = uVar19;
    param_3[2] = uVar20;
    param_3[3] = uVar13;
  }
  uVar15 = *(ushort *)((int)param_3 + 0x16);
  if ((uVar15 & 0x3f) == 0) {
    puVar4 = puRam2014f7c4;
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar4 + 6) == 0x1101) &&
           (uVar15 == (*(ushort *)(puVar4[4] + 0x10) & 0xffc0))) goto LAB_0cb91f64;
        puVar14 = puVar4 + -2;
        puVar4 = (undefined4 *)*puVar14;
      } while ((undefined4 *)*puVar14 != (undefined4 *)0x0);
      puVar4 = puRam2014f7c4;
      do {
        if (((*(short *)((int)puVar4 + 6) == 0x1101) &&
            ((int)((uint)*(ushort *)(puVar4 + 2) << 0x1e) < 0)) &&
           ((iVar6 = FUN_0ca4ed90(puVar4[4],param_3,0x10), iVar6 == 0 &&
            (iVar6 = FUN_0ca4ed90(param_3 + 4,*puVar4,6), iVar6 == 0)))) goto LAB_0cb91f64;
        puVar4 = (undefined4 *)puVar4[-2];
      } while (puVar4 != (undefined4 *)0x0);
    }
  }
  else {
    puVar4 = puRam2014f7c4;
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        while (*(short *)((int)puVar4 + 6) != 0x1101) {
          puVar14 = puVar4 + -2;
          puVar4 = (undefined4 *)*puVar14;
          if ((undefined4 *)*puVar14 == (undefined4 *)0x0) goto LAB_0cb91fa0;
        }
        if (*(ushort *)(puVar4[4] + 0x10) == uVar15) goto LAB_0cb91f64;
        puVar14 = puVar4 + -2;
        puVar4 = (undefined4 *)*puVar14;
      } while ((undefined4 *)*puVar14 != (undefined4 *)0x0);
LAB_0cb91fa0:
      puVar4 = puRam2014f7c4;
      do {
        if (((*(short *)((int)puVar4 + 6) == 0x1101) &&
            (((uVar15 & 0x3f ^ *(ushort *)(puVar4[4] + 0x10)) & 0x3f) == 0)) &&
           (iVar6 = FUN_0ca4ed90(*puVar4,param_3 + 4,6), iVar6 == 0)) goto LAB_0cb91f64;
        puVar4 = (undefined4 *)puVar4[-2];
      } while (puVar4 != (undefined4 *)0x0);
    }
  }
  puVar4 = param_3 + 4;
  iStack_30 = 0x30;
  iVar6 = FUN_0cb8b3c0(puVar4,0x1101,0x10,1);
  if (iVar6 == 0) {
    if (pcRam2014f8a4 != (code *)0x0) {
      (*pcRam2014f8a4)(puVar4,*(undefined2 *)((int)param_3 + 0x16),0);
    }
  }
  else {
    puVar14 = *(undefined4 **)(iVar6 + 0x10);
    uVar1 = *(undefined2 *)((int)param_3 + 0x16);
    *(undefined1 *)((int)puVar14 + 0x13) = 0x10;
    *(undefined2 *)(puVar14 + 4) = uVar1;
    puVar14[6] = param_3[8];
    uVar13 = param_3[3];
    uVar19 = param_3[1];
    uVar20 = param_3[2];
    *puVar14 = *param_3;
    puVar14[1] = uVar19;
    puVar14[2] = uVar20;
    puVar14[3] = uVar13;
    uVar15 = *(ushort *)((int)param_3 + 0x16) & 0x3f;
    if ((*(ushort *)((int)param_3 + 0x16) & 0x3f) == 0) {
      if ((param_3[6] == 0) || (iVar10 = FUN_0ca4ed90(param_3[6],0x2ce9d660,0x10), iVar10 == 0)) {
        *(undefined2 *)(iVar6 + 4) = 5;
        uStack_2c = 0xcb91b35;
        iStack_30 = iVar6;
        FUN_0cb7cf68(puVar4,0x1101,0);
      }
      else {
        iVar10 = FUN_0cbb5f3c(0x10);
        FUN_0cb88e8c(iVar10,param_3[6],uVar15);
        *(undefined2 *)(iVar6 + 4) = 5;
        uStack_2c = 0xcb91b35;
        iStack_30 = iVar6;
        FUN_0cb7cf68(puVar4,0x1101,iVar10,uVar15);
        if (iVar10 != 0) {
          FUN_0cbb5f4c(iVar10);
        }
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_0cbb5f3c(0x18);
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[2] = 0;
      *puVar7 = param_3[4];
      *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_3 + 5);
      uVar15 = *(ushort *)(puVar14 + 4);
      puVar7[5] = &UNK_0cb92261;
      *(undefined2 *)(puVar7 + 4) = 0x3de;
      *(byte *)((int)puVar7 + 6) = (byte)(((uint)uVar15 << 0x1a) >> 0x1b);
      puVar7[3] = puVar14[6];
      FUN_0cbb5e3c();
      if (pcRam2014f8a4 != (code *)0x0) {
        (*pcRam2014f8a4)(puVar4,*(undefined2 *)(puVar14 + 4),1);
      }
    }
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar22 = SCARRY4((int)&uStack_28,4);
  cVar21 = (int)&stack0xffffffdc < 0;
  uVar12 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar23 >> 0x20);
    puVar16 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar4 = (undefined4 *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar12;
    if ((puVar16[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_3 = (undefined4 *)puVar16[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar16) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar4 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar5[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar23 >> 0x20);
      puVar16 = (uint *)uVar23;
      *(undefined4 *)((int)puVar3 + -4) = uVar19;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = param_3;
      param_3 = (undefined4 *)0x0;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar19 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar19);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar21 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar16 = *(uint *)((int)puVar3 + -0x50);
        puVar16[1] = uVar12;
        puVar16[2] = uVar8;
        puVar16[3] = uVar9;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar16[4] = *(uint *)((int)puVar3 + -0x40);
        puVar16[5] = uVar12;
        puVar16[6] = uVar8;
        return puVar16;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar8 = param_3[-1];
      puVar3 = (uint *)(uVar8 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,iStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar16 = (uint *)((int)puVar4 + uVar8);
      uVar12 = puVar16[1];
      unaff_r6 = puVar3;
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar8;
        puVar16[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar16[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar18 = puVar16[2];
        *(uint *)(uVar9 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar16[3];
        }
        uVar8 = uVar8 + uVar12;
        param_3[-1] = param_3[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar16 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_3[-2]);
        uVar12 = puVar4[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar16 = uVar8;
      }
      uVar8 = puVar4[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar5;
      uVar23 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar18 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(undefined4 **)(uVar18 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar18;
          *(undefined4 **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar18 = uVar8;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar12;
    puVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar23;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
LAB_0cb91f64:
  FUN_0cb5f1e4(0x2cd74a30);
  goto FUN_0ca56d98;
}


