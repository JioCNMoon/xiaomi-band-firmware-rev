// FUN_0c8929f4 @ 0xc8929f4  (thumb)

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

void FUN_0c8929f4(undefined4 param_1,uint param_2,int *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int unaff_r7;
  int *piVar19;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  int *in_r12;
  int *piVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int *piVar25;
  undefined8 uVar26;
  
code_r0x0c8929f4:
  FUN_0c688864(param_1,param_2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe4),*(uint *)(unaff_r7 + 0xdc) & 0xfffffffe);
  piVar18 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
  if (-1 < (int)piVar18) goto LAB_0c8915a8;
LAB_0c892a1c:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  piVar14 = (int *)(uRam2013d1b4 & 0xff);
  piVar25 = unaff_r9;
  if (-1 < (int)piVar14 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
  piVar19 = piRam2013d1bc;
  piVar17 = piRam2013d1b8;
  piVar16 = (int *)0x2013d1b4;
  if (piRam2013d1b8 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
    iVar5 = unaff_r7 + 0x7d;
  }
  else {
    cVar21 = piRam2013d1b8 == (int *)0xffffffef;
    if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
    piVar18 = piRam2013d1b8 + 4;
    iVar5 = FUN_0c689664((uint)piVar18 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x7c) = (uint)piVar18 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x80) = piVar17;
    *(int *)(unaff_r7 + 0x84) = iVar5;
  }
  func_0x0c4c7d80(iVar5,piVar19,(int)piVar17 + 1);
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
  do {
    piVar16 = (int *)0x2013d1b4;
    uVar3 = FUN_0c8cb898();
    FUN_0c88fa80(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1c0,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
    }
    piVar18 = piRam2013d1bc;
    piVar17 = piRam2013d1b8;
    piVar14 = (int *)(uRam2013d1b4 & 0xff);
    param_3 = (int *)((int)piVar14 << 0x1f);
    if (-1 < (int)param_3) {
      puVar9 = *(uint **)(unaff_r7 + 0x14);
      *puVar9 = uRam2013d1b4;
      puVar9[1] = (uint)piVar17;
      puVar9[2] = (uint)piVar18;
      goto LAB_0c8915fe;
    }
    if (piRam2013d1b8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
      iVar5 = unaff_r7 + 0x7d;
LAB_0c892af8:
      func_0x0c4c7d80(iVar5,piVar18,(int)piVar17 + 1);
LAB_0c8915fe:
      uVar3 = FUN_0c8cb898();
      FUN_0c890644(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1d4,uVar3);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      return;
    }
    cVar21 = piRam2013d1b8 == (int *)0xffffffef;
    if (piRam2013d1b8 < (int *)0xfffffff0) {
      piVar25 = piRam2013d1b8 + 4;
      iVar5 = FUN_0c689664((uint)piVar25 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x7c) = (uint)piVar25 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x80) = piVar17;
      *(int *)(unaff_r7 + 0x84) = iVar5;
      goto LAB_0c892af8;
    }
LAB_0c892dec:
    uVar26 = heapcheck();
    if (cVar21 == '\0') {
      param_3 = (int *)&stack0x000002bc;
      break;
    }
    uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),0x13);
    *(int **)((int)piVar16 + 0x13) = piVar14;
code_r0x0c892d8a:
    uVar2 = CONCAT44(piVar18,piVar14);
    piVar8 = (int *)((ulonglong)uVar26 >> 0x20);
    if (piVar17 == (int *)0x0) {
      piVar16[(int)piVar14] = (int)piVar8;
    }
    else {
      *piVar8 = *piVar18;
      *piVar18 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar18;
      uVar2 = uVar26;
    }
LAB_0c892da6:
    piVar18 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    piVar17 = in_r12;
    uVar26 = uVar2;
joined_r0x0c892daa:
    in_r12 = piVar17;
    if (piVar18 != (int *)0x0) break;
LAB_0c89230e:
    piVar16 = (int *)unaff_r11[1];
LAB_0c892312:
    piVar18 = (int *)piVar25[1];
    iVar5 = *unaff_r11;
    param_3 = (int *)((uint)piVar16 & (uint)((int)piVar16 + -1));
    piVar14 = (int *)((int)piVar16 + -1);
