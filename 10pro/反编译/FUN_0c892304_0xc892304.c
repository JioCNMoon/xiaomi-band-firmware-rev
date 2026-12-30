// FUN_0c892304 @ 0xc892304  (thumb)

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

void FUN_0c892304(int *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *unaff_r4;
  int *piVar16;
  int *piVar17;
  int *unaff_r6;
  int unaff_r7;
  int *piVar18;
  int *unaff_r8;
  int *piVar19;
  int *unaff_r9;
  int iVar20;
  int *unaff_r11;
  int *piVar21;
  int *in_r12;
  int *piVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
LAB_0c892306:
  piVar21 = (int *)*unaff_r4;
  piVar16 = param_1;
  piVar9 = unaff_r4;
joined_r0x0c89230a:
  do {
    unaff_r4 = piVar21;
    piVar21 = in_r12;
    if (unaff_r4 == (int *)0x0) {
LAB_0c89230e:
      piVar16 = (int *)unaff_r11[1];
LAB_0c892312:
      piVar5 = (int *)unaff_r9[1];
      iVar20 = *unaff_r11;
      piVar9 = (int *)((uint)piVar16 & (uint)((int)piVar16 + -1));
      piVar11 = (int *)((int)piVar16 + -1);
LAB_0c892322:
      if (piVar9 == (int *)0x0) goto LAB_0c89242c;
      if (piVar16 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar16 * ((uint)piVar5 / (uint)piVar16));
      }
      puVar14 = *(undefined4 **)(iVar20 + (int)piVar5 * 4);
      piVar10 = piVar9;
joined_r0x0c89233a:
      if (puVar14 == (undefined4 *)0x0) {
        *unaff_r9 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r9;
        *(undefined4 *)(*unaff_r11 + (int)piVar5 * 4) = 0x2013d1dc;
        if (*unaff_r9 != 0) {
          piVar9 = *(int **)(*unaff_r9 + 4);
          if (piVar10 == (int *)0x0) {
            piVar9 = (int *)((uint)piVar9 & (uint)piVar11);
          }
          else if (piVar16 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
          }
          piVar10 = (int *)*unaff_r11;
          piVar10[(int)piVar9] = (int)unaff_r9;
        }
      }
      else {
        piVar10 = (int *)*puVar14;
        *unaff_r9 = (int)piVar10;
        *puVar14 = unaff_r9;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      piVar18 = unaff_r8;
      piVar19 = unaff_r9;
LAB_0c891532:
      unaff_r9 = in_r12;
      if (unaff_r9 != (int *)0x0) {
        unaff_r8 = piVar18 + 7;
        if (unaff_r8 != (int *)(unaff_r7 + 0x124)) {
          piVar17 = unaff_r9 + 2;
          unaff_r9[2] = *piVar18;
          unaff_r9[3] = piVar18[1];
          unaff_r9[4] = piVar18[2];
          *(int **)(unaff_r7 + 0x14) = unaff_r8;
          FUN_0c15daf8(unaff_r9 + 5,piVar18 + 3);
          piVar5 = (int *)*piVar17;
          *(char *)(unaff_r9 + 8) = (char)piVar18[6];
          in_r12 = (int *)*unaff_r9;
          unaff_r9[1] = (int)piVar5;
          piVar16 = (int *)unaff_r11[1];
          if (piVar16 != (int *)0x0) {
            piVar21 = (int *)((int)piVar16 + -1);
            piVar9 = (int *)((uint)piVar16 & (uint)piVar21);
            if (piVar9 == (int *)0x0) {
              *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar5 & (uint)piVar21);
              piVar11 = (int *)((uint)piVar5 & (uint)piVar21);
LAB_0c8914a4:
              iVar20 = *unaff_r11;
              puVar14 = *(undefined4 **)(iVar20 + (int)piVar11 * 4);
            }
            else {
              if (piVar5 < piVar16) {
                *(int **)(unaff_r7 + 0x10) = piVar5;
                piVar11 = piVar5;
                goto LAB_0c8914a4;
              }
              iVar8 = (int)piVar5 - (int)piVar16 * ((uint)piVar5 / (uint)piVar16);
              iVar20 = *unaff_r11;
              *(int *)(unaff_r7 + 0x10) = iVar8;
              puVar14 = *(undefined4 **)(iVar20 + iVar8 * 4);
            }
            piVar11 = piVar21;
            if ((puVar14 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar14, piVar6 != (int *)0x0))
            {
              piVar22 = *(int **)(unaff_r7 + 0x10);
              piVar19 = unaff_r9;
              if (piVar9 != (int *)0x0) {
                *(int **)(unaff_r7 + 0x10) = piVar9;
LAB_0c891524:
                piVar9 = (int *)piVar6[1];
                if (piVar5 != piVar9) {
                  if (piVar16 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
                  }
                  if (piVar22 == piVar9) goto LAB_0c89151c;
                  goto LAB_0c89235a;
                }
                piVar10 = (int *)*piVar17;
                piVar18 = unaff_r8;
                if (piVar10 != (int *)piVar6[2]) goto LAB_0c89151c;
                goto LAB_0c891532;
              }
              do {
                if (piVar5 == (int *)piVar6[1]) {
                  piVar10 = (int *)piVar6[2];
                  piVar18 = unaff_r8;
                  if (piVar10 == (int *)*piVar17) goto LAB_0c891532;
                  piVar6 = (int *)*piVar6;
                }
                else {
                  if (piVar22 != (int *)((uint)piVar21 & (uint)piVar6[1])) goto LAB_0c89235c;
                  piVar6 = (int *)*piVar6;
                }
                if (piVar6 == (int *)0x0) goto LAB_0c89235c;
              } while( true );
            }
            fVar24 = (float)unaff_r11[4];
            fVar26 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)((float)piVar16 * fVar24 < fVar26) << 0x1f)) goto LAB_0c892322;
            goto LAB_0c892386;
          }
          fVar24 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (unaff_r6 < (int *)0x2) {
            puVar14 = (undefined4 *)FUN_0c689664(8);
            iVar20 = *unaff_r11;
            *unaff_r11 = (int)puVar14;
            if (iVar20 != 0) {
              unaff_r6 = (int *)0x2;
              goto LAB_0c892266;
            }
            unaff_r6 = (int *)0x2;
            *puVar14 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c892282;
          }
          if (unaff_r6 == (int *)0x0) {
            unaff_r6 = (int *)0x1;
          }
          piVar11 = (int *)((int)unaff_r6 + -1);
          uVar4 = (uint)piVar11 & (uint)unaff_r6;
          piVar9 = piVar10;
          goto joined_r0x0c892686;
        }
        bVar1 = *(byte *)(unaff_r9 + 5);
        piVar16 = (int *)*unaff_r9;
        while( true ) {
          piVar9 = piVar16;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
            FUN_0c688864(unaff_r9,0x24);
          }
          else {
            FUN_0c688864(unaff_r9,0x24);
          }
          piVar18 = unaff_r8;
          if (piVar9 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar9 + 5);
          piVar16 = (int *)*piVar9;
          unaff_r9 = piVar9;
        }
      }
      piVar9 = (int *)(unaff_r7 + 0x108);
      unaff_r9 = piVar19;
      if (*(int **)(unaff_r7 + 0x14) == piVar9) {
LAB_0c89158a:
        piVar9 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
        if ((int)piVar9 < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
          unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
          if (-1 < (int)unaff_r6) goto LAB_0c8915a8;
LAB_0c892a1c:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
          piVar11 = (int *)(uRam2013d1b4 & 0xff);
          if ((int)piVar11 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
          piVar9 = piRam2013d1bc;
          piVar16 = piRam2013d1b8;
          *(uint *)(unaff_r7 + 0x7c) = uRam2013d1b4;
          *(int **)(unaff_r7 + 0x80) = piVar16;
          *(int **)(unaff_r7 + 0x84) = piVar9;
          *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x7c);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe4),*(uint *)(unaff_r7 + 0xdc) & 0xfffffffe);
          unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
          piVar11 = (int *)(uRam2013d1b4 & 0xff);
          if (-1 < (int)piVar11 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
          piVar18 = piRam2013d1bc;
          piVar5 = piRam2013d1b8;
          piVar16 = (int *)0x2013d1b4;
          if (piRam2013d1b8 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
            iVar20 = unaff_r7 + 0x7d;
          }
          else {
            cVar23 = piRam2013d1b8 == (int *)0xffffffef;
            in_r12 = piRam2013d1b8;
            unaff_r8 = piRam2013d1bc;
            if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
            piVar16 = piRam2013d1b8 + 4;
            iVar20 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x7c) = (uint)piVar16 & 0xfffffff0 | 1;
            *(int **)(unaff_r7 + 0x80) = piVar5;
            *(int *)(unaff_r7 + 0x84) = iVar20;
          }
          func_0x0c4c7d80(iVar20,piVar18,(int)piVar5 + 1);
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
        }
        piVar16 = (int *)0x2013d1b4;
        uVar3 = FUN_0c8cb898();
        FUN_0c88fa80(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1c0,uVar3);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
        }
        piVar10 = piRam2013d1bc;
        piVar5 = piRam2013d1b8;
        piVar11 = (int *)(uRam2013d1b4 & 0xff);
        piVar9 = (int *)((int)piVar11 << 0x1f);
        if (-1 < (int)piVar9) {
          puVar12 = *(uint **)(unaff_r7 + 0x14);
          *puVar12 = uRam2013d1b4;
          puVar12[1] = (uint)piVar5;
          puVar12[2] = (uint)piVar10;
          goto LAB_0c8915fe;
        }
        if (piRam2013d1b8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
          iVar20 = unaff_r7 + 0x7d;
        }
        else {
          cVar23 = piRam2013d1b8 == (int *)0xffffffef;
          in_r12 = piRam2013d1b8;
          unaff_r6 = piRam2013d1bc;
          unaff_r8 = piVar18;
          if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
          piVar16 = piRam2013d1b8 + 4;
          iVar20 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x7c) = (uint)piVar16 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x80) = piVar5;
          *(int *)(unaff_r7 + 0x84) = iVar20;
        }
        func_0x0c4c7d80(iVar20,piVar10,(int)piVar5 + 1);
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
      in_r12 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
      piVar16 = (int *)unaff_r11[1];
      while (unaff_r9 = piVar16, piVar16 != (int *)0x0) {
        uVar4 = (int)piVar16 - 1;
        piVar9 = (int *)((uint)piVar16 & uVar4);
        if (piVar9 == (int *)0x0) {
          piVar5 = (int *)((uint)in_r12 & uVar4);
        }
        else {
          piVar5 = in_r12;
          if (piVar16 <= in_r12) {
            piVar5 = (int *)((int)in_r12 - (int)piVar16 * ((uint)in_r12 / (uint)piVar16));
          }
        }
        unaff_r9 = (int *)((int)piVar5 << 2);
        piVar11 = *(int **)(*unaff_r11 + (int)piVar5 * 4);
        if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) break;
        if (piVar9 == (int *)0x0) {
          do {
            if (in_r12 == (int *)piVar11[1]) {
              piVar9 = (int *)piVar11[2];
              if (in_r12 == piVar9) goto joined_r0x0c8918a6;
            }
            else {
              piVar9 = (int *)((uint)piVar11[1] & uVar4);
              if (piVar5 != piVar9) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
          break;
        }
        while( true ) {
          piVar9 = (int *)piVar11[1];
          if (in_r12 != piVar9) {
            if (piVar16 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
            }
            if (piVar5 == piVar9) goto LAB_0c8917aa;
            goto LAB_0c8917d8;
          }
          piVar9 = (int *)piVar11[2];
          if (in_r12 == piVar9) break;
LAB_0c8917aa:
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c8917d8;
        }
joined_r0x0c8918a6:
        piVar18 = unaff_r8 + 7;
        if (unaff_r8 == (int *)(unaff_r7 + 0x108)) goto LAB_0c89158a;
        unaff_r8 = unaff_r8 + 7;
        in_r12 = (int *)unaff_r8[-7];
        piVar16 = (int *)unaff_r11[1];
      }
LAB_0c8917d8:
      unaff_r6 = (int *)FUN_0c689664(0x24);
      piVar11 = unaff_r6 + 2;
      if (piVar11 != (int *)0x0) {
        iVar8 = unaff_r8[-5];
        unaff_r6[2] = unaff_r8[-7];
        iVar20 = unaff_r8[-6];
        unaff_r6[4] = iVar8;
        bVar1 = *(byte *)(unaff_r8 + -4);
        unaff_r6[3] = iVar20;
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          piVar21 = unaff_r6 + 5;
          iVar20 = unaff_r8[-3];
          iVar8 = unaff_r8[-2];
          *piVar21 = unaff_r8[-4];
          unaff_r6[6] = iVar20;
          unaff_r6[7] = iVar8;
LAB_0c891810:
          piVar9 = (int *)(uint)*(byte *)(unaff_r8 + -1);
          *(byte *)(piVar11 + 6) = *(byte *)(unaff_r8 + -1);
          goto LAB_0c891816;
        }
        piVar9 = (int *)unaff_r8[-3];
        *(int *)(unaff_r7 + 0x14) = unaff_r8[-2];
        if (piVar9 < (int *)0xb) {
          *(char *)(unaff_r6 + 5) = (char)((int)piVar9 << 1);
          iVar20 = (int)unaff_r6 + 0x15;
LAB_0c891e84:
          *(int **)(unaff_r7 + 0x10) = piVar11;
          func_0x0c4c7d80(iVar20,*(undefined4 *)(unaff_r7 + 0x14),(int)piVar9 + 1);
          piVar11 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c891810;
        }
        cVar23 = piVar9 == (int *)0xffffffef;
        *(int **)(unaff_r7 + 8) = piVar11;
        if (piVar9 < (int *)0xfffffff0) {
          *(int **)(unaff_r7 + 0xc) = piVar9;
          *(uint *)(unaff_r7 + 0x10) = (uint)(piVar9 + 4) & 0xfffffff0;
          iVar20 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
          uVar4 = *(uint *)(unaff_r7 + 0x10);
          piVar11 = *(int **)(unaff_r7 + 8);
          piVar9 = *(int **)(unaff_r7 + 0xc);
          piVar11[4] = (int)piVar9;
          piVar11[5] = iVar20;
          piVar11[3] = uVar4 | 1;
          goto LAB_0c891e84;
        }
        goto LAB_0c892dec;
      }
