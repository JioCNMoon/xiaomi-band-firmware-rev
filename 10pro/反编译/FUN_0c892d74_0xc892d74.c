// FUN_0c892d74 @ 0xc892d74  (thumb)

/* WARNING: Instruction at (ram,0x0c892dac) overlaps instruction at (ram,0x0c892daa)
    */
/* WARNING: Removing unreachable block (ram,0x0c892df6) */
/* WARNING: Removing unreachable block (ram,0x0c892e24) */
/* WARNING: Removing unreachable block (ram,0x0c892eb2) */
/* WARNING: Removing unreachable block (ram,0x0c892e2c) */
/* WARNING: Removing unreachable block (ram,0x0c892e30) */
/* WARNING: Removing unreachable block (ram,0x0c892e34) */
/* WARNING: Removing unreachable block (ram,0x0c892e38) */
/* WARNING: Removing unreachable block (ram,0x0c892e44) */
/* WARNING: Removing unreachable block (ram,0x0c892eb6) */
/* WARNING: Removing unreachable block (ram,0x0c892eba) */
/* WARNING: Removing unreachable block (ram,0x0c892ebe) */
/* WARNING: Removing unreachable block (ram,0x0c892ec2) */
/* WARNING: Removing unreachable block (ram,0x0c892e54) */
/* WARNING: Removing unreachable block (ram,0x0c892e56) */
/* WARNING: Removing unreachable block (ram,0x0c892e5c) */
/* WARNING: Removing unreachable block (ram,0x0c892e5e) */
/* WARNING: Removing unreachable block (ram,0x0c892e60) */
/* WARNING: Removing unreachable block (ram,0x0c892e6c) */
/* WARNING: Removing unreachable block (ram,0x0c892e76) */
/* WARNING: Removing unreachable block (ram,0x0c892e84) */
/* WARNING: Removing unreachable block (ram,0x0c892e9c) */
/* WARNING: Removing unreachable block (ram,0x0c892ea4) */
/* WARNING: Removing unreachable block (ram,0x0c892eac) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c892d74(uint param_1,undefined4 *param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 unaff_r4;
  int *unaff_r5;
  int *piVar16;
  int *piVar17;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar18;
  int *unaff_r11;
  int *piVar19;
  int *piVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
code_r0x0c892d74:
  uVar25 = CONCAT44(param_2,param_1);
  *(undefined4 *)(param_4 + param_1 * 4) = unaff_r4;
  piVar17 = (int *)*param_2;
  piVar19 = unaff_r5;
  if (piVar17 != (int *)0x0) goto LAB_0c892dae;
LAB_0c89230e:
  piVar15 = (int *)unaff_r11[1];
LAB_0c892312:
  piVar17 = (int *)unaff_r9[1];
  iVar18 = *unaff_r11;
  param_3 = (int *)((uint)piVar15 & (uint)((int)piVar15 + -1));
  piVar10 = (int *)((int)piVar15 + -1);
LAB_0c892322:
  if (param_3 == (int *)0x0) goto LAB_0c89242c;
  if (piVar15 <= piVar17) {
    piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15));
  }
  puVar13 = *(undefined4 **)(iVar18 + (int)piVar17 * 4);
  piVar7 = param_3;
joined_r0x0c89233a:
  if (puVar13 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013d1dc;
    if (*unaff_r9 != 0) {
      piVar17 = *(int **)(*unaff_r9 + 4);
      if (piVar7 == (int *)0x0) {
        piVar17 = (int *)((uint)piVar17 & (uint)piVar10);
      }
      else if (piVar15 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15));
      }
      piVar7 = (int *)*unaff_r11;
      piVar7[(int)piVar17] = (int)unaff_r9;
    }
  }
  else {
    piVar7 = (int *)*puVar13;
    *unaff_r9 = (int)piVar7;
    *puVar13 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar11 = unaff_r8;
  piVar8 = unaff_r9;
LAB_0c891532:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (int *)0x0) {
    unaff_r8 = piVar11 + 7;
    if (unaff_r8 != (int *)(unaff_r7 + 0x124)) {
      piVar16 = unaff_r9 + 2;
      unaff_r9[2] = *piVar11;
      unaff_r9[3] = piVar11[1];
      unaff_r9[4] = piVar11[2];
      *(int **)(unaff_r7 + 0x14) = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,piVar11 + 3);
      piVar17 = (int *)*piVar16;
      *(char *)(unaff_r9 + 8) = (char)piVar11[6];
      unaff_r5 = (int *)*unaff_r9;
      unaff_r9[1] = (int)piVar17;
      piVar15 = (int *)unaff_r11[1];
      if (piVar15 != (int *)0x0) {
        piVar19 = (int *)((int)piVar15 + -1);
        param_3 = (int *)((uint)piVar15 & (uint)piVar19);
        if (param_3 == (int *)0x0) {
          *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar17 & (uint)piVar19);
          piVar10 = (int *)((uint)piVar17 & (uint)piVar19);
LAB_0c8914a4:
          iVar18 = *unaff_r11;
          puVar13 = *(undefined4 **)(iVar18 + (int)piVar10 * 4);
        }
        else {
          if (piVar17 < piVar15) {
            *(int **)(unaff_r7 + 0x10) = piVar17;
            piVar10 = piVar17;
            goto LAB_0c8914a4;
          }
          iVar6 = (int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15);
          iVar18 = *unaff_r11;
          *(int *)(unaff_r7 + 0x10) = iVar6;
          puVar13 = *(undefined4 **)(iVar18 + iVar6 * 4);
        }
        piVar10 = piVar19;
        if ((puVar13 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar13, piVar5 != (int *)0x0)) {
          piVar20 = *(int **)(unaff_r7 + 0x10);
          piVar8 = unaff_r9;
          if (param_3 != (int *)0x0) {
            *(int **)(unaff_r7 + 0x10) = param_3;
LAB_0c891524:
            piVar7 = (int *)piVar5[1];
            if (piVar17 != piVar7) {
              if (piVar15 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
              }
              if (piVar20 == piVar7) goto LAB_0c89151c;
              goto LAB_0c89235a;
            }
            piVar7 = (int *)*piVar16;
            piVar11 = unaff_r8;
            if (piVar7 != (int *)piVar5[2]) goto LAB_0c89151c;
            goto LAB_0c891532;
          }
          do {
            if (piVar17 == (int *)piVar5[1]) {
              piVar7 = (int *)piVar5[2];
              piVar11 = unaff_r8;
              if (piVar7 == (int *)*piVar16) goto LAB_0c891532;
              piVar5 = (int *)*piVar5;
            }
            else {
              if (piVar20 != (int *)((uint)piVar19 & (uint)piVar5[1])) goto LAB_0c89235c;
              piVar5 = (int *)*piVar5;
            }
            if (piVar5 == (int *)0x0) goto LAB_0c89235c;
          } while( true );
        }
        fVar22 = (float)unaff_r11[4];
        fVar24 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)piVar15 * fVar22 < fVar24) << 0x1f)) goto LAB_0c892322;
        goto LAB_0c892386;
      }
      fVar22 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (piVar17 < (int *)0x2) {
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar18 = *unaff_r11;
        *unaff_r11 = (int)puVar13;
        if (iVar18 != 0) {
          piVar17 = (int *)0x2;
          goto LAB_0c892266;
        }
        piVar17 = (int *)0x2;
        *puVar13 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c892282;
      }
      if (piVar17 == (int *)0x0) {
        piVar17 = (int *)0x1;
      }
      piVar8 = (int *)((int)piVar17 + -1);
      uVar4 = (uint)piVar8 & (uint)piVar17;
      param_3 = piVar7;
      goto joined_r0x0c892686;
    }
    bVar1 = *(byte *)(unaff_r9 + 5);
    piVar17 = (int *)*unaff_r9;
    while( true ) {
      piVar15 = piVar17;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      piVar11 = unaff_r8;
      if (piVar15 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar15 + 5);
      piVar17 = (int *)*piVar15;
      unaff_r9 = piVar15;
    }
  }
  param_3 = (int *)(unaff_r7 + 0x108);
  unaff_r9 = piVar8;
  if (*(int **)(unaff_r7 + 0x14) == param_3) {
LAB_0c89158a:
    param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
    if ((int)param_3 < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      piVar17 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
      if (-1 < (int)piVar17) goto LAB_0c8915a8;
LAB_0c892a1c:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      piVar8 = (int *)(uRam2013d1b4 & 0xff);
      if ((int)piVar8 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
      piVar15 = piRam2013d1bc;
      piVar17 = piRam2013d1b8;
      *(uint *)(unaff_r7 + 0x7c) = uRam2013d1b4;
      *(int **)(unaff_r7 + 0x80) = piVar17;
      *(int **)(unaff_r7 + 0x84) = piVar15;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x7c);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe4),*(uint *)(unaff_r7 + 0xdc) & 0xfffffffe);
      piVar17 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
      if ((int)piVar17 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
      piVar8 = (int *)(uRam2013d1b4 & 0xff);
      if (-1 < (int)piVar8 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
      piVar11 = piRam2013d1bc;
      piVar10 = piRam2013d1b8;
      piVar15 = (int *)0x2013d1b4;
      if (piRam2013d1b8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
        iVar18 = unaff_r7 + 0x7d;
      }
      else {
        cVar21 = piRam2013d1b8 == (int *)0xffffffef;
        unaff_r5 = piRam2013d1b8;
        unaff_r8 = piRam2013d1bc;
        if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
        piVar17 = piRam2013d1b8 + 4;
        iVar18 = FUN_0c689664((uint)piVar17 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x7c) = (uint)piVar17 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x80) = piVar10;
        *(int *)(unaff_r7 + 0x84) = iVar18;
      }
      func_0x0c4c7d80(iVar18,piVar11,(int)piVar10 + 1);
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
    }
    piVar15 = (int *)0x2013d1b4;
    uVar3 = FUN_0c8cb898();
    FUN_0c88fa80(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1c0,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
    }
    piVar17 = piRam2013d1bc;
    piVar10 = piRam2013d1b8;
    piVar8 = (int *)(uRam2013d1b4 & 0xff);
    param_3 = (int *)((int)piVar8 << 0x1f);
    if (-1 < (int)param_3) {
      puVar9 = *(uint **)(unaff_r7 + 0x14);
      *puVar9 = uRam2013d1b4;
      puVar9[1] = (uint)piVar10;
      puVar9[2] = (uint)piVar17;
      goto LAB_0c8915fe;
    }
    if (piRam2013d1b8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
      iVar18 = unaff_r7 + 0x7d;
    }
    else {
      cVar21 = piRam2013d1b8 == (int *)0xffffffef;
      unaff_r5 = piRam2013d1b8;
      unaff_r8 = piVar11;
      if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
      piVar19 = piRam2013d1b8 + 4;
      iVar18 = FUN_0c689664((uint)piVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x7c) = (uint)piVar19 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x80) = piVar10;
      *(int *)(unaff_r7 + 0x84) = iVar18;
    }
    func_0x0c4c7d80(iVar18,piVar17,(int)piVar10 + 1);
LAB_0c8915fe:
    uVar3 = FUN_0c8cb898();
    FUN_0c890644(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1d4,uVar3);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
    return;
  }
  unaff_r8 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
  unaff_r5 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
  piVar15 = (int *)unaff_r11[1];
  while (unaff_r9 = piVar15, piVar15 != (int *)0x0) {
    uVar4 = (int)piVar15 - 1;
    param_3 = (int *)((uint)piVar15 & uVar4);
    if (param_3 == (int *)0x0) {
      piVar17 = (int *)((uint)unaff_r5 & uVar4);
    }
    else {
      piVar17 = unaff_r5;
      if (piVar15 <= unaff_r5) {
        piVar17 = (int *)((int)unaff_r5 - (int)piVar15 * ((uint)unaff_r5 / (uint)piVar15));
      }
    }
    unaff_r9 = (int *)((int)piVar17 << 2);
    piVar10 = *(int **)(*unaff_r11 + (int)piVar17 * 4);
    if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
    if (param_3 == (int *)0x0) {
      do {
        if (unaff_r5 == (int *)piVar10[1]) {
          param_3 = (int *)piVar10[2];
          if (unaff_r5 == param_3) goto joined_r0x0c8918a6;
        }
        else {
          param_3 = (int *)((uint)piVar10[1] & uVar4);
          if (piVar17 != param_3) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
      break;
    }
    while( true ) {
      param_3 = (int *)piVar10[1];
      if (unaff_r5 != param_3) {
        if (piVar15 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)piVar15 * ((uint)param_3 / (uint)piVar15));
        }
        if (piVar17 == param_3) goto LAB_0c8917aa;
        goto LAB_0c8917d8;
      }
      param_3 = (int *)piVar10[2];
      if (unaff_r5 == param_3) break;
LAB_0c8917aa:
      piVar10 = (int *)*piVar10;
      if (piVar10 == (int *)0x0) goto LAB_0c8917d8;
    }
joined_r0x0c8918a6:
    piVar11 = unaff_r8 + 7;
    if (unaff_r8 == (int *)(unaff_r7 + 0x108)) goto LAB_0c89158a;
    unaff_r8 = unaff_r8 + 7;
    unaff_r5 = (int *)unaff_r8[-7];
    piVar15 = (int *)unaff_r11[1];
  }
LAB_0c8917d8:
  piVar17 = (int *)FUN_0c689664(0x24);
  piVar8 = piVar17 + 2;
  if (piVar8 != (int *)0x0) {
    iVar6 = unaff_r8[-5];
    piVar17[2] = unaff_r8[-7];
    iVar18 = unaff_r8[-6];
    piVar17[4] = iVar6;
    bVar1 = *(byte *)(unaff_r8 + -4);
    piVar17[3] = iVar18;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      piVar19 = piVar17 + 5;
      iVar18 = unaff_r8[-3];
      iVar6 = unaff_r8[-2];
      *piVar19 = unaff_r8[-4];
      piVar17[6] = iVar18;
      piVar17[7] = iVar6;
LAB_0c891810:
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
      *(byte *)(piVar8 + 6) = *(byte *)(unaff_r8 + -1);
      goto LAB_0c891816;
    }
    param_3 = (int *)unaff_r8[-3];
    *(int *)(unaff_r7 + 0x14) = unaff_r8[-2];
    if (param_3 < (int *)0xb) {
      *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
      iVar18 = (int)piVar17 + 0x15;
LAB_0c891e84:
      *(int **)(unaff_r7 + 0x10) = piVar8;
      func_0x0c4c7d80(iVar18,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
      piVar8 = *(int **)(unaff_r7 + 0x10);
      goto LAB_0c891810;
    }
    cVar21 = param_3 == (int *)0xffffffef;
    *(int **)(unaff_r7 + 8) = piVar8;
    if (param_3 < (int *)0xfffffff0) {
      *(int **)(unaff_r7 + 0xc) = param_3;
      *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
      iVar18 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uVar4 = *(uint *)(unaff_r7 + 0x10);
      piVar8 = *(int **)(unaff_r7 + 8);
      param_3 = *(int **)(unaff_r7 + 0xc);
      piVar8[4] = (int)param_3;
      piVar8[5] = iVar18;
      piVar8[3] = uVar4 | 1;
      goto LAB_0c891e84;
    }
    goto LAB_0c892dec;
  }
LAB_0c891816:
  fVar22 = (float)unaff_r11[4];
  fVar24 = (float)(unaff_r11[3] + 1);
  fVar23 = (float)piVar15 * fVar22;
  piVar17[1] = (int)unaff_r5;
  *piVar17 = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (piVar15 == (int *)0x0) {
      piVar10 = (int *)0x1;
      goto LAB_0c8918c8;
    }
    iVar18 = *unaff_r11;
LAB_0c89184e:
    puVar13 = *(undefined4 **)(iVar18 + (int)unaff_r9);
    if (puVar13 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
    iVar6 = unaff_r11[2];
    unaff_r11[2] = (int)piVar17;
    *piVar17 = iVar6;
    *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013d1dc;
    if (*piVar17 != 0) {
      piVar10 = *(int **)(*piVar17 + 4);
      if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
        piVar10 = (int *)((uint)piVar10 & (int)piVar15 - 1U);
      }
      else if (piVar15 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar15 * ((uint)piVar10 / (uint)piVar15));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar10] = (int)piVar17;
    }
  }
  else {
    piVar10 = (int *)((int)piVar15 * 2);
    if (piVar15 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
LAB_0c8918c8:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r9 < piVar10) {
      unaff_r9 = piVar10;
    }
    if (unaff_r9 == (int *)0x1) {
      piVar15 = (int *)unaff_r11[1];
      if ((int *)0x1 < piVar15) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c891b94;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar18 = *unaff_r11;
      *unaff_r11 = (int)puVar13;
      if (iVar18 != 0) {
        unaff_r9 = (int *)0x2;
LAB_0c891916:
        FUN_0c688864(iVar18,unaff_r11[1] << 2);
        puVar13 = (undefined4 *)*unaff_r11;
        goto LAB_0c891924;
      }
      *puVar13 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r11[1] = 2;
LAB_0c891934:
      iVar18 = 4;
      do {
        param_3 = (int *)*unaff_r11;
        *(undefined4 *)((int)param_3 + iVar18) = 0;
        iVar18 = iVar18 + 4;
      } while ((int)unaff_r9 * 4 != iVar18);
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 != (int *)0x0) {
        param_3 = (int *)((int)unaff_r9 + -1);
        piVar10 = (int *)piVar15[1];
        if (((uint)param_3 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
          }
          param_3 = (int *)0x2013d1dc;
          *(undefined4 *)(*unaff_r11 + (int)piVar10 * 4) = 0x2013d1dc;
          piVar19 = (int *)*piVar15;
joined_r0x0c891972:
          do {
            piVar7 = piVar19;
            piVar19 = unaff_r5;
            if (piVar7 == (int *)0x0) goto LAB_0c8919c0;
            piVar11 = (int *)piVar7[1];
            if (unaff_r9 <= piVar11) {
              param_3 = (int *)((uint)piVar11 / (uint)unaff_r9);
              piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * (int)param_3);
            }
            if (piVar11 != piVar10) {
              param_3 = (int *)*unaff_r11;
              if (param_3[(int)piVar11] != 0) {
                *piVar15 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
                param_3 = (int *)*unaff_r11;
                *(int **)param_3[(int)piVar11] = piVar7;
                piVar19 = (int *)*piVar15;
                goto joined_r0x0c891972;
              }
              param_3[(int)piVar11] = (int)piVar15;
            }
            piVar19 = (int *)*piVar7;
            piVar15 = piVar7;
            piVar10 = piVar11;
          } while( true );
        }
LAB_0c891f46:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar10 & (uint)param_3) * 4) = 0x2013d1dc;
        piVar19 = (int *)*piVar15;
        uVar4 = (uint)piVar10 & (uint)param_3;
        piVar10 = piVar19;
        while (piVar7 = piVar10, piVar7 != (int *)0x0) {
          uVar12 = piVar7[1] & (uint)param_3;
          if (uVar12 != uVar4) {
            piVar19 = (int *)*unaff_r11;
            if (piVar19[uVar12] == 0) {
              piVar19[uVar12] = (int)piVar15;
            }
            else {
              *piVar15 = *piVar7;
              piVar19 = *(int **)(*unaff_r11 + uVar12 * 4);
              *piVar7 = *piVar19;
              **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar7;
              uVar12 = uVar4;
              piVar7 = piVar15;
            }
          }
          uVar4 = uVar12;
          piVar15 = piVar7;
          piVar10 = (int *)*piVar7;
        }
      }
LAB_0c8919c0:
      piVar15 = (int *)unaff_r11[1];
    }
    else {
      piVar8 = (int *)((int)unaff_r9 + -1);
      if (((uint)piVar8 & (uint)unaff_r9) != 0) {
        unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
      }
      piVar15 = (int *)unaff_r11[1];
      if (piVar15 < unaff_r9) {
        cVar21 = unaff_r9 == (int *)0x40000000;
        if ((int *)0x3fffffff < unaff_r9) goto LAB_0c892dec;
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar18 = *unaff_r11;
        *unaff_r11 = (int)puVar13;
        if (iVar18 != 0) goto LAB_0c891916;
LAB_0c891924:
        param_3 = (int *)0x0;
        unaff_r11[1] = (int)unaff_r9;
        *puVar13 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c891934;
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          param_3 = (int *)0x0;
          piVar10 = (int *)piVar15[1];
          goto LAB_0c891f46;
        }
        goto LAB_0c8919c0;
      }
LAB_0c891b94:
      if (unaff_r9 < piVar15) {
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        piVar8 = unaff_r9;
        if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
          piVar10 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar10) {
LAB_0c891cce:
            piVar8 = piVar10;
            if (piVar15 <= piVar10) goto LAB_0c8919c0;
          }
          else {
LAB_0c892094:
            if (unaff_r9 == (int *)0x0) {
              iVar18 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar18 == 0) {
                unaff_r11[1] = 0;
                iVar18 = 0;
              }
              else {
                FUN_0c688864(iVar18,unaff_r11[1] << 2);
                iVar18 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              piVar15 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r5 << 2);
              goto LAB_0c89184e;
            }
          }
LAB_0c891bdc:
          cVar21 = piVar8 == (int *)0x40000000;
          if ((int *)0x3fffffff < piVar8) goto LAB_0c892dec;
        }
        else {
          if ((int *)0x1 < piVar10) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
            piVar10 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < piVar10) goto LAB_0c891cce;
            goto LAB_0c891bdc;
          }
          if (piVar10 <= unaff_r9) goto LAB_0c892094;
          piVar8 = (int *)0x1;
        }
        *(int **)(unaff_r7 + 0x14) = piVar8;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
        iVar18 = *unaff_r11;
        piVar15 = *(int **)(unaff_r7 + 0x14);
        *unaff_r11 = (int)puVar13;
        if (iVar18 == 0) {
          unaff_r11[1] = (int)piVar15;
        }
        else {
          iVar6 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x14) = piVar15;
          FUN_0c688864(iVar18,iVar6 << 2);
          piVar15 = *(int **)(unaff_r7 + 0x14);
          puVar13 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)piVar15;
        }
        param_3 = (int *)0x0;
        *puVar13 = 0;
        if (piVar15 == (int *)0x1) {
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            piVar7 = (int *)piVar10[1];
LAB_0c892c14:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d1dc;
            piVar19 = (int *)*piVar10;
            uVar4 = (uint)piVar7 & (uint)param_3;
            piVar15 = piVar19;
            while (piVar7 = piVar15, piVar7 != (int *)0x0) {
              uVar12 = piVar7[1] & (uint)param_3;
              if (uVar12 != uVar4) {
                piVar19 = (int *)*unaff_r11;
                if (piVar19[uVar12] == 0) {
                  piVar19[uVar12] = (int)piVar10;
                }
                else {
                  *piVar10 = *piVar7;
                  piVar19 = *(int **)(*unaff_r11 + uVar12 * 4);
                  *piVar7 = *piVar19;
                  **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar7;
                  piVar7 = piVar10;
                  uVar12 = uVar4;
                }
              }
              uVar4 = uVar12;
              piVar10 = piVar7;
              piVar15 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar18 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar18) = 0;
            iVar18 = iVar18 + 4;
          } while (iVar18 != (int)piVar8 * 4);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            param_3 = (int *)((int)piVar15 + -1);
            piVar7 = (int *)piVar10[1];
            if (((uint)param_3 & (uint)piVar15) == 0) goto LAB_0c892c14;
            if (piVar15 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
            }
            param_3 = (int *)*unaff_r11;
            param_3[(int)piVar7] = 0x2013d1dc;
            piVar11 = (int *)*piVar10;
            piVar19 = piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c8919c0;
            do {
              param_3 = (int *)piVar11[1];
              if (piVar15 <= param_3) {
                piVar19 = (int *)((uint)param_3 / (uint)piVar15);
                param_3 = (int *)((int)param_3 - (int)piVar15 * (int)piVar19);
              }
              if (param_3 == piVar7) {
LAB_0c891cb8:
                piVar8 = (int *)*piVar11;
                piVar10 = piVar11;
                piVar7 = param_3;
              }
              else {
                piVar19 = (int *)*unaff_r11;
                if (piVar19[(int)param_3] == 0) {
                  piVar19[(int)param_3] = (int)piVar10;
                  goto LAB_0c891cb8;
                }
                *piVar10 = *piVar11;
                piVar19 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                *piVar11 = *piVar19;
                param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                *param_3 = (int)piVar11;
                piVar8 = (int *)*piVar10;
              }
              piVar11 = piVar8;
            } while (piVar11 != (int *)0x0);
          }
        }
        goto LAB_0c8919c0;
      }
    }
    iVar18 = *unaff_r11;
    if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
      unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar15 - 1U);
LAB_0c891b80:
      unaff_r9 = (int *)((int)unaff_r5 << 2);
      goto LAB_0c89184e;
    }
    if (unaff_r5 < piVar15) goto LAB_0c891b80;
    unaff_r9 = (int *)(((int)unaff_r5 - (int)piVar15 * ((uint)unaff_r5 / (uint)piVar15)) * 4);
    puVar13 = *(undefined4 **)(iVar18 + (int)unaff_r9);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
    param_3 = (int *)*puVar13;
    *piVar17 = (int)param_3;
    *puVar13 = piVar17;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  goto joined_r0x0c8918a6;
LAB_0c89151c:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c89235a:
    param_3 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar22 = (float)unaff_r11[4];
  fVar24 = (float)(unaff_r11[3] + 1);
  fVar23 = (float)piVar15 * fVar22;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c892b3e;
LAB_0c892386:
  piVar10 = (int *)((int)piVar15 * 2);
  if (piVar15 < (int *)0x3) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (piVar17 < (int *)((int)piVar10 + 1)) {
      piVar17 = (int *)((int)piVar10 + 1);
    }
    piVar8 = (int *)((int)piVar17 + -1);
    uVar4 = (uint)piVar8 & (uint)piVar17;
joined_r0x0c892686:
    if (uVar4 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar15 = (int *)unaff_r11[1];
LAB_0c8923ba:
    if (piVar15 < piVar17) goto LAB_0c89224c;
    if (piVar15 <= piVar17) goto LAB_0c892312;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_3 != (int *)0x0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    piVar17 = piVar10;
    if (piVar10 < piVar8) {
      piVar17 = piVar8;
    }
    if (piVar17 != (int *)0x1) {
      piVar8 = (int *)((int)piVar17 + -1);
      if (((uint)piVar8 & (uint)piVar17) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    piVar17 = (int *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar7 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  piVar10 = piVar17;
  if ((piVar15 < (int *)0x3) ||
     (piVar8 = (int *)((int)piVar15 + -1), ((uint)piVar8 & (uint)piVar15) != 0)) {
    piVar7 = (int *)FUN_0c14b6ec();
    if (piVar7 <= piVar17) goto LAB_0c8923f8;
LAB_0c8926f8:
    piVar10 = piVar7;
    if (piVar15 <= piVar7) goto LAB_0c89230e;
  }
  else if (piVar7 < (int *)0x2) {
    if (piVar17 < piVar7) {
      piVar10 = (int *)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (piVar17 == (int *)0x0) {
      iVar18 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar18 == 0) {
        unaff_r11[1] = 0;
        iVar18 = 0;
      }
      else {
        FUN_0c688864(iVar18,unaff_r11[1] << 2);
        iVar18 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar15 = (int *)0x0;
      piVar10 = (int *)0xffffffff;
      piVar17 = (int *)unaff_r9[1];
LAB_0c89242c:
      piVar17 = (int *)((uint)piVar17 & (uint)piVar10);
      puVar13 = *(undefined4 **)(iVar18 + (int)piVar17 * 4);
      piVar7 = (int *)0x0;
      goto joined_r0x0c89233a;
    }
  }
  else {
    piVar8 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
    piVar7 = (int *)(1 << ((uint)piVar8 & 0xff));
    if (piVar17 < piVar7) goto LAB_0c8926f8;
  }
  cVar21 = piVar10 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar10) goto LAB_0c892dec;
LAB_0c892706:
  puVar13 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
  iVar18 = *unaff_r11;
  *unaff_r11 = (int)puVar13;
  if (iVar18 == 0) {
    unaff_r11[1] = (int)piVar10;
  }
  else {
    FUN_0c688864(iVar18,unaff_r11[1] << 2);
    puVar13 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar10;
  }
  param_3 = (int *)0x0;
  *puVar13 = 0;
  if (piVar10 == (int *)0x1) {
    param_2 = (undefined4 *)unaff_r11[2];
    if (param_2 == (undefined4 *)0x0) goto LAB_0c89230e;
    piVar17 = (int *)param_2[1];
    goto LAB_0c892d6c;
  }
  iVar18 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while ((int)piVar10 * 4 != iVar18);
  param_2 = (undefined4 *)unaff_r11[2];
  if (param_2 == (undefined4 *)0x0) goto LAB_0c89230e;
  param_3 = (int *)((int)piVar10 + -1);
  piVar17 = (int *)param_2[1];
  if (((uint)param_3 & (uint)piVar10) == 0) goto LAB_0c892d6c;
  if (piVar10 <= piVar17) {
    piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013d1dc;
LAB_0c892774:
  puVar13 = param_2;
  piVar15 = piVar17;
  param_2 = (undefined4 *)*puVar13;
  if (param_2 != (undefined4 *)0x0) {
    while( true ) {
      piVar17 = (int *)param_2[1];
      if (piVar10 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
      }
      if (piVar17 == piVar15) goto LAB_0c892774;
      if (*(int *)(*unaff_r11 + (int)piVar17 * 4) == 0) break;
      *puVar13 = *param_2;
      *param_2 = **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = param_2;
      param_2 = (undefined4 *)*puVar13;
      if (param_2 == (undefined4 *)0x0) goto LAB_0c89230e;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = puVar13;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c892b3e:
  iVar18 = *unaff_r11;
  param_3 = (int *)((uint)piVar15 & (uint)piVar19);
  goto LAB_0c892322;
LAB_0c89224c:
  cVar21 = piVar17 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c892dec;
  puVar13 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
  iVar18 = *unaff_r11;
  *unaff_r11 = (int)puVar13;
  if (iVar18 != 0) {
LAB_0c892266:
    FUN_0c688864(iVar18,unaff_r11[1] << 2);
    puVar13 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar17;
  *puVar13 = 0;
  if (piVar17 == (int *)0x1) {
    piVar15 = (int *)unaff_r11[2];
    if (piVar15 == (int *)0x0) goto LAB_0c89230e;
    uVar4 = 0;
    piVar10 = (int *)piVar15[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar18 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)piVar17 * 4);
  piVar15 = (int *)unaff_r11[2];
  if (piVar15 == (int *)0x0) goto LAB_0c89230e;
  uVar4 = (int)piVar17 - 1;
  piVar10 = (int *)piVar15[1];
  if ((uVar4 & (uint)piVar17) != 0) {
    if (piVar17 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar17 * ((uint)piVar10 / (uint)piVar17));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar10 * 4) = 0x2013d1dc;
    piVar7 = (int *)*piVar15;
joined_r0x0c8922c0:
    piVar19 = unaff_r5;
    if (piVar7 != (int *)0x0) {
      do {
        piVar19 = (int *)piVar7[1];
        if (piVar17 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar17 * ((uint)piVar19 / (uint)piVar17));
        }
        if (piVar19 != piVar10) {
          if (*(int *)(*unaff_r11 + (int)piVar19 * 4) != 0) goto code_r0x0c8922d2;
          *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar15;
        }
        piVar11 = (int *)*piVar7;
        piVar10 = piVar19;
        piVar15 = piVar7;
        piVar7 = piVar11;
        piVar19 = unaff_r5;
        if (piVar11 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c89230e;
  }
LAB_0c8928aa:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar10 & uVar4) * 4) = 0x2013d1dc;
  uVar12 = (uint)piVar10 & uVar4;
  piVar19 = (int *)*piVar15;
  while (piVar17 = piVar19, piVar19 = unaff_r5, piVar17 != (int *)0x0) {
    uVar14 = piVar17[1] & uVar4;
    if (uVar14 != uVar12) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar17;
        uVar14 = uVar12;
        piVar17 = piVar15;
      }
    }
    uVar12 = uVar14;
    piVar15 = piVar17;
    piVar19 = (int *)*piVar17;
  }
  goto LAB_0c89230e;
code_r0x0c8922d2:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar19 * 4) = piVar7;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c8922c0;
LAB_0c892d6c:
  param_4 = *unaff_r11;
  unaff_r4 = 0x2013d1dc;
  param_1 = (uint)piVar17 & (uint)param_3;
  goto code_r0x0c892d74;
LAB_0c892dec:
  uVar25 = heapcheck();
  if (cVar21 == '\0') {
    param_3 = (int *)&stack0x000002bc;
    goto LAB_0c892dae;
  }
  uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),0x13);
  *(int **)((int)piVar15 + 0x13) = piVar8;
  do {
    piVar10 = (int *)((ulonglong)uVar25 >> 0x20);
    if (unaff_r5 == (int *)0x0) {
      piVar15[(int)piVar8] = (int)piVar10;
      unaff_r5 = piVar19;
      uVar2 = CONCAT44(piVar17,piVar8);
    }
    else {
      *piVar10 = *piVar17;
      *piVar17 = **(int **)(*unaff_r11 + (int)piVar8 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar8 * 4) = piVar17;
      unaff_r5 = piVar19;
      uVar2 = uVar25;
    }
    do {
      uVar25 = uVar2;
      piVar17 = (int *)*(undefined4 *)((ulonglong)uVar25 >> 0x20);
      piVar19 = unaff_r5;
      if (piVar17 == (int *)0x0) goto LAB_0c89230e;
LAB_0c892dae:
      piVar8 = (int *)(piVar17[1] & (uint)param_3);
      unaff_r5 = piVar19;
      uVar2 = CONCAT44(piVar17,piVar8);
    } while (piVar8 == (int *)uVar25);
    piVar15 = (int *)*unaff_r11;
    unaff_r5 = (int *)piVar15[(int)piVar8];
  } while( true );
}