LAB_0c892322:
    if (param_3 == (int *)0x0) goto LAB_0c89242c;
    if (piVar16 <= piVar18) {
      piVar18 = (int *)((int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
    }
    puVar12 = *(undefined4 **)(iVar5 + (int)piVar18 * 4);
    piVar8 = param_3;
joined_r0x0c89233a:
    if (puVar12 == (undefined4 *)0x0) {
      *piVar25 = unaff_r11[2];
      unaff_r11[2] = (int)piVar25;
      *(undefined4 *)(*unaff_r11 + (int)piVar18 * 4) = 0x2013d1dc;
      if (*piVar25 != 0) {
        piVar18 = *(int **)(*piVar25 + 4);
        if (piVar8 == (int *)0x0) {
          piVar18 = (int *)((uint)piVar18 & (uint)piVar14);
        }
        else if (piVar16 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
        }
        piVar8 = (int *)*unaff_r11;
        piVar8[(int)piVar18] = (int)piVar25;
      }
    }
    else {
      piVar8 = (int *)*puVar12;
      *piVar25 = (int)piVar8;
      *puVar12 = piVar25;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    unaff_r8 = piVar19;
    unaff_r9 = piVar25;
LAB_0c891532:
    piVar25 = piVar17;
    if (piVar25 != (int *)0x0) {
      piVar19 = unaff_r8 + 7;
      if (piVar19 != (int *)(unaff_r7 + 0x124)) {
        piVar10 = piVar25 + 2;
        piVar25[2] = *unaff_r8;
        piVar25[3] = unaff_r8[1];
        piVar25[4] = unaff_r8[2];
        *(int **)(unaff_r7 + 0x14) = piVar19;
        FUN_0c15daf8(piVar25 + 5,unaff_r8 + 3);
        piVar18 = (int *)*piVar10;
        *(char *)(piVar25 + 8) = (char)unaff_r8[6];
        piVar17 = (int *)*piVar25;
        piVar25[1] = (int)piVar18;
        piVar16 = (int *)unaff_r11[1];
        if (piVar16 != (int *)0x0) {
          in_r12 = (int *)((int)piVar16 + -1);
          param_3 = (int *)((uint)piVar16 & (uint)in_r12);
          if (param_3 == (int *)0x0) {
            *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar18 & (uint)in_r12);
            piVar14 = (int *)((uint)piVar18 & (uint)in_r12);
LAB_0c8914a4:
            iVar5 = *unaff_r11;
            puVar12 = *(undefined4 **)(iVar5 + (int)piVar14 * 4);
          }
          else {
            if (piVar18 < piVar16) {
              *(int **)(unaff_r7 + 0x10) = piVar18;
              piVar14 = piVar18;
              goto LAB_0c8914a4;
            }
            iVar7 = (int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16);
            iVar5 = *unaff_r11;
            *(int *)(unaff_r7 + 0x10) = iVar7;
            puVar12 = *(undefined4 **)(iVar5 + iVar7 * 4);
          }
          piVar14 = in_r12;
          if ((puVar12 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar12, piVar15 != (int *)0x0))
          {
            piVar20 = *(int **)(unaff_r7 + 0x10);
            unaff_r9 = piVar25;
            if (param_3 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x10) = param_3;
LAB_0c891524:
              piVar8 = (int *)piVar15[1];
              if (piVar18 != piVar8) {
                if (piVar16 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar16 * ((uint)piVar8 / (uint)piVar16));
                }
                if (piVar20 == piVar8) goto LAB_0c89151c;
                goto LAB_0c89235a;
              }
              piVar8 = (int *)*piVar10;
              unaff_r8 = piVar19;
              if (piVar8 != (int *)piVar15[2]) goto LAB_0c89151c;
              goto LAB_0c891532;
            }
            do {
              if (piVar18 == (int *)piVar15[1]) {
                piVar8 = (int *)piVar15[2];
                unaff_r8 = piVar19;
                if (piVar8 == (int *)*piVar10) goto LAB_0c891532;
                piVar15 = (int *)*piVar15;
              }
              else {
                if (piVar20 != (int *)((uint)in_r12 & (uint)piVar15[1])) goto LAB_0c89235c;
                piVar15 = (int *)*piVar15;
              }
              if (piVar15 == (int *)0x0) goto LAB_0c89235c;
            } while( true );
          }
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)piVar16 * fVar22 < fVar24) << 0x1f)) goto LAB_0c892322;
          goto LAB_0c892386;
        }
        fVar22 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (piVar18 < (int *)0x2) {
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar5 != 0) {
            piVar18 = (int *)0x2;
            goto LAB_0c892266;
          }
          piVar18 = (int *)0x2;
          *puVar12 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c892282;
        }
        if (piVar18 == (int *)0x0) {
          piVar18 = (int *)0x1;
        }
        piVar14 = (int *)((int)piVar18 + -1);
        uVar4 = (uint)piVar14 & (uint)piVar18;
        param_3 = piVar8;
        goto joined_r0x0c892248;
      }
      bVar1 = *(byte *)(piVar25 + 5);
      piVar18 = (int *)*piVar25;
      while( true ) {
        piVar14 = piVar18;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
          FUN_0c688864(piVar25,0x24);
        }
        else {
          FUN_0c688864(piVar25,0x24);
        }
        unaff_r8 = piVar19;
        if (piVar14 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar14 + 5);
        piVar18 = (int *)*piVar14;
        piVar25 = piVar14;
      }
    }
    param_3 = (int *)(unaff_r7 + 0x108);
    if (*(int **)(unaff_r7 + 0x14) != param_3) {
      piVar16 = (int *)unaff_r11[1];
      piVar19 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
      piVar17 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
      do {
        piVar25 = piVar16;
        if (piVar16 == (int *)0x0) {
LAB_0c8917d8:
          piVar18 = (int *)FUN_0c689664(0x24);
          piVar14 = piVar18 + 2;
          if (piVar14 != (int *)0x0) {
            iVar7 = piVar19[-5];
            piVar18[2] = piVar19[-7];
            iVar5 = piVar19[-6];
            piVar18[4] = iVar7;
            bVar1 = *(byte *)(piVar19 + -4);
            piVar18[3] = iVar5;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              param_3 = (int *)piVar19[-3];
              *(int *)(unaff_r7 + 0x14) = piVar19[-2];
              if (param_3 < (int *)0xb) {
                *(char *)(piVar18 + 5) = (char)((int)param_3 << 1);
                iVar5 = (int)piVar18 + 0x15;
              }
              else {
                cVar21 = param_3 == (int *)0xffffffef;
                *(int **)(unaff_r7 + 8) = piVar14;
                if ((int *)0xffffffef < param_3) goto LAB_0c892dec;
                *(int **)(unaff_r7 + 0xc) = param_3;
                *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
                iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                uVar4 = *(uint *)(unaff_r7 + 0x10);
                piVar14 = *(int **)(unaff_r7 + 8);
                param_3 = *(int **)(unaff_r7 + 0xc);
                piVar14[4] = (int)param_3;
                piVar14[5] = iVar5;
                piVar14[3] = uVar4 | 1;
              }
              *(int **)(unaff_r7 + 0x10) = piVar14;
              func_0x0c4c7d80(iVar5,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
              piVar14 = *(int **)(unaff_r7 + 0x10);
            }
            else {
              in_r12 = piVar18 + 5;
              iVar5 = piVar19[-3];
              iVar7 = piVar19[-2];
              *in_r12 = piVar19[-4];
              piVar18[6] = iVar5;
              piVar18[7] = iVar7;
            }
            param_3 = (int *)(uint)*(byte *)(piVar19 + -1);
            *(byte *)(piVar14 + 6) = *(byte *)(piVar19 + -1);
          }
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          fVar23 = (float)piVar16 * fVar22;
          piVar18[1] = (int)piVar17;
          *piVar18 = 0;
          if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
            if (piVar16 == (int *)0x0) {
              piVar14 = (int *)0x1;
              goto LAB_0c8918c8;
            }
            iVar5 = *unaff_r11;
LAB_0c89184e:
            puVar12 = *(undefined4 **)(iVar5 + (int)piVar25);
            if (puVar12 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
            iVar7 = unaff_r11[2];
            unaff_r11[2] = (int)piVar18;
            *piVar18 = iVar7;
            *(undefined4 *)(iVar5 + (int)piVar25) = 0x2013d1dc;
            if (*piVar18 != 0) {
              piVar14 = *(int **)(*piVar18 + 4);
              if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
                piVar14 = (int *)((uint)piVar14 & (int)piVar16 - 1U);
              }
              else if (piVar16 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar14] = (int)piVar18;
            }
          }
          else {
            piVar14 = (int *)((int)piVar16 * 2);
            if (piVar16 < (int *)0x3) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
LAB_0c8918c8:
            fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (piVar25 < piVar14) {
              piVar25 = piVar14;
            }
            if (piVar25 == (int *)0x1) {
              piVar16 = (int *)unaff_r11[1];
              if ((int *)0x1 < piVar16) {
                piVar25 = (int *)0x2;
                goto LAB_0c891b94;
              }
              puVar12 = (undefined4 *)FUN_0c689664(8);
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar12;
              if (iVar5 != 0) {
                piVar25 = (int *)0x2;
                goto LAB_0c891916;
              }
              *puVar12 = 0;
              piVar25 = (int *)0x2;
              unaff_r11[1] = 2;
LAB_0c891934:
              iVar5 = 4;
              do {
                param_3 = (int *)*unaff_r11;
                *(undefined4 *)((int)param_3 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar25 * 4 != iVar5);
              piVar14 = (int *)unaff_r11[2];
              if (piVar14 != (int *)0x0) {
                param_3 = (int *)((int)piVar25 + -1);
                piVar16 = (int *)piVar14[1];
                if (((uint)param_3 & (uint)piVar25) == 0) goto LAB_0c891f46;
                if (piVar25 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar25 * ((uint)piVar16 / (uint)piVar25));
                }
                param_3 = (int *)0x2013d1dc;
                *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
                piVar8 = (int *)*piVar14;
joined_r0x0c891972:
                in_r12 = piVar17;
                if (piVar8 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar8[1];
                    if (piVar25 <= piVar10) {
                      param_3 = (int *)((uint)piVar10 / (uint)piVar25);
                      piVar10 = (int *)((int)piVar10 - (int)piVar25 * (int)param_3);
                    }
                    if (piVar10 != piVar16) {
                      param_3 = (int *)*unaff_r11;
                      if (param_3[(int)piVar10] != 0) goto code_r0x0c891984;
                      param_3[(int)piVar10] = (int)piVar14;
                    }
                    piVar15 = (int *)*piVar8;
                    piVar16 = piVar10;
                    piVar14 = piVar8;
                    piVar8 = piVar15;
                    if (piVar15 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c8919c0:
              piVar16 = (int *)unaff_r11[1];
            }
            else {
              piVar14 = (int *)((int)piVar25 + -1);
              if (((uint)piVar14 & (uint)piVar25) != 0) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
              }
              piVar16 = (int *)unaff_r11[1];
              if (piVar16 < piVar25) {
                cVar21 = piVar25 == (int *)0x40000000;
                if (piVar25 < (int *)0x40000000) {
                  puVar12 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
                  iVar5 = *unaff_r11;
                  *unaff_r11 = (int)puVar12;
                  if (iVar5 != 0) {
LAB_0c891916:
                    FUN_0c688864(iVar5,unaff_r11[1] << 2);
                    puVar12 = (undefined4 *)*unaff_r11;
                  }
                  param_3 = (int *)0x0;
                  unaff_r11[1] = (int)piVar25;
                  *puVar12 = 0;
                  if (piVar25 != (int *)0x1) goto LAB_0c891934;
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    param_3 = (int *)0x0;
                    piVar16 = (int *)piVar14[1];
LAB_0c891f46:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013d1dc;
                    in_r12 = (int *)*piVar14;
                    uVar4 = (uint)piVar16 & (uint)param_3;
                    piVar25 = in_r12;
                    while (piVar16 = piVar25, piVar16 != (int *)0x0) {
                      uVar11 = piVar16[1] & (uint)param_3;
                      if (uVar11 != uVar4) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar11] == 0) {
                          in_r12[uVar11] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar16;
                          in_r12 = *(int **)(*unaff_r11 + uVar11 * 4);
                          *piVar16 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar16;
                          uVar11 = uVar4;
                          piVar16 = piVar14;
                        }
                      }
                      uVar4 = uVar11;
                      piVar14 = piVar16;
                      piVar25 = (int *)*piVar16;
                    }
                  }
                  goto LAB_0c8919c0;
                }
                goto LAB_0c892dec;
              }
LAB_0c891b94:
              if (piVar25 < piVar16) {
                fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
                piVar14 = piVar25;
                if ((piVar16 < (int *)0x3) || (((int)piVar16 - 1U & (uint)piVar16) != 0)) {
                  piVar8 = (int *)FUN_0c14b6ec();
                  if (piVar25 < piVar8) {
LAB_0c891cce:
                    piVar14 = piVar8;
                    if (piVar16 <= piVar8) goto LAB_0c8919c0;
                  }
                  else {
LAB_0c892094:
                    if (piVar25 == (int *)0x0) {
                      iVar5 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar5 == 0) {
                        unaff_r11[1] = 0;
                        iVar5 = 0;
                      }
                      else {
                        FUN_0c688864(iVar5,unaff_r11[1] << 2);
                        iVar5 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      piVar16 = (int *)0x0;
                      piVar25 = (int *)((int)piVar17 << 2);
                      goto LAB_0c89184e;
                    }
                  }
LAB_0c891bdc:
                  cVar21 = piVar14 == (int *)0x40000000;
                  if ((int *)0x3fffffff < piVar14) goto LAB_0c892dec;
                }
                else {
                  if ((int *)0x1 < piVar8) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                    piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (piVar25 < piVar8) goto LAB_0c891cce;
                    goto LAB_0c891bdc;
                  }
                  if (piVar8 <= piVar25) goto LAB_0c892094;
                  piVar14 = (int *)0x1;
                }
                *(int **)(unaff_r7 + 0x14) = piVar14;
                puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
                iVar5 = *unaff_r11;
                piVar25 = *(int **)(unaff_r7 + 0x14);
                *unaff_r11 = (int)puVar12;
                if (iVar5 == 0) {
                  unaff_r11[1] = (int)piVar25;
                }
                else {
                  iVar7 = unaff_r11[1];
                  *(int **)(unaff_r7 + 0x14) = piVar25;
                  FUN_0c688864(iVar5,iVar7 << 2);
                  piVar25 = *(int **)(unaff_r7 + 0x14);
                  puVar12 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)piVar25;
                }
                param_3 = (int *)0x0;
                *puVar12 = 0;
                if (piVar25 == (int *)0x1) {
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    piVar16 = (int *)piVar14[1];
LAB_0c892c14:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013d1dc;
                    in_r12 = (int *)*piVar14;
                    uVar4 = (uint)piVar16 & (uint)param_3;
                    piVar25 = in_r12;
                    while (piVar16 = piVar25, piVar16 != (int *)0x0) {
                      uVar11 = piVar16[1] & (uint)param_3;
                      if (uVar11 != uVar4) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar11] == 0) {
                          in_r12[uVar11] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar16;
                          in_r12 = *(int **)(*unaff_r11 + uVar11 * 4);
                          *piVar16 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar16;
                          piVar16 = piVar14;
                          uVar11 = uVar4;
                        }
                      }
                      uVar4 = uVar11;
                      piVar14 = piVar16;
                      piVar25 = (int *)*piVar16;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                    iVar5 = iVar5 + 4;
                  } while (iVar5 != (int)piVar14 * 4);
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    param_3 = (int *)((int)piVar25 + -1);
                    piVar16 = (int *)piVar14[1];
                    if (((uint)param_3 & (uint)piVar25) == 0) goto LAB_0c892c14;
                    if (piVar25 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar25 * ((uint)piVar16 / (uint)piVar25));
                    }
                    param_3 = (int *)*unaff_r11;
                    param_3[(int)piVar16] = 0x2013d1dc;
                    piVar8 = (int *)*piVar14;
                    in_r12 = piVar8;
                    if (piVar8 == (int *)0x0) goto LAB_0c8919c0;
                    do {
                      param_3 = (int *)piVar8[1];
                      if (piVar25 <= param_3) {
                        in_r12 = (int *)((uint)param_3 / (uint)piVar25);
                        param_3 = (int *)((int)param_3 - (int)piVar25 * (int)in_r12);
                      }
                      if (param_3 == piVar16) {
LAB_0c891cb8:
                        piVar10 = (int *)*piVar8;
                        piVar14 = piVar8;
                        piVar16 = param_3;
                      }
                      else {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[(int)param_3] == 0) {
                          in_r12[(int)param_3] = (int)piVar14;
                          goto LAB_0c891cb8;
                        }
                        *piVar14 = *piVar8;
                        in_r12 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *piVar8 = *in_r12;
                        param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *param_3 = (int)piVar8;
                        piVar10 = (int *)*piVar14;
                      }
                      piVar8 = piVar10;
                    } while (piVar8 != (int *)0x0);
                  }
                }
                goto LAB_0c8919c0;
              }
            }
            iVar5 = *unaff_r11;
            if (((int)piVar16 - 1U & (uint)piVar16) == 0) {
              piVar17 = (int *)((uint)piVar17 & (int)piVar16 - 1U);
LAB_0c891b80:
              piVar25 = (int *)((int)piVar17 << 2);
              goto LAB_0c89184e;
            }
            if (piVar17 < piVar16) goto LAB_0c891b80;
            piVar25 = (int *)(((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16)) * 4);
            puVar12 = *(undefined4 **)(iVar5 + (int)piVar25);
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
            param_3 = (int *)*puVar12;
            *piVar18 = (int)param_3;
            *puVar12 = piVar18;
          }
          unaff_r11[3] = unaff_r11[3] + 1;
          unaff_r9 = piVar25;
        }
        else {
          uVar4 = (int)piVar16 - 1;
          param_3 = (int *)((uint)piVar16 & uVar4);
          if (param_3 == (int *)0x0) {
            piVar18 = (int *)((uint)piVar17 & uVar4);
          }
          else {
            piVar18 = piVar17;
            if (piVar16 <= piVar17) {
              piVar18 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
            }
          }
          unaff_r9 = (int *)((int)piVar18 << 2);
          piVar14 = *(int **)(*unaff_r11 + (int)piVar18 * 4);
          piVar25 = unaff_r9;
          if ((piVar14 == (int *)0x0) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
          goto LAB_0c8917d8;
          if (param_3 == (int *)0x0) {
            do {
              if (piVar17 == (int *)piVar14[1]) {
                param_3 = (int *)piVar14[2];
                if (piVar17 == param_3) goto joined_r0x0c8918a6;
              }
              else {
                param_3 = (int *)((uint)piVar14[1] & uVar4);
                if (piVar18 != param_3) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
            goto LAB_0c8917d8;
          }
          while( true ) {
            param_3 = (int *)piVar14[1];
            if (piVar17 != param_3) {
              if (piVar16 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar16 * ((uint)param_3 / (uint)piVar16));
              }
              if (piVar18 == param_3) goto LAB_0c8917aa;
              goto LAB_0c8917d8;
            }
            param_3 = (int *)piVar14[2];
            if (piVar17 == param_3) break;
LAB_0c8917aa:
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) goto LAB_0c8917d8;
          }
        }
joined_r0x0c8918a6:
        unaff_r8 = piVar19 + 7;
        if (piVar19 == (int *)(unaff_r7 + 0x108)) break;
        piVar19 = piVar19 + 7;
        piVar16 = (int *)unaff_r11[1];
        piVar17 = (int *)piVar19[-7];
      } while( true );
    }
    param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
    if ((int)param_3 < 0) {
      param_1 = *(undefined4 *)(unaff_r7 + 0x100);
      param_2 = *(uint *)(unaff_r7 + 0xf8) & 0xfffffffe;
      goto code_r0x0c8929f4;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
    piVar18 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
    if ((int)piVar18 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
    piVar14 = (int *)(uRam2013d1b4 & 0xff);
    piVar25 = unaff_r9;
    if ((int)piVar14 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
    piVar25 = piRam2013d1bc;
    piVar18 = piRam2013d1b8;
    *(uint *)(unaff_r7 + 0x7c) = uRam2013d1b4;
    *(int **)(unaff_r7 + 0x80) = piVar18;
    *(int **)(unaff_r7 + 0x84) = piVar25;
    *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x7c);
    piVar19 = unaff_r8;
    piVar25 = unaff_r9;
  } while( true );
  piVar14 = (int *)(piVar18[1] & (uint)param_3);
  uVar2 = CONCAT44(piVar18,piVar14);
  if (piVar14 != (int *)uVar26) goto LAB_0c892d82;
  goto LAB_0c892da6;
LAB_0c892d82:
  piVar16 = (int *)*unaff_r11;
  piVar17 = (int *)piVar16[(int)piVar14];
  goto code_r0x0c892d8a;
LAB_0c89151c:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c89235a:
    param_3 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar22 = (float)unaff_r11[4];
  fVar24 = (float)(unaff_r11[3] + 1);
  fVar23 = (float)piVar16 * fVar22;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c892b3e;
LAB_0c892386:
  piVar8 = (int *)((int)piVar16 * 2);
  if (piVar16 < (int *)0x3) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (piVar18 < (int *)((int)piVar8 + 1)) {
      piVar18 = (int *)((int)piVar8 + 1);
    }
    piVar14 = (int *)((int)piVar18 + -1);
    uVar4 = (uint)piVar14 & (uint)piVar18;
joined_r0x0c892248:
    if (uVar4 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    piVar18 = (int *)FUN_0c14b6ec(piVar18);
    piVar16 = (int *)unaff_r11[1];
LAB_0c8923ba:
    if (piVar16 < piVar18) goto LAB_0c89224c;
    if (piVar16 <= piVar18) goto LAB_0c892312;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_3 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    piVar18 = piVar8;
    if (piVar8 < piVar14) {
      piVar18 = piVar14;
    }
    if (piVar18 != (int *)0x1) {
      piVar14 = (int *)((int)piVar18 + -1);
      if (((uint)piVar14 & (uint)piVar18) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    piVar18 = (int *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  piVar8 = piVar18;
  if ((piVar16 < (int *)0x3) ||
     (piVar14 = (int *)((int)piVar16 + -1), ((uint)piVar14 & (uint)piVar16) != 0)) {
    piVar10 = (int *)FUN_0c14b6ec();
    if (piVar10 <= piVar18) goto LAB_0c8923f8;
LAB_0c8926f8:
    piVar8 = piVar10;
    if (piVar16 <= piVar10) goto LAB_0c89230e;
  }
  else if (piVar10 < (int *)0x2) {
    if (piVar18 < piVar10) {
      piVar8 = (int *)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (piVar18 == (int *)0x0) {
      iVar5 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar5 == 0) {
        unaff_r11[1] = 0;
        iVar5 = 0;
      }
      else {
        FUN_0c688864(iVar5,unaff_r11[1] << 2);
        iVar5 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar16 = (int *)0x0;
      piVar14 = (int *)0xffffffff;
      piVar18 = (int *)piVar25[1];
LAB_0c89242c:
      piVar18 = (int *)((uint)piVar18 & (uint)piVar14);
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar18 * 4);
      piVar8 = (int *)0x0;
      goto joined_r0x0c89233a;
    }
  }
  else {
    piVar14 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
    piVar10 = (int *)(1 << ((uint)piVar14 & 0xff));
    if (piVar18 < piVar10) goto LAB_0c8926f8;
  }
  cVar21 = piVar8 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar8) goto LAB_0c892dec;
LAB_0c892706:
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)piVar8;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar8;
  }
  param_3 = (int *)0x0;
  *puVar12 = 0;
  if (piVar8 == (int *)0x1) {
    puVar12 = (undefined4 *)unaff_r11[2];
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c89230e;
    piVar18 = (int *)puVar12[1];
    goto LAB_0c892d6c;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)piVar8 * 4 != iVar5);
  puVar12 = (undefined4 *)unaff_r11[2];
  if (puVar12 == (undefined4 *)0x0) goto LAB_0c89230e;
  param_3 = (int *)((int)piVar8 + -1);
  piVar18 = (int *)puVar12[1];
  if (((uint)param_3 & (uint)piVar8) == 0) goto LAB_0c892d6c;
  if (piVar8 <= piVar18) {
    piVar18 = (int *)((int)piVar18 - (int)piVar8 * ((uint)piVar18 / (uint)piVar8));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar18 * 4) = 0x2013d1dc;
LAB_0c892774:
  puVar6 = puVar12;
  piVar14 = piVar18;
  puVar12 = (undefined4 *)*puVar6;
  if (puVar12 != (undefined4 *)0x0) {
    while( true ) {
      piVar18 = (int *)puVar12[1];
      if (piVar8 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)piVar8 * ((uint)piVar18 / (uint)piVar8));
      }
      if (piVar18 == piVar14) goto LAB_0c892774;
      if (*(int *)(*unaff_r11 + (int)piVar18 * 4) == 0) break;
      *puVar6 = *puVar12;
      *puVar12 = **(undefined4 **)(*unaff_r11 + (int)piVar18 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar18 * 4) = puVar12;
      puVar12 = (undefined4 *)*puVar6;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c89230e;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar18 * 4) = puVar6;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c892b3e:
  iVar5 = *unaff_r11;
  param_3 = (int *)((uint)piVar16 & (uint)in_r12);
  goto LAB_0c892322;