LAB_0c891816:
      fVar24 = (float)unaff_r11[4];
      fVar26 = (float)(unaff_r11[3] + 1);
      fVar25 = (float)piVar16 * fVar24;
      unaff_r6[1] = (int)in_r12;
      *unaff_r6 = 0;
      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
        if (piVar16 == (int *)0x0) {
          piVar5 = (int *)0x1;
          goto LAB_0c8918c8;
        }
        iVar20 = *unaff_r11;
LAB_0c89184e:
        puVar14 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
        iVar8 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r6;
        *unaff_r6 = iVar8;
        *(undefined4 *)(iVar20 + (int)unaff_r9) = 0x2013d1dc;
        if (*unaff_r6 != 0) {
          piVar5 = *(int **)(*unaff_r6 + 4);
          if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
            piVar5 = (int *)((uint)piVar5 & (int)piVar16 - 1U);
          }
          else if (piVar16 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piVar16 * ((uint)piVar5 / (uint)piVar16));
          }
          piVar9 = (int *)*unaff_r11;
          piVar9[(int)piVar5] = (int)unaff_r6;
        }
      }
      else {
        piVar5 = (int *)((int)piVar16 * 2);
        if (piVar16 < (int *)0x3) {
          piVar5 = (int *)((int)piVar5 + 1);
        }
        else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
          piVar5 = (int *)((int)piVar5 + 1);
        }
