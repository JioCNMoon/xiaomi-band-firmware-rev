// FUN_0cbae290 @ 0xcbae290  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbae290(short *param_1,undefined4 param_2,short *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 unaff_r4;
  short *psVar13;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined1 *puVar14;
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
  int iStack_2c;
  uint uStack_28;
  
  if (param_1 != (short *)0x0) {
    psVar5 = *(short **)*puRam2014fb2c;
    if (*(short **)*puRam2014fb2c == (short *)0x0) {
      psVar13 = (short *)0x0;
      param_1 = psVar13;
    }
    else {
      do {
        if (psVar5[0x12] == *param_3) {
          if ((*(uint *)(psVar5 + 0x10) & 0x40) != 0) {
            psVar13 = (short *)0x0;
            param_1 = (short *)0x0;
            break;
          }
          puVar14 = *(undefined1 **)(*(int *)(psVar5 + 6) + 0x14);
          psVar13 = (short *)FUN_0cbb5f3c(0x12);
          psVar13[1] = 0;
          psVar13[2] = 0;
          psVar13[3] = 0;
          psVar13[4] = 0;
          psVar13[5] = 0;
          psVar13[6] = 0;
          psVar13[7] = 0;
          psVar13[8] = 0;
          if ((puVar14 != (undefined1 *)0x0) && ((int)((uint)(byte)puVar14[1] << 0x1d) < 0)) {
            if ((int)((uint)(byte)puVar14[1] << 0x1f) < 0) {
              FUN_0cb5f1e4(0x2cd74cf8);
              func_0x0cbbb388(psVar13 + 1,puVar14 + 4,*puVar14);
              param_1 = (short *)0x0;
            }
            else {
              if (*(int *)(psVar5 + 2) != 0) goto LAB_0cbae392;
              iStack_2c = *(int *)(psVar5 + 2);
              puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
              *puVar6 = (short)iStack_2c;
              *(char *)((int)puVar6 + 1) = (char)((ushort)param_3[5] >> 8);
              *(char *)puVar6 = (char)param_3[5];
              param_1 = (short *)FUN_0cbb5f3c(2);
              *param_1 = (short)iStack_2c;
              FUN_0cb9bce8(param_3 + 1,puVar6,param_1);
              FUN_0cbb5f4c(puVar6);
              iVar4 = FUN_0ca4ed90(param_1,puVar14 + 2);
              if (iVar4 != 0) {
                FUN_0cb5f1e4(0x2cd74d4c);
                break;
              }
              FUN_0cb9be04(psVar13 + 1,param_1,*puVar14);
              FUN_0cb5f1e4(0x2cd74d18);
            }
LAB_0cbae3c2:
            *psVar13 = *param_3;
            FUN_0cb72528(0,psVar13,0x5ba7a01a);
            *(undefined1 *)(psVar5 + 0x13) = 0xef;
            goto FUN_0ca56d98;
          }
          if (*(int *)(psVar5 + 2) == 0) {
            FUN_0cb5f1e4(0x2cd74dd0);
          }
          else {
LAB_0cbae392:
            if ((*(uint *)(psVar5 + 0x10) & 0x10) == 0) {
              param_1 = (short *)FUN_0cb9bc48(psVar5);
              uVar18 = *(undefined4 *)(param_1 + 2);
              uVar19 = *(undefined4 *)(param_1 + 4);
              uVar12 = *(undefined4 *)(param_1 + 6);
              *(undefined4 *)(psVar13 + 1) = *(undefined4 *)param_1;
              *(undefined4 *)(psVar13 + 3) = uVar18;
              *(undefined4 *)(psVar13 + 5) = uVar19;
              *(undefined4 *)(psVar13 + 7) = uVar12;
              FUN_0cb5f1e4(0x2cd74db0);
              goto LAB_0cbae3c2;
            }
            FUN_0cb5f1e4(0x2cd74d7c);
          }
          param_1 = (short *)0x0;
          break;
        }
        psVar13 = *(short **)(psVar5 + -4);
        psVar5 = psVar13;
        param_1 = psVar13;
      } while (psVar13 != (short *)0x0);
    }
    FUN_0cbb5f4c(psVar13);
    psVar5 = (short *)FUN_0cbb5f3c(2);
    *psVar5 = *param_3;
    FUN_0cb72528(0,psVar5,0x5b9c601b);
  }
FUN_0ca56d98:
  FUN_0cbb5f4c(param_1);
  puVar3 = puRam20133f48;
  cVar21 = SCARRY4((int)&uStack_30,0xc);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (param_3 == (short *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    psVar5 = (short *)(puVar15[1] & 0xfffffffc);
    uStack_28 = uVar11;
    if ((puVar15[1] & 1) == 0) {
      if ((short *)0xf < psVar5) {
        param_3 = (short *)puVar15[3];
        puVar3 = *(uint **)(param_3 + 4);
        if (puVar3 != puVar15) goto LAB_0ca56e2e;
        param_3 = *(short **)(param_3 + 2);
        if (psVar5 < (short *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (short *)puVar3[2];
        if (param_3 != (short *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)psVar5;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(short **)(iVar4 + 0xc) = psVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((short *)0x7 < psVar5) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)psVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (short *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar20 = SBORROW4((int)param_3,(int)psVar5);
        if (psVar5 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar2 + -4) = uVar18;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(short **)((int)puVar2 + -0x14) = param_3;
      param_3 = (short *)0x0;
      puVar16 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar18 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar18);
      psVar5 = (short *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar20 = SBORROW4((int)psVar5,(int)*(short **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (psVar5 == *(short **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar15 = *(uint *)((int)puVar2 + -0x50);
        puVar15[1] = uVar11;
        puVar15[2] = uVar7;
        puVar15[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar15[4] = *(uint *)((int)puVar2 + -0x40);
        puVar15[5] = uVar11;
        puVar15[6] = uVar7;
        return puVar15;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar7 = 0;
      psVar5 = (short *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar7 = *(uint *)(param_3 + -2);
      puVar2 = (uint *)(uVar7 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,iStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      psVar5 = param_3 + -4;
      puVar3[7] = puVar3[7] - uVar7;
      puVar15 = (uint *)((int)psVar5 + uVar7);
      uVar11 = puVar15[1];
      unaff_r6 = puVar2;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar7;
        puVar15[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar15[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar8 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar15 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        psVar5 = (short *)((int)psVar5 - *(uint *)(param_3 + -4));
        uVar11 = *(uint *)(psVar5 + 2);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(psVar5 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(psVar5 + 4);
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(psVar5 + 6);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(psVar5 + 2) = *(uint *)(psVar5 + 2) & 3 | uVar7;
        *puVar15 = uVar7;
      }
      uVar7 = *(uint *)(psVar5 + 2);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar3;
      uVar22 = CONCAT44(iVar4 + (int)puVar3,psVar5);
      uVar17 = iVar4 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(short **)(uVar17 + 8) = psVar5;
          *(uint *)(psVar5 + 4) = uVar7;
          *(uint *)(psVar5 + 6) = uVar17;
          *(short **)(uVar7 + 0xc) = psVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar17 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(short **)(uVar7 + 8) = psVar5;
    *(uint *)(psVar5 + 4) = uVar11;
    *(uint *)(psVar5 + 6) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(uVar11 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar2;
}