LAB_0c89224c:
  cVar21 = piVar18 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar18) goto LAB_0c892dec;
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar5 != 0) {
LAB_0c892266:
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar18;
  *puVar12 = 0;
  if (piVar18 == (int *)0x1) {
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c89230e;
    uVar4 = 0;
    piVar16 = (int *)piVar14[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar18 * 4);
  piVar14 = (int *)unaff_r11[2];
  if (piVar14 == (int *)0x0) goto LAB_0c89230e;
  uVar4 = (int)piVar18 - 1;
  piVar16 = (int *)piVar14[1];
  if ((uVar4 & (uint)piVar18) != 0) {
    if (piVar18 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar18 * ((uint)piVar16 / (uint)piVar18));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
    piVar8 = (int *)*piVar14;
joined_r0x0c8922c0:
    do {
      in_r12 = piVar17;
      if (piVar8 == (int *)0x0) goto LAB_0c89230e;
      piVar10 = (int *)piVar8[1];
      if (piVar18 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar18 * ((uint)piVar10 / (uint)piVar18));
      }
      if (piVar10 != piVar16) {
        if (*(int *)(*unaff_r11 + (int)piVar10 * 4) != 0) {
          *piVar14 = *piVar8;
          *piVar8 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4) = piVar8;
          piVar8 = (int *)*piVar14;
          goto joined_r0x0c8922c0;
        }
        *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar14;
      }
      piVar14 = piVar8;
      piVar8 = (int *)*piVar8;
      piVar16 = piVar10;
    } while( true );
  }
LAB_0c8928aa:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar4) * 4) = 0x2013d1dc;
  uVar11 = (uint)piVar16 & uVar4;
  piVar18 = (int *)*piVar14;
  while (piVar16 = piVar18, in_r12 = piVar17, piVar16 != (int *)0x0) {
    uVar13 = piVar16[1] & uVar4;
    if (uVar13 != uVar11) {
      if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar13 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
        **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar16;
        uVar13 = uVar11;
        piVar16 = piVar14;
      }
    }
    uVar11 = uVar13;
    piVar14 = piVar16;
    piVar18 = (int *)*piVar16;
  }
  goto LAB_0c89230e;
LAB_0c892d6c:
  uVar26 = CONCAT44(puVar12,(uint)piVar18 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar18 & (uint)param_3) * 4) = 0x2013d1dc;
  piVar18 = (int *)*puVar12;
  goto joined_r0x0c892daa;
code_r0x0c891984:
  *piVar14 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar10] = piVar8;
  piVar8 = (int *)*piVar14;
  goto joined_r0x0c891972;
}