LAB_0c8918c8:
        fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r9 < piVar5) {
          unaff_r9 = piVar5;
        }
        if (unaff_r9 == (int *)0x1) {
          piVar16 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar16) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c891b94;
          }
          puVar14 = (undefined4 *)FUN_0c689664(8);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 != 0) {
            unaff_r9 = (int *)0x2;
LAB_0c891916:
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
            goto LAB_0c891924;
          }
          *puVar14 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c891934:
          iVar20 = 4;
          do {
            piVar9 = (int *)*unaff_r11;
            *(undefined4 *)((int)piVar9 + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while ((int)unaff_r9 * 4 != iVar20);
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            piVar9 = (int *)((int)unaff_r9 + -1);
            piVar5 = (int *)piVar16[1];
            if (((uint)piVar9 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)unaff_r9 * ((uint)piVar5 / (uint)unaff_r9));
              }
              piVar9 = (int *)0x2013d1dc;
              *(undefined4 *)(*unaff_r11 + (int)piVar5 * 4) = 0x2013d1dc;
              piVar21 = (int *)*piVar16;
joined_r0x0c891972:
              do {
                piVar11 = piVar21;
                piVar21 = in_r12;
                if (piVar11 == (int *)0x0) goto LAB_0c8919c0;
                piVar10 = (int *)piVar11[1];
                if (unaff_r9 <= piVar10) {
                  piVar9 = (int *)((uint)piVar10 / (uint)unaff_r9);
                  piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * (int)piVar9);
                }
                if (piVar10 != piVar5) {
                  piVar9 = (int *)*unaff_r11;
                  if (piVar9[(int)piVar10] != 0) {
                    *piVar16 = *piVar11;
                    *piVar11 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
                    piVar9 = (int *)*unaff_r11;
                    *(int **)piVar9[(int)piVar10] = piVar11;
                    piVar21 = (int *)*piVar16;
                    goto joined_r0x0c891972;
                  }
                  piVar9[(int)piVar10] = (int)piVar16;
                }
                piVar21 = (int *)*piVar11;
                piVar16 = piVar11;
                piVar5 = piVar10;
              } while( true );
            }
LAB_0c891f46:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar5 & (uint)piVar9) * 4) = 0x2013d1dc;
            piVar21 = (int *)*piVar16;
            uVar4 = (uint)piVar5 & (uint)piVar9;
            piVar5 = piVar21;
            while (piVar11 = piVar5, piVar11 != (int *)0x0) {
              uVar13 = piVar11[1] & (uint)piVar9;
              if (uVar13 != uVar4) {
                piVar21 = (int *)*unaff_r11;
                if (piVar21[uVar13] == 0) {
                  piVar21[uVar13] = (int)piVar16;
                }
                else {
                  *piVar16 = *piVar11;
                  piVar21 = *(int **)(*unaff_r11 + uVar13 * 4);
                  *piVar11 = *piVar21;
                  **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar11;
                  uVar13 = uVar4;
                  piVar11 = piVar16;
                }
              }
              uVar4 = uVar13;
              piVar16 = piVar11;
              piVar5 = (int *)*piVar11;
            }
          }
LAB_0c8919c0:
          piVar16 = (int *)unaff_r11[1];
        }
        else {
          piVar11 = (int *)((int)unaff_r9 + -1);
          if (((uint)piVar11 & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          piVar16 = (int *)unaff_r11[1];
          if (piVar16 < unaff_r9) {
            cVar23 = unaff_r9 == (int *)0x40000000;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c892dec;
            puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar20 = *unaff_r11;
            *unaff_r11 = (int)puVar14;
            if (iVar20 != 0) goto LAB_0c891916;
LAB_0c891924:
            piVar9 = (int *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar14 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c891934;
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              piVar9 = (int *)0x0;
              piVar5 = (int *)piVar16[1];
              goto LAB_0c891f46;
            }
            goto LAB_0c8919c0;
          }
LAB_0c891b94:
          if (unaff_r9 < piVar16) {
            fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar5 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar11 = unaff_r9;
            if ((piVar16 < (int *)0x3) || (((int)piVar16 - 1U & (uint)piVar16) != 0)) {
              piVar5 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar5) {
LAB_0c891cce:
                piVar11 = piVar5;
                if (piVar16 <= piVar5) goto LAB_0c8919c0;
              }
              else {
LAB_0c892094:
                if (unaff_r9 == (int *)0x0) {
                  iVar20 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar20 == 0) {
                    unaff_r11[1] = 0;
                    iVar20 = 0;
                  }
                  else {
                    FUN_0c688864(iVar20,unaff_r11[1] << 2);
                    iVar20 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  piVar16 = (int *)0x0;
                  unaff_r9 = (int *)((int)in_r12 << 2);
                  goto LAB_0c89184e;
                }
              }
LAB_0c891bdc:
              cVar23 = piVar11 == (int *)0x40000000;
              if ((int *)0x3fffffff < piVar11) goto LAB_0c892dec;
            }
            else {
              if ((int *)0x1 < piVar5) {
                piVar9 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
                piVar5 = (int *)(1 << ((uint)piVar9 & 0xff));
                if (unaff_r9 < piVar5) goto LAB_0c891cce;
                goto LAB_0c891bdc;
              }
              if (piVar5 <= unaff_r9) goto LAB_0c892094;
              piVar11 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x14) = piVar11;
            puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
            iVar20 = *unaff_r11;
            piVar16 = *(int **)(unaff_r7 + 0x14);
            *unaff_r11 = (int)puVar14;
            if (iVar20 == 0) {
              unaff_r11[1] = (int)piVar16;
            }
            else {
              iVar8 = unaff_r11[1];
              *(int **)(unaff_r7 + 0x14) = piVar16;
              FUN_0c688864(iVar20,iVar8 << 2);
              piVar16 = *(int **)(unaff_r7 + 0x14);
              puVar14 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar16;
            }
            piVar9 = (int *)0x0;
            *puVar14 = 0;
            if (piVar16 == (int *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                piVar11 = (int *)piVar5[1];
LAB_0c892c14:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & (uint)piVar9) * 4) = 0x2013d1dc;
                piVar21 = (int *)*piVar5;
                uVar4 = (uint)piVar11 & (uint)piVar9;
                piVar16 = piVar21;
                while (piVar11 = piVar16, piVar11 != (int *)0x0) {
                  uVar13 = piVar11[1] & (uint)piVar9;
                  if (uVar13 != uVar4) {
                    piVar21 = (int *)*unaff_r11;
                    if (piVar21[uVar13] == 0) {
                      piVar21[uVar13] = (int)piVar5;
                    }
                    else {
                      *piVar5 = *piVar11;
                      piVar21 = *(int **)(*unaff_r11 + uVar13 * 4);
                      *piVar11 = *piVar21;
                      **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar11;
                      piVar11 = piVar5;
                      uVar13 = uVar4;
                    }
                  }
                  uVar4 = uVar13;
                  piVar5 = piVar11;
                  piVar16 = (int *)*piVar11;
                }
              }
            }
            else {
              iVar20 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while (iVar20 != (int)piVar11 * 4);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                piVar9 = (int *)((int)piVar16 + -1);
                piVar11 = (int *)piVar5[1];
                if (((uint)piVar9 & (uint)piVar16) == 0) goto LAB_0c892c14;
                if (piVar16 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
                }
                piVar9 = (int *)*unaff_r11;
                piVar9[(int)piVar11] = 0x2013d1dc;
                piVar10 = (int *)*piVar5;
                piVar21 = piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c8919c0;
                do {
                  piVar9 = (int *)piVar10[1];
                  if (piVar16 <= piVar9) {
                    piVar21 = (int *)((uint)piVar9 / (uint)piVar16);
                    piVar9 = (int *)((int)piVar9 - (int)piVar16 * (int)piVar21);
                  }
                  if (piVar9 == piVar11) {
LAB_0c891cb8:
                    piVar18 = (int *)*piVar10;
                    piVar5 = piVar10;
                    piVar11 = piVar9;
                  }
                  else {
                    piVar21 = (int *)*unaff_r11;
                    if (piVar21[(int)piVar9] == 0) {
                      piVar21[(int)piVar9] = (int)piVar5;
                      goto LAB_0c891cb8;
                    }
                    *piVar5 = *piVar10;
                    piVar21 = *(int **)(*unaff_r11 + (int)piVar9 * 4);
                    *piVar10 = *piVar21;
                    piVar9 = *(int **)(*unaff_r11 + (int)piVar9 * 4);
                    *piVar9 = (int)piVar10;
                    piVar18 = (int *)*piVar5;
                  }
                  piVar10 = piVar18;
                } while (piVar10 != (int *)0x0);
              }
            }
            goto LAB_0c8919c0;
          }
        }
        iVar20 = *unaff_r11;
        if (((int)piVar16 - 1U & (uint)piVar16) == 0) {
          in_r12 = (int *)((uint)in_r12 & (int)piVar16 - 1U);
LAB_0c891b80:
          unaff_r9 = (int *)((int)in_r12 << 2);
          goto LAB_0c89184e;
        }
        if (in_r12 < piVar16) goto LAB_0c891b80;
        unaff_r9 = (int *)(((int)in_r12 - (int)piVar16 * ((uint)in_r12 / (uint)piVar16)) * 4);
        puVar14 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
        piVar9 = (int *)*puVar14;
        *unaff_r6 = (int)piVar9;
        *puVar14 = unaff_r6;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      goto joined_r0x0c8918a6;
    }
    param_1 = (int *)unaff_r4[1];
    if (unaff_r6 <= param_1) {
      param_1 = (int *)((int)param_1 - (int)unaff_r6 * ((uint)param_1 / (uint)unaff_r6));
    }
    if (param_1 == piVar16) goto LAB_0c892306;
    if (*(int *)(*unaff_r11 + (int)param_1 * 4) == 0) break;
    *piVar9 = *unaff_r4;
    *unaff_r4 = **(undefined4 **)(*unaff_r11 + (int)param_1 * 4);
    **(int **)(*unaff_r11 + (int)param_1 * 4) = (int)unaff_r4;
    piVar21 = (int *)*piVar9;
  } while( true );
  *(int **)(*unaff_r11 + (int)param_1 * 4) = piVar9;
  goto LAB_0c892306;
LAB_0c89151c:
  piVar6 = (int *)*piVar6;
  if (piVar6 == (int *)0x0) {
LAB_0c89235a:
    piVar9 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar24 = (float)unaff_r11[4];
  fVar26 = (float)(unaff_r11[3] + 1);
  fVar25 = (float)piVar16 * fVar24;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) goto LAB_0c892b3e;
LAB_0c892386:
  piVar5 = (int *)((int)piVar16 * 2);
  if (piVar16 < (int *)0x3) {
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (unaff_r6 < (int *)((int)piVar5 + 1)) {
      unaff_r6 = (int *)((int)piVar5 + 1);
    }
    piVar11 = (int *)((int)unaff_r6 + -1);
    uVar4 = (uint)piVar11 & (uint)unaff_r6;
joined_r0x0c892686:
    if (uVar4 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    piVar16 = (int *)unaff_r11[1];
LAB_0c8923ba:
    if (piVar16 < unaff_r6) goto LAB_0c89224c;
    if (piVar16 <= unaff_r6) goto LAB_0c892312;
  }
  else {
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (piVar9 != (int *)0x0) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
    unaff_r6 = piVar5;
    if (piVar5 < piVar11) {
      unaff_r6 = piVar11;
    }
    if (unaff_r6 != (int *)0x1) {
      piVar11 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar11 & (uint)unaff_r6) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  piVar5 = unaff_r6;
  if ((piVar16 < (int *)0x3) ||
     (piVar11 = (int *)((int)piVar16 + -1), ((uint)piVar11 & (uint)piVar16) != 0)) {
    piVar10 = (int *)FUN_0c14b6ec();
    if (piVar10 <= unaff_r6) goto LAB_0c8923f8;
LAB_0c8926f8:
    piVar5 = piVar10;
    if (piVar16 <= piVar10) goto LAB_0c89230e;
  }
  else if (piVar10 < (int *)0x2) {
    if (unaff_r6 < piVar10) {
      piVar5 = (int *)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (unaff_r6 == (int *)0x0) {
      iVar20 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar20 == 0) {
        unaff_r11[1] = 0;
        iVar20 = 0;
      }
      else {
        FUN_0c688864(iVar20,unaff_r11[1] << 2);
        iVar20 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar16 = (int *)0x0;
      piVar11 = (int *)0xffffffff;
      piVar5 = (int *)unaff_r9[1];
LAB_0c89242c:
      piVar5 = (int *)((uint)piVar5 & (uint)piVar11);
      puVar14 = *(undefined4 **)(iVar20 + (int)piVar5 * 4);
      piVar10 = (int *)0x0;
      goto joined_r0x0c89233a;
    }
  }
  else {
    piVar11 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
    piVar10 = (int *)(1 << ((uint)piVar11 & 0xff));
    if (unaff_r6 < piVar10) goto LAB_0c8926f8;
  }
  cVar23 = piVar5 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar5) goto LAB_0c892dec;
LAB_0c892706:
  puVar14 = (undefined4 *)FUN_0c689664((int)piVar5 * 4);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)piVar5;
  }
  else {
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar5;
  }
  piVar9 = (int *)0x0;
  *puVar14 = 0;
  if (piVar5 == (int *)0x1) {
    puVar14 = (undefined4 *)unaff_r11[2];
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
    piVar16 = (int *)puVar14[1];
    goto LAB_0c892d6c;
  }
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while ((int)piVar5 * 4 != iVar20);
  puVar14 = (undefined4 *)unaff_r11[2];
  if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
  piVar9 = (int *)((int)piVar5 + -1);
  piVar16 = (int *)puVar14[1];
  if (((uint)piVar9 & (uint)piVar5) == 0) goto LAB_0c892d6c;
  if (piVar5 <= piVar16) {
    piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
LAB_0c892774:
  puVar7 = puVar14;
  piVar9 = piVar16;
  puVar14 = (undefined4 *)*puVar7;
  if (puVar14 != (undefined4 *)0x0) {
    while( true ) {
      piVar16 = (int *)puVar14[1];
      if (piVar5 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
      }
      if (piVar16 == piVar9) goto LAB_0c892774;
      if (*(int *)(*unaff_r11 + (int)piVar16 * 4) == 0) break;
      *puVar7 = *puVar14;
      *puVar14 = **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = puVar14;
      puVar14 = (undefined4 *)*puVar7;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = puVar7;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c892b3e:
  iVar20 = *unaff_r11;
  piVar9 = (int *)((uint)piVar16 & (uint)piVar21);
  goto LAB_0c892322;
LAB_0c89224c:
  cVar23 = unaff_r6 == (int *)0x40000000;
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c892dec;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 != 0) {
LAB_0c892266:
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar14 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto LAB_0c89230e;
    uVar4 = 0;
    piVar16 = (int *)piVar9[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while (iVar20 != (int)unaff_r6 * 4);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 == (int *)0x0) goto LAB_0c89230e;
  uVar4 = (int)unaff_r6 - 1;
  piVar16 = (int *)piVar9[1];
  if ((uVar4 & (uint)unaff_r6) == 0) {
LAB_0c8928aa:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar4) * 4) = 0x2013d1dc;
    uVar13 = (uint)piVar16 & uVar4;
    piVar16 = (int *)*piVar9;
    while (piVar5 = piVar16, piVar21 = in_r12, piVar5 != (int *)0x0) {
      uVar15 = piVar5[1] & uVar4;
      if (uVar15 != uVar13) {
        if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar15 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + uVar15 * 4);
          **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar5;
          uVar15 = uVar13;
          piVar5 = piVar9;
        }
      }
      uVar13 = uVar15;
      piVar9 = piVar5;
      piVar16 = (int *)*piVar5;
    }
    goto LAB_0c89230e;
  }
  if (unaff_r6 <= piVar16) {
    piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
  piVar21 = (int *)*piVar9;
  goto joined_r0x0c89230a;
LAB_0c892d6c:
  uVar27 = CONCAT44(puVar14,(uint)piVar16 & (uint)piVar9);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & (uint)piVar9) * 4) = 0x2013d1dc;
  unaff_r6 = (int *)*puVar14;
  piVar21 = in_r12;
  if (unaff_r6 == (int *)0x0) goto LAB_0c89230e;
LAB_0c892dae:
  do {
    piVar11 = (int *)(unaff_r6[1] & (uint)piVar9);
    in_r12 = piVar21;
    uVar2 = CONCAT44(unaff_r6,piVar11);
    if (piVar11 != (int *)uVar27) {
      piVar16 = (int *)*unaff_r11;
      in_r12 = (int *)piVar16[(int)piVar11];
code_r0x0c892d8a:
      piVar5 = (int *)((ulonglong)uVar27 >> 0x20);
      if (in_r12 == (int *)0x0) {
        piVar16[(int)piVar11] = (int)piVar5;
        in_r12 = piVar21;
        uVar2 = CONCAT44(unaff_r6,piVar11);
      }
      else {
        *piVar5 = *unaff_r6;
        *unaff_r6 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = unaff_r6;
        in_r12 = piVar21;
        uVar2 = uVar27;
      }
    }
    uVar27 = uVar2;
    unaff_r6 = (int *)*(undefined4 *)((ulonglong)uVar27 >> 0x20);
    piVar21 = in_r12;
  } while (unaff_r6 != (int *)0x0);
  goto LAB_0c89230e;
LAB_0c892dec:
  uVar27 = heapcheck();
  if (cVar23 != '\0') {
    uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),0x13);
    *(int **)((int)piVar16 + 0x13) = piVar11;
    goto code_r0x0c892d8a;
  }
  piVar9 = (int *)&stack0x000002bc;
  goto LAB_0c892dae;
}


