// FUN_0c974db0 @ 0xc974db0  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */

void FUN_0c974db0(undefined4 param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *extraout_r1;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint unaff_r4;
  uint *puVar14;
  uint *unaff_r5;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int unaff_r7;
  byte *unaff_r8;
  uint uVar19;
  uint *unaff_r9;
  uint *puVar20;
  byte *unaff_r10;
  uint *puVar21;
  int *unaff_r11;
  uint *in_r12;
  uint uVar22;
  char cVar23;
  char cVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float unaff_s16;
  int *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    puVar14 = (uint *)((int)unaff_r9 * unaff_r4 ^ (int)unaff_r9 * unaff_r4 >> 0xf);
    *(uint **)(param_3 + 4) = puVar14;
    puVar15 = (uint *)unaff_r11[1];
    if (puVar15 == (uint *)0x0) {
      fVar25 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar25 * unaff_s16 < fVar27) << 0x1f) < 0) {
        puVar14 = (uint *)0x0;
LAB_0c976b36:
        puVar21 = (uint *)((int)puVar14 + 1);
      }
      else {
        puVar21 = (uint *)0x1;
      }
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar14 < puVar21) {
        puVar14 = puVar21;
      }
      if (puVar14 == (uint *)0x1) {
        if ((uint *)0x1 < puVar15) {
          puVar14 = (uint *)0x2;
          goto LAB_0c9768f2;
        }
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        puVar7 = (undefined4 *)FUN_0c689664(8);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar4 != 0) {
          puVar14 = (uint *)0x2;
          goto LAB_0c974ef6;
        }
        puVar14 = (uint *)0x2;
        *puVar7 = 0;
        unaff_r11[1] = 2;
LAB_0c974f1a:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar14 * 4);
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 != (int *)0x0) {
          pbVar8 = (byte *)((int)puVar14 + -1);
          puVar15 = (uint *)piVar5[1];
          if (((uint)pbVar8 & (uint)puVar14) != 0) {
            if (puVar14 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar14 * ((uint)puVar15 / (uint)puVar14));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013db6c;
            piVar16 = (int *)*piVar5;
joined_r0x0c974f5a:
            if (piVar16 != (int *)0x0) {
              do {
                puVar21 = (uint *)piVar16[1];
                if (puVar14 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
                }
                if (puVar21 != puVar15) {
                  if (*(int *)(*unaff_r11 + (int)puVar21 * 4) != 0) goto code_r0x0c974f8e;
                  *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar5;
                }
                piVar17 = (int *)*piVar16;
                piVar5 = piVar16;
                piVar16 = piVar17;
                puVar15 = puVar21;
                if (piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c974fca;
          }
LAB_0c976dee:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar8) * 4) = 0x2013db6c;
          uVar22 = (uint)puVar15 & (uint)pbVar8;
          piVar16 = (int *)*piVar5;
          while (piVar17 = piVar16, piVar17 != (int *)0x0) {
            uVar13 = piVar17[1] & (uint)pbVar8;
            if (uVar13 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar13 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar17;
                *piVar17 = **(int **)(*unaff_r11 + uVar13 * 4);
                **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar17;
                piVar17 = piVar5;
                uVar13 = uVar22;
              }
            }
            uVar22 = uVar13;
            piVar5 = piVar17;
            piVar16 = (int *)*piVar17;
          }
        }
LAB_0c974fca:
        puVar15 = (uint *)unaff_r11[1];
      }
      else {
LAB_0c974ec6:
        if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
          *(uint **)(unaff_r7 + 0x18) = param_4;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          puVar14 = (uint *)FUN_0c14b6ec(puVar14);
          param_4 = *(uint **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          puVar15 = (uint *)unaff_r11[1];
        }
        if (puVar15 < puVar14) {
          cVar24 = SBORROW4((int)puVar14,0x40000000);
          cVar23 = (int)(puVar14 + -0x10000000) < 0;
          *(uint **)(unaff_r7 + 0x18) = param_4;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          if ((uint *)0x3fffffff < puVar14) goto LAB_0c977512;
          puVar7 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
          param_4 = *(uint **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar7;
          if (iVar4 != 0) {
LAB_0c974ef6:
            iVar9 = unaff_r11[1];
            *(uint **)(unaff_r7 + 0x18) = param_4;
            *(byte **)(unaff_r7 + 0x1c) = param_3;
            FUN_0c688864(iVar4,iVar9 << 2);
            param_4 = *(uint **)(unaff_r7 + 0x18);
            param_3 = *(byte **)(unaff_r7 + 0x1c);
            puVar7 = (undefined4 *)*unaff_r11;
          }
          pbVar8 = (byte *)0x0;
          unaff_r11[1] = (int)puVar14;
          *puVar7 = 0;
          if (puVar14 != (uint *)0x1) goto LAB_0c974f1a;
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            puVar15 = (uint *)piVar5[1];
            goto LAB_0c976dee;
          }
          goto LAB_0c974fca;
        }
LAB_0c9768f2:
        if (puVar14 < puVar15) goto LAB_0c9768f8;
      }
      in_r12 = (uint *)((int)puVar15 + -1);
      puVar14 = *(uint **)(param_3 + 4);
      iVar4 = *unaff_r11;
      uVar22 = (uint)puVar15 & (uint)in_r12;
LAB_0c974fdc:
      if (uVar22 == 0) goto LAB_0c976964;
      if (puVar15 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
      }
      puVar7 = *(undefined4 **)(iVar4 + (int)puVar14 * 4);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
      *(undefined4 *)param_3 = *puVar7;
      *puVar7 = param_3;
    }
    else {
      in_r12 = (uint *)((int)puVar15 + -1);
      uVar22 = (uint)puVar15 & (uint)in_r12;
      *(uint **)(unaff_r7 + 0x18) = in_r12;
      if (uVar22 == 0) {
        *(uint **)(unaff_r7 + 0x1c) = (uint *)((uint)in_r12 & (uint)puVar14);
        puVar21 = (uint *)((uint)in_r12 & (uint)puVar14);
LAB_0c974dd6:
        iVar4 = *unaff_r11;
        puVar7 = *(undefined4 **)(iVar4 + (int)puVar21 * 4);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
        unaff_r5 = (uint *)*puVar7;
        if (unaff_r5 == (uint *)0x0) goto LAB_0c976b06;
        *(uint **)(unaff_r7 + 0xc) = in_r12;
        *(uint **)(unaff_r7 + 0x10) = param_4;
        *(byte **)(unaff_r7 + 0x14) = unaff_r10;
        *(byte **)(unaff_r7 + 8) = param_3;
        puVar21 = *(uint **)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 4) = iVar4;
        *(uint *)(unaff_r7 + 0x1c) = uVar22;
        do {
          puVar12 = (uint *)unaff_r5[1];
          if (puVar14 != puVar12) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((puVar21 != (uint *)((uint)puVar12 & *(uint *)(unaff_r7 + 0x18))) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c974e5e;
                puVar12 = (uint *)unaff_r5[1];
              } while (puVar14 != puVar12);
            }
            else {
              do {
                if (puVar15 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                }
                if ((puVar21 != puVar12) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c974e5e;
                puVar12 = (uint *)unaff_r5[1];
              } while (puVar14 != puVar12);
            }
          }
          bVar2 = (byte)unaff_r5[2];
          in_r12 = (uint *)(bVar2 & 1);
          if ((bVar2 & 1) == 0) {
            uVar22 = (uint)(bVar2 >> 1);
            if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c9766b6;
            if (uVar22 != *unaff_r8 >> 1) goto LAB_0c974e58;
            pbVar8 = unaff_r8 + 1;
LAB_0c9766ec:
            if (uVar22 != 0) {
              pbVar8 = pbVar8 + -1;
              puVar12 = unaff_r5 + 2;
              while( true ) {
                puVar12 = (uint *)((int)puVar12 + 1);
                pbVar8 = pbVar8 + 1;
                if (*(byte *)puVar12 != *pbVar8) break;
                in_r12 = (uint *)((uVar22 - (int)puVar12) + -1);
                if ((byte *)((int)unaff_r5 + 9) + (int)in_r12 == (byte *)0x0) goto LAB_0c97670e;
              }
              goto LAB_0c974e58;
            }
LAB_0c97670e:
            param_4 = *(uint **)(unaff_r7 + 0x10);
            param_3 = *(byte **)(unaff_r7 + 0x14);
            goto joined_r0x0c976718;
          }
          uVar22 = unaff_r5[3];
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c9766b6:
            if (*(uint *)(unaff_r8 + 4) == uVar22) {
              pbVar8 = *(byte **)(unaff_r8 + 8);
              if ((bVar2 & 1) == 0) goto LAB_0c9766ec;
              uVar22 = unaff_r5[4];
              goto LAB_0c974e4e;
            }
          }
          else if (uVar22 == *unaff_r8 >> 1) {
            uVar22 = unaff_r5[4];
            pbVar8 = unaff_r8 + 1;
LAB_0c974e4e:
            iVar4 = FUN_0c130b48(uVar22,pbVar8);
            if (iVar4 == 0) goto LAB_0c97670e;
          }
LAB_0c974e58:
          unaff_r5 = (uint *)*unaff_r5;
        } while (unaff_r5 != (uint *)0x0);
LAB_0c974e5e:
        param_4 = *(uint **)(unaff_r7 + 0x10);
        unaff_r10 = *(byte **)(unaff_r7 + 0x14);
        param_3 = *(byte **)(unaff_r7 + 8);
        in_r12 = *(uint **)(unaff_r7 + 0xc);
        fVar25 = (float)unaff_r11[4];
        fVar27 = (float)(unaff_r11[3] + 1);
        fVar26 = (float)puVar15 * fVar25;
        uVar22 = *(uint *)(unaff_r7 + 0x1c);
        iVar4 = *(int *)(unaff_r7 + 4);
        if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) goto LAB_0c974e96;
        goto LAB_0c974fdc;
      }
      if (puVar14 < puVar15) {
        *(uint **)(unaff_r7 + 0x1c) = puVar14;
        puVar21 = puVar14;
        goto LAB_0c974dd6;
      }
      iVar9 = (int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15);
      iVar4 = *unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = iVar9;
      puVar7 = *(undefined4 **)(iVar4 + iVar9 * 4);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
      fVar25 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)puVar15 * fVar25 < fVar27) << 0x1f)) goto LAB_0c974fdc;
LAB_0c974e96:
      puVar14 = (uint *)((int)puVar15 * 2);
      if (puVar15 < (uint *)0x3) goto LAB_0c976b36;
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if ((*(uint *)(unaff_r7 + 0x18) & (uint)puVar15) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      if (puVar14 < puVar21) {
        puVar14 = puVar21;
      }
      if (puVar14 != (uint *)0x1) goto LAB_0c974ec6;
      puVar14 = (uint *)0x2;
LAB_0c9768f8:
      fVar25 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      unaff_r5 = puVar14;
      if (((uint *)0x2 < puVar15) && (((uint)((int)puVar15 + -1) & (uint)puVar15) == 0)) {
        if ((uint *)0x1 < puVar21) {
          puVar21 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar21 + -1)) & 0xff));
          if (puVar14 < puVar21) goto LAB_0c976c28;
          goto LAB_0c976c2e;
        }
        if (puVar21 <= puVar14) goto LAB_0c97692e;
        unaff_r5 = (uint *)0x1;
LAB_0c976c36:
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar4 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar9 = unaff_r11[1];
          *(uint **)(unaff_r7 + 0x18) = param_4;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          FUN_0c688864(iVar4,iVar9 << 2);
          param_4 = *(uint **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          puVar7 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)unaff_r5;
        }
        pbVar8 = (byte *)0x0;
        *puVar7 = 0;
        if (unaff_r5 == (uint *)0x1) {
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            puVar15 = (uint *)piVar5[1];
LAB_0c97745a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar8) * 4) = 0x2013db6c;
            uVar22 = (uint)puVar15 & (uint)pbVar8;
            piVar16 = (int *)*piVar5;
            while (piVar17 = piVar16, piVar17 != (int *)0x0) {
              uVar13 = piVar17[1] & (uint)pbVar8;
              if (uVar13 != uVar22) {
                if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar13 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar17;
                  *piVar17 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
                  **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar17;
                  piVar17 = piVar5;
                  uVar13 = uVar22;
                }
              }
              uVar22 = uVar13;
              piVar5 = piVar17;
              piVar16 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r5 * 4 - iVar4 != 0);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            pbVar8 = (byte *)((int)unaff_r5 + -1);
            puVar15 = (uint *)piVar5[1];
            if (((uint)pbVar8 & (uint)unaff_r5) == 0) goto LAB_0c97745a;
            if (unaff_r5 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013db6c;
            for (piVar16 = (int *)*piVar5; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              puVar14 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
              }
              if (puVar14 != puVar15) {
                if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar16;
                  piVar16 = piVar5;
                  puVar14 = puVar15;
                }
              }
              piVar5 = piVar16;
              puVar15 = puVar14;
            }
          }
        }
        goto LAB_0c974fca;
      }
      *(uint **)(unaff_r7 + 0x18) = param_4;
      *(byte **)(unaff_r7 + 0x1c) = param_3;
      puVar21 = (uint *)FUN_0c14b6ec(puVar21);
      param_4 = *(uint **)(unaff_r7 + 0x18);
      param_3 = *(byte **)(unaff_r7 + 0x1c);
      if (puVar14 < puVar21) {
LAB_0c976c28:
        unaff_r5 = puVar21;
        if (puVar15 <= puVar21) goto LAB_0c974fca;
LAB_0c976c2e:
        cVar24 = SBORROW4((int)unaff_r5,0x40000000);
        cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c977512;
        goto LAB_0c976c36;
      }
LAB_0c97692e:
      if (puVar14 != (uint *)0x0) goto LAB_0c976c2e;
      iVar4 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar4 == 0) {
        unaff_r11[1] = 0;
        iVar4 = 0;
      }
      else {
        iVar9 = unaff_r11[1];
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        FUN_0c688864(iVar4,iVar9 << 2);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        iVar4 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar15 = (uint *)0x0;
      in_r12 = (uint *)0xffffffff;
      puVar14 = *(uint **)(param_3 + 4);
LAB_0c976964:
      puVar14 = (uint *)((uint)puVar14 & (uint)in_r12);
      puVar7 = *(undefined4 **)(iVar4 + (int)puVar14 * 4);
      uVar22 = 0;
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
      *(int *)param_3 = unaff_r11[2];
      unaff_r11[2] = (int)param_3;
      *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013db6c;
      if (*(int *)param_3 != 0) {
        puVar14 = *(uint **)(*(int *)param_3 + 4);
        if (uVar22 == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)in_r12);
        }
        else if (puVar15 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
        }
        *(byte **)(*unaff_r11 + (int)puVar14 * 4) = param_3;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    param_3 = unaff_r10;
joined_r0x0c976718:
    param_4 = param_4 + 5;
    if (param_3 == (byte *)0x0) {
      *(uint **)(unaff_r7 + 0x18) = param_4;
      if (param_4 != (uint *)(unaff_r7 + 0xa0)) goto LAB_0c975390;
LAB_0c975060:
      puVar14 = (uint *)(unaff_r7 + 0xa0);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
      }
      param_3 = (byte *)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f);
      if ((int)param_3 < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
      }
      puVar21 = puRam2013db60;
      puVar15 = puRam2013db5c;
      unaff_r5 = (uint *)0x2013db58;
      param_4 = (uint *)(uRam2013db58 << 0x1f);
      if (-1 < (int)param_4) {
        *puVar14 = uRam2013db58;
        *(uint **)(unaff_r7 + 0xa4) = puVar15;
        *(uint **)(unaff_r7 + 0xa8) = puVar21;
        puVar21 = unaff_r9;
LAB_0c975086:
        param_3 = (byte *)FUN_0c8cb898();
        FUN_0c97248c(puVar14,0x2013db78);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        }
        unaff_r9 = puRam2013db60;
        puVar15 = puRam2013db5c;
        param_4 = (uint *)(uRam2013db58 & 0xff);
        if ((int)param_4 << 0x1f < 0) {
          if (puRam2013db5c < (uint *)0xb) {
            *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
            iVar4 = unaff_r7 + 0xa1;
          }
          else {
            cVar24 = SCARRY4((int)puRam2013db5c,0x11);
            cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
            if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
            puVar21 = puRam2013db5c + 4;
            iVar4 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xa0) = (uint)puVar21 & 0xfffffff0 | 1;
            *(uint **)(unaff_r7 + 0xa4) = puVar15;
            *(int *)(unaff_r7 + 0xa8) = iVar4;
          }
          func_0x0ca00680(iVar4,unaff_r9,(byte *)((int)puVar15 + 1));
        }
        else {
          *puVar14 = uRam2013db58;
          *(uint **)(unaff_r7 + 0xa4) = puVar15;
          *(uint **)(unaff_r7 + 0xa8) = unaff_r9;
          unaff_r9 = puVar21;
        }
        uVar6 = FUN_0c8cb898();
        FUN_0c973050(puVar14,0x2013db8c,uVar6);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        }
        puVar21 = puRam2013db60;
        puVar15 = puRam2013db5c;
        param_4 = (uint *)(uRam2013db58 & 0xff);
        param_3 = (byte *)((int)param_4 << 0x1f);
        if (-1 < (int)param_3) {
          *puVar14 = uRam2013db58;
          *(uint **)(unaff_r7 + 0xa4) = puVar15;
          *(uint **)(unaff_r7 + 0xa8) = puVar21;
          goto LAB_0c9750d6;
        }
        if (puRam2013db5c < (uint *)0xb) {
          *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
          iVar4 = unaff_r7 + 0xa1;
        }
        else {
          cVar24 = SCARRY4((int)puRam2013db5c,0x11);
          cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
          if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
          puVar12 = puRam2013db5c + 4;
          iVar4 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xa0) = (uint)puVar12 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0xa4) = puVar15;
          *(int *)(unaff_r7 + 0xa8) = iVar4;
        }
        func_0x0ca00680(iVar4,puVar21,(byte *)((int)puVar15 + 1));
LAB_0c9750d6:
        uVar6 = FUN_0c8cb8ac();
        FUN_0c973c14(puVar14,0x2013db64,uVar6);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        return;
      }
      if (puRam2013db5c < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
        iVar4 = unaff_r7 + 0xa1;
LAB_0c9770ba:
        func_0x0ca00680(iVar4,puVar21,(byte *)((int)puVar15 + 1));
        goto LAB_0c975086;
      }
      cVar24 = SCARRY4((int)puRam2013db5c,0x11);
      cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
      unaff_r9 = puRam2013db60;
      if (puRam2013db5c < (uint *)0xfffffff0) {
        puVar12 = puRam2013db5c + 4;
        iVar4 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xa0) = (uint)puVar12 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xa4) = puVar15;
        *(int *)(unaff_r7 + 0xa8) = iVar4;
        goto LAB_0c9770ba;
      }
LAB_0c977512:
      puVar21 = (uint *)0xc977517;
      heapcheck();
      iStack_18 = (int)puRam0000001f;
      piVar5 = (int *)puRam0000001b;
      uVar22 = (uint)puRam00000017;
      iVar4 = (int)puRam00000013;
      pbVar8 = extraout_r1;
      if (cVar23 != cVar24) {
LAB_0c977442:
        in_r12[(int)param_4] = (uint)param_3;
LAB_0c97742c:
        puVar14 = param_4;
        param_3 = pbVar8;
        pbVar8 = *(byte **)param_3;
        if (pbVar8 != (byte *)0x0) goto LAB_0c977434;
        uVar19 = unaff_r9[1];
        uVar13 = uVar19 - 1;
        uVar11 = puVar21[1];
        uVar22 = uVar19 & uVar13;
        if (uVar22 == 0) {
          uVar11 = uVar11 & uVar13;
          puVar14 = *(uint **)(*unaff_r9 + uVar11 * 4);
          uVar22 = 0;
          if (puVar14 == (uint *)0x0) goto LAB_0c976038;
LAB_0c975f34:
          *puVar21 = *puVar14;
          *puVar14 = (uint)puVar21;
        }
        else {
          if (uVar19 <= uVar11) {
            uVar11 = uVar11 - uVar19 * (uVar11 / uVar19);
          }
          puVar14 = *(uint **)(*unaff_r9 + uVar11 * 4);
          if (puVar14 != (uint *)0x0) goto LAB_0c975f34;
LAB_0c976038:
          *puVar21 = unaff_r9[2];
          unaff_r9[2] = (uint)puVar21;
          *(undefined4 *)(*unaff_r9 + uVar11 * 4) = 0x2013db94;
          if (*puVar21 != 0) {
            uVar11 = *(uint *)(*puVar21 + 4);
            if (uVar22 == 0) {
              uVar11 = uVar11 & uVar13;
            }
            else if (uVar19 <= uVar11) {
              uVar11 = uVar11 - uVar19 * (uVar11 / uVar19);
            }
            *(uint **)(*unaff_r9 + uVar11 * 4) = puVar21;
          }
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        if (puVar15 != (uint *)0x0) {
          bVar2 = (byte)puVar15[5];
          puVar14 = (uint *)*puVar15;
          while( true ) {
            puVar21 = puVar14;
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
              FUN_0c688864(puVar15,0x24);
            }
            else {
              FUN_0c688864(puVar15,0x24);
            }
            if (puVar21 == (uint *)0x0) break;
            bVar2 = (byte)puVar21[5];
            puVar14 = (uint *)*puVar21;
            puVar15 = puVar21;
          }
        }
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x78;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
        }
        iVar9 = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 8;
        uVar6 = uRam2cb40904;
        in_r12 = (uint *)0x2cbfaec0;
        *(undefined1 *)(unaff_r7 + 0x31) = uRam2cb40908;
        puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x2c) = 10;
        unaff_r11 = (int *)0x2013db64;
        *(undefined4 *)(unaff_r7 + 0x2d) = uVar6;
        *(undefined1 *)(unaff_r7 + 0x32) = 0;
        *(undefined **)(unaff_r7 + 0x98) = &UNK_0ca31ea9;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar7[1] = uVar6;
        puVar7[2] = uVar10;
        uVar6 = uRam2cbfaec0;
        iVar4 = iRam2013db68;
        *(undefined1 *)(unaff_r7 + 0x3d) = 0;
        *(undefined4 *)(unaff_r7 + 0x39) = uVar6;
        *(undefined1 *)(unaff_r7 + 0x9c) = 0;
        *(undefined **)(unaff_r7 + 0x84) = &UNK_0ca31e79;
        *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined1 *)(unaff_r7 + 0x88) = 0;
        if (iVar4 == 0) {
LAB_0c97538c:
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c975390:
          puVar12 = (uint *)(*(byte **)(unaff_r7 + 0x18) + 1);
          puVar21 = puVar12;
          if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x18) << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
          uVar13 = *(uint *)((int)puVar12 + 3);
          puVar21 = *(uint **)((int)puVar12 + 7);
          uVar22 = uVar13;
          if (uVar13 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
          puVar14 = (uint *)((uVar13 - 4 & 0xfffffffc) + 4 + (int)puVar21);
          puVar15 = puVar21;
          uVar11 = uVar13;
          do {
            puVar20 = puVar15 + 1;
            uVar11 = uVar11 * 0x5bd1e995 ^
                     (*puVar15 * 0x5bd1e995 ^ *puVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            puVar15 = puVar20;
          } while (puVar20 != puVar14);
          uVar22 = uVar13 & 3;
          if (uVar22 == 2) goto LAB_0c975558;
LAB_0c9753e6:
          if (uVar22 == 3) {
            uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10 ^
                     (uint)*(byte *)((int)puVar14 + 1) << 8;
          }
          else {
            puVar20 = unaff_r9;
            if (uVar22 != 1) goto LAB_0c9753f8;
          }
          do {
            uVar11 = ((byte)*puVar14 ^ uVar11) * 0x5bd1e995;
            puVar20 = unaff_r9;
LAB_0c9753f8:
            uVar22 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
            puVar15 = (uint *)unaff_r11[1];
            puVar14 = (uint *)(uVar22 ^ uVar22 >> 0xf);
            if (puVar15 == (uint *)0x0) {
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            }
            else {
              in_r12 = (uint *)((int)puVar15 + -1);
              *(uint *)(unaff_r7 + 0x14) = (uint)puVar15 & (uint)in_r12;
              if (((uint)puVar15 & (uint)in_r12) == 0) {
                unaff_r9 = (uint *)((uint)puVar14 & (uint)in_r12);
              }
              else {
                unaff_r9 = puVar14;
                if (puVar15 <= puVar14) {
                  unaff_r9 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15))
                  ;
                }
              }
              piVar5 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
              *(int *)(unaff_r7 + 0x1c) = (int)unaff_r9 << 2;
              puVar20 = unaff_r9;
              if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
                *(uint **)(unaff_r7 + 8) = in_r12;
                *(uint **)(unaff_r7 + 0xc) = puVar12;
                *(uint **)(unaff_r7 + 0x10) = puVar21;
                do {
                  puVar21 = (uint *)piVar5[1];
                  if (puVar14 != puVar21) {
                    if (*(int *)(unaff_r7 + 0x14) == 0) {
                      do {
                        if ((unaff_r9 != (uint *)((uint)puVar21 & *(uint *)(unaff_r7 + 8))) ||
                           (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c97548c;
                        puVar21 = (uint *)piVar5[1];
                      } while (puVar14 != puVar21);
                    }
                    else {
                      do {
                        if (puVar15 <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puVar15 * ((uint)puVar21 / (uint)puVar15));
                        }
                        if ((unaff_r9 != puVar21) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)
                           ) goto LAB_0c97548c;
                        puVar21 = (uint *)piVar5[1];
                      } while (puVar14 != puVar21);
                    }
                  }
                  bVar2 = *(byte *)(piVar5 + 2);
                  in_r12 = (uint *)(piVar5 + 2);
                  if ((int)((uint)bVar2 << 0x1f) < 0) {
                    if ((piVar5[3] == uVar13) &&
                       (iVar4 = FUN_0c130b48(piVar5[4],*(undefined4 *)(unaff_r7 + 0x10),uVar13),
                       iVar4 == 0)) {
LAB_0c97558c:
                      param_4 = *(uint **)(unaff_r7 + 0xc);
                      goto LAB_0c97551a;
                    }
                  }
                  else if (uVar13 == bVar2 >> 1) {
                    if (uVar13 == 0) goto LAB_0c97558c;
                    pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
                    puVar21 = in_r12;
                    while( true ) {
                      puVar21 = (uint *)((int)puVar21 + 1);
                      pbVar8 = pbVar8 + 1;
                      if (*(byte *)puVar21 != *pbVar8) break;
                      if ((byte *)((int)in_r12 + ((uint)(bVar2 >> 1) - (int)puVar21)) == (byte *)0x0
                         ) goto LAB_0c97558c;
                    }
                  }
                  piVar5 = (int *)*piVar5;
                } while (piVar5 != (int *)0x0);
LAB_0c97548c:
                puVar12 = *(uint **)(unaff_r7 + 0xc);
              }
            }
            *(uint **)(unaff_r7 + 0x14) = puVar12;
            piVar5 = (int *)FUN_0c689664(0x1c);
            unaff_r5 = (uint *)(piVar5 + 2);
            param_4 = *(uint **)(unaff_r7 + 0x14);
            if (unaff_r5 != (uint *)0x0) {
              param_3 = (byte *)(uint)*(byte *)((int)param_4 + -1);
              if ((int)param_3 << 0x1f < 0) {
                puVar20 = *(uint **)((int)param_4 + 3);
                uVar6 = *(undefined4 *)((int)param_4 + 7);
                if (puVar20 < (uint *)0xb) {
                  *(char *)(piVar5 + 2) = (char)((int)puVar20 << 1);
                  iVar4 = (int)piVar5 + 9;
                }
                else {
                  cVar24 = SCARRY4((int)puVar20,0x11);
                  cVar23 = (int)((int)puVar20 + 0x11) < 0;
                  *(uint **)(unaff_r7 + 0xc) = param_4;
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
                  unaff_r9 = puVar20;
                  if ((uint *)0xffffffef < puVar20) goto LAB_0c977512;
                  *(uint *)(unaff_r7 + 0x14) = (uint)(puVar20 + 4) & 0xfffffff0;
                  iVar4 = FUN_0c689664((uint)(puVar20 + 4) & 0xfffffff0);
                  param_4 = *(uint **)(unaff_r7 + 0xc);
                  uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
                  uVar22 = *(uint *)(unaff_r7 + 0x14);
                  piVar5[4] = iVar4;
                  piVar5[2] = uVar22 | 1;
                  piVar5[3] = (int)puVar20;
                }
                *(uint **)(unaff_r7 + 0x14) = param_4;
                func_0x0ca00680(iVar4,uVar6,(byte *)((int)puVar20 + 1));
                param_4 = *(uint **)(unaff_r7 + 0x14);
              }
              else {
                iVar4 = *(int *)((int)param_4 + 3);
                iVar9 = *(int *)((int)param_4 + 7);
                *unaff_r5 = *(uint *)((int)param_4 + -1);
                piVar5[3] = iVar4;
                piVar5[4] = iVar9;
              }
              iVar4 = *(int *)((int)param_4 + 0xf);
              piVar5[5] = *(int *)((int)param_4 + 0xb);
              piVar5[6] = iVar4;
            }
            fVar25 = (float)unaff_r11[4];
            fVar26 = (float)(unaff_r11[3] + 1);
            fVar27 = (float)puVar15 * fVar25;
            piVar5[1] = (int)puVar14;
            *piVar5 = 0;
            unaff_r9 = puVar20;
            if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) {
              if (puVar15 == (uint *)0x0) {
                puVar21 = (uint *)0x1;
                goto LAB_0c9755ac;
              }
              iVar4 = *unaff_r11;
              iVar9 = *(int *)(unaff_r7 + 0x1c);
LAB_0c9754fe:
              piVar16 = *(int **)(iVar4 + iVar9);
              if (piVar16 != (int *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
              *piVar5 = unaff_r11[2];
              iVar9 = *(int *)(unaff_r7 + 0x1c);
              unaff_r11[2] = (int)piVar5;
              *(undefined4 *)(iVar4 + iVar9) = 0x2013db6c;
              if (*piVar5 != 0) {
                puVar14 = *(uint **)(*piVar5 + 4);
                if (((uint)puVar15 & (uint)((int)puVar15 + -1)) == 0) {
                  puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar15 + -1));
                }
                else if (puVar15 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
                }
                *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar5;
              }
            }
            else {
              puVar21 = (uint *)((int)puVar15 * 2);
              if (puVar15 < (uint *)0x3) {
                puVar21 = (uint *)((int)puVar21 + 1);
              }
              else if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) {
                puVar21 = (uint *)((int)puVar21 + 1);
              }
LAB_0c9755ac:
              fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
              unaff_r5 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (unaff_r5 < puVar21) {
                unaff_r5 = puVar21;
              }
              if (unaff_r5 == (uint *)0x1) {
                puVar15 = (uint *)unaff_r11[1];
                if ((uint *)0x1 < puVar15) {
                  unaff_r5 = (uint *)0x2;
                  param_3 = (byte *)0x1;
                  goto LAB_0c975a10;
                }
                *(uint **)(unaff_r7 + 0x1c) = param_4;
                puVar7 = (undefined4 *)FUN_0c689664(8);
                iVar4 = *unaff_r11;
                param_4 = *(uint **)(unaff_r7 + 0x1c);
                *unaff_r11 = (int)puVar7;
                if (iVar4 != 0) {
                  unaff_r5 = (uint *)0x2;
                  goto LAB_0c9755fa;
                }
                unaff_r5 = (uint *)0x2;
                *puVar7 = 0;
                unaff_r11[1] = 2;
LAB_0c97561a:
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)unaff_r5 * 4 - iVar4 != 0);
                piVar16 = (int *)unaff_r11[2];
                if (piVar16 != (int *)0x0) {
                  pbVar8 = (byte *)((int)unaff_r5 + -1);
                  in_r12 = (uint *)piVar16[1];
                  if (((uint)pbVar8 & (uint)unaff_r5) != 0) {
                    if (unaff_r5 <= in_r12) {
                      in_r12 = (uint *)((int)in_r12 -
                                       (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013db6c;
                    piVar17 = (int *)*piVar16;
joined_r0x0c97565a:
                    puVar15 = in_r12;
                    if (piVar17 != (int *)0x0) {
                      do {
                        in_r12 = (uint *)piVar17[1];
                        if (unaff_r5 <= in_r12) {
                          in_r12 = (uint *)((int)in_r12 -
                                           (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
                        }
                        if (in_r12 != puVar15) {
                          if (*(int *)(*unaff_r11 + (int)in_r12 * 4) != 0) goto code_r0x0c97566c;
                          *(int **)(*unaff_r11 + (int)in_r12 * 4) = piVar16;
                        }
                        piVar18 = (int *)*piVar17;
                        piVar16 = piVar17;
                        piVar17 = piVar18;
                        puVar15 = in_r12;
                        if (piVar18 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c9756a8;
                  }
LAB_0c9761d8:
                  *(undefined4 *)(*unaff_r11 + (int)((uint)pbVar8 & (uint)in_r12) * 4) = 0x2013db6c;
                  in_r12 = (uint *)((uint)pbVar8 & (uint)in_r12);
                  piVar17 = (int *)*piVar16;
                  while (piVar18 = piVar17, piVar18 != (int *)0x0) {
                    puVar15 = (uint *)(piVar18[1] & (uint)pbVar8);
                    if (puVar15 != in_r12) {
                      if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
                      }
                      else {
                        *piVar16 = *piVar18;
                        *piVar18 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
                        **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar18;
                        piVar18 = piVar16;
                        puVar15 = in_r12;
                      }
                    }
                    in_r12 = puVar15;
                    piVar16 = piVar18;
                    piVar17 = (int *)*piVar18;
                  }
                }
LAB_0c9756a8:
                puVar15 = (uint *)unaff_r11[1];
                unaff_r9 = puVar20;
              }
              else {
                param_3 = (byte *)((int)unaff_r5 + -1);
                if (((uint)param_3 & (uint)unaff_r5) != 0) {
                  *(uint **)(unaff_r7 + 0x1c) = param_4;
                  unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
                  param_4 = *(uint **)(unaff_r7 + 0x1c);
                }
                puVar15 = (uint *)unaff_r11[1];
                if (puVar15 < unaff_r5) {
                  cVar24 = SBORROW4((int)unaff_r5,0x40000000);
                  cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
                  *(uint **)(unaff_r7 + 0x1c) = param_4;
                  if (unaff_r5 < (uint *)0x40000000) {
                    puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                    iVar4 = *unaff_r11;
                    param_4 = *(uint **)(unaff_r7 + 0x1c);
                    *unaff_r11 = (int)puVar7;
                    if (iVar4 != 0) {
LAB_0c9755fa:
                      iVar9 = unaff_r11[1];
                      *(uint **)(unaff_r7 + 0x1c) = param_4;
                      FUN_0c688864(iVar4,iVar9 << 2);
                      puVar7 = (undefined4 *)*unaff_r11;
                      param_4 = *(uint **)(unaff_r7 + 0x1c);
                    }
                    pbVar8 = (byte *)0x0;
                    unaff_r11[1] = (int)unaff_r5;
                    *puVar7 = 0;
                    if (unaff_r5 != (uint *)0x1) goto LAB_0c97561a;
                    piVar16 = (int *)unaff_r11[2];
                    if (piVar16 != (int *)0x0) {
                      in_r12 = (uint *)piVar16[1];
                      goto LAB_0c9761d8;
                    }
                    goto LAB_0c9756a8;
                  }
                  goto LAB_0c977512;
                }
LAB_0c975a10:
                if (unaff_r5 < puVar15) {
                  fVar25 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,
                                             0);
                  puVar21 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
                  puVar20 = unaff_r5;
                  if ((puVar15 < (uint *)0x3) ||
                     (param_3 = (byte *)((int)puVar15 + -1), ((uint)param_3 & (uint)puVar15) != 0))
                  {
                    *(uint **)(unaff_r7 + 0x1c) = param_4;
                    unaff_r9 = (uint *)FUN_0c14b6ec();
                    param_4 = *(uint **)(unaff_r7 + 0x1c);
                    if (unaff_r5 < unaff_r9) {
LAB_0c975b42:
                      puVar20 = unaff_r9;
                      if (puVar15 <= unaff_r9) goto LAB_0c9756a8;
                    }
                    else {
LAB_0c976466:
                      if (unaff_r5 == (uint *)0x0) {
                        iVar4 = *unaff_r11;
                        *unaff_r11 = 0;
                        if (iVar4 == 0) {
                          unaff_r11[1] = 0;
                          iVar4 = 0;
                        }
                        else {
                          iVar9 = unaff_r11[1];
                          *(uint **)(unaff_r7 + 0x1c) = param_4;
                          FUN_0c688864(iVar4,iVar9 << 2);
                          iVar4 = *unaff_r11;
                          param_4 = *(uint **)(unaff_r7 + 0x1c);
                          unaff_r11[1] = 0;
                        }
                        iVar9 = (int)puVar14 << 2;
                        puVar15 = (uint *)0x0;
                        *(int *)(unaff_r7 + 0x1c) = iVar9;
                        goto LAB_0c9754fe;
                      }
                    }
LAB_0c975a5a:
                    cVar24 = SBORROW4((int)puVar20,0x40000000);
                    cVar23 = (int)(puVar20 + -0x10000000) < 0;
                    unaff_r9 = puVar20;
                    if ((uint *)0x3fffffff < puVar20) goto LAB_0c977512;
                  }
                  else {
                    if ((uint *)0x1 < puVar21) {
                      param_3 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                      unaff_r9 = (uint *)(1 << ((uint)param_3 & 0xff));
                      if (unaff_r5 < unaff_r9) goto LAB_0c975b42;
                      goto LAB_0c975a5a;
                    }
                    if (puVar21 <= unaff_r5) goto LAB_0c976466;
                    puVar20 = (uint *)0x1;
                  }
                  *(uint **)(unaff_r7 + 0x1c) = param_4;
                  puVar7 = (undefined4 *)FUN_0c689664((int)puVar20 * 4);
                  iVar4 = *unaff_r11;
                  param_4 = *(uint **)(unaff_r7 + 0x1c);
                  *unaff_r11 = (int)puVar7;
                  if (iVar4 == 0) {
                    unaff_r11[1] = (int)puVar20;
                  }
                  else {
                    iVar9 = unaff_r11[1];
                    *(uint **)(unaff_r7 + 0x1c) = param_4;
                    FUN_0c688864(iVar4,iVar9 << 2);
                    puVar7 = (undefined4 *)*unaff_r11;
                    param_4 = *(uint **)(unaff_r7 + 0x1c);
                    unaff_r11[1] = (int)puVar20;
                  }
                  pbVar8 = (byte *)0x0;
                  *puVar7 = 0;
                  if (puVar20 == (uint *)0x1) {
                    piVar16 = (int *)unaff_r11[2];
                    if (piVar16 != (int *)0x0) {
                      puVar15 = (uint *)piVar16[1];
                      goto LAB_0c977290;
                    }
                  }
                  else {
                    iVar4 = 4;
                    do {
                      *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                      iVar4 = iVar4 + 4;
                    } while ((int)puVar20 * 4 != iVar4);
                    piVar16 = (int *)unaff_r11[2];
                    if (piVar16 != (int *)0x0) {
                      pbVar8 = (byte *)((int)puVar20 + -1);
                      puVar15 = (uint *)piVar16[1];
                      if (((uint)pbVar8 & (uint)puVar20) != 0) {
                        if (puVar20 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
                        }
                        *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013db6c;
                        piVar17 = (int *)*piVar16;
joined_r0x0c975ae2:
                        in_r12 = param_4;
                        if (piVar17 != (int *)0x0) {
                          do {
                            puVar21 = (uint *)piVar17[1];
                            if (puVar20 <= puVar21) {
                              puVar21 = (uint *)((int)puVar21 -
                                                (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
                            }
                            if (puVar21 != puVar15) {
                              if (*(int *)(*unaff_r11 + (int)puVar21 * 4) != 0)
                              goto code_r0x0c975af4;
                              *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar16;
                            }
                            piVar18 = (int *)*piVar17;
                            piVar16 = piVar17;
                            piVar17 = piVar18;
                            puVar15 = puVar21;
                            if (piVar18 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c9756a8;
                      }
LAB_0c977290:
                      *(undefined4 *)(*unaff_r11 + (int)((uint)puVar15 & (uint)pbVar8) * 4) =
                           0x2013db6c;
                      in_r12 = (uint *)((uint)puVar15 & (uint)pbVar8);
                      piVar17 = (int *)*piVar16;
                      while (piVar18 = piVar17, piVar18 != (int *)0x0) {
                        puVar15 = (uint *)(piVar18[1] & (uint)pbVar8);
                        if (puVar15 != in_r12) {
                          if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
                            *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
                          }
                          else {
                            *piVar16 = *piVar18;
                            *piVar18 = **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4);
                            **(int **)(*unaff_r11 + (int)puVar15 * 4) = (int)piVar18;
                            piVar18 = piVar16;
                            puVar15 = in_r12;
                          }
                        }
                        in_r12 = puVar15;
                        piVar16 = piVar18;
                        piVar17 = (int *)*piVar18;
                      }
                    }
                  }
                  goto LAB_0c9756a8;
                }
              }
              iVar4 = *unaff_r11;
              if (((uint)((int)puVar15 + -1) & (uint)puVar15) == 0) {
                puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar15 + -1));
LAB_0c9759d2:
                iVar9 = (int)puVar14 << 2;
                *(int *)(unaff_r7 + 0x1c) = iVar9;
                goto LAB_0c9754fe;
              }
              if (puVar14 < puVar15) goto LAB_0c9759d2;
              iVar9 = ((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15)) * 4;
              *(int *)(unaff_r7 + 0x1c) = iVar9;
              piVar16 = *(int **)(iVar4 + iVar9);
              if (piVar16 == (int *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
              *piVar5 = *piVar16;
              *piVar16 = (int)piVar5;
            }
            unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c97551a:
            iVar4 = *(int *)(unaff_r7 + 0x18) + 0x14;
            *(int *)(unaff_r7 + 0x18) = iVar4;
            puVar12 = param_4 + 5;
            if (iVar4 == unaff_r7 + 0xa0) goto LAB_0c975060;
            puVar21 = puVar12;
            if ((int)((uint)*(byte *)((int)param_4 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
            uVar13 = (uint)(**(byte **)(unaff_r7 + 0x18) >> 1);
            puVar12 = puVar21;
            uVar22 = uVar13;
            if (3 < uVar13) goto LAB_0c9753b0;
LAB_0c97554c:
            uVar11 = uVar22;
            puVar14 = puVar21;
            uVar13 = uVar22;
            if (uVar22 != 2) goto LAB_0c9753e6;
LAB_0c975558:
            uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
          } while( true );
        }
        do {
          *(undefined4 *)(iRam2013db64 + iVar9 * 4) = 0;
          param_3 = pbRam2013db6c;
          iVar9 = iVar9 + 1;
        } while (iVar4 != iVar9);
        pbRam2013db6c = (byte *)0x0;
        uRam2013db70 = 0;
        if (param_3 == (byte *)0x0) goto LAB_0c97538c;
        unaff_s16 = 0.0;
        param_4 = *(uint **)(unaff_r7 + 0x1c);
        unaff_r9 = (uint *)0x5bd1e995;
        goto LAB_0c974d2e;
      }
      if (cVar24 != '\0') {
        *(short *)(extraout_r1 + unaff_r7) = (short)puVar15;
        piVar5 = (int *)puRam0000001b;
        uVar22 = (uint)puRam00000017;
        iVar4 = (int)puRam00000013;
        in_stack_00000014 = pbRam00000023;
        in_stack_0000000c = (int *)puRam0000001b;
        in_stack_00000010 = (int)puRam0000001f;
        bVar1 = puRam0000001f != (uint *)0x0;
        puVar15 = param_4;
        puVar14 = param_4;
        puVar21 = param_4;
        puRam0000001f = param_4;
        pbRam00000023 = param_3;
        if (bVar1) {
          uVar13 = ((int *)puRam0000001b)[1];
          if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
            uVar13 = uVar13 & (int)puRam00000017 - 1U;
          }
          else if (puRam00000017 <= uVar13) {
            uVar13 = uVar13 - (int)puRam00000017 * (uVar13 / (uint)puRam00000017);
          }
          piVar16 = (int *)((int)puRam00000013 + uVar13 * 4);
          puRam00000013 = param_4;
          puRam00000017 = param_4;
          puRam0000001b = param_4;
          *piVar16 = (int)&stack0x0000000c;
          puVar15 = puRam00000013;
          puVar14 = puRam00000017;
          puVar21 = puRam0000001b;
          if (puRam0000001f != (uint *)0x0) {
            puVar15 = (uint *)puRam0000001b[1];
            if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
              puVar15 = (uint *)((uint)puVar15 & (uint)((int)puRam00000017 + -1));
            }
            else if (puRam00000017 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 -
                                (int)puRam00000017 * ((uint)puVar15 / (uint)puRam00000017));
            }
            puRam00000013[(int)puVar15] = 0x1b;
            puVar15 = puRam00000013;
            puVar14 = puRam00000017;
            puVar21 = puRam0000001b;
          }
        }
        puRam0000001b = puVar21;
        puRam00000017 = puVar14;
        puRam00000013 = puVar15;
        if (piVar5 == (int *)0x0) {
LAB_0c977694:
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,uVar22 << 2);
          }
          return;
        }
        piVar16 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c97767c;
        do {
          FUN_0c688864(piVar5,0x24);
          piVar5 = piVar16;
          while( true ) {
            if (piVar5 == (int *)0x0) goto LAB_0c977694;
            piVar16 = (int *)*piVar5;
            if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) break;
LAB_0c97767c:
            FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
            FUN_0c688864(piVar5,0x24);
            piVar5 = piVar16;
          }
        } while( true );
      }
      uStack_14 = pbRam00000023;
      pbRam00000023 = (byte *)0x3f800000;
      puRam00000013 = (uint *)0x0;
      puRam0000001f = (uint *)0x0;
      puRam00000017 = (uint *)0x0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar13 = piVar5[1];
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar13 = uVar13 & uVar22 - 1;
        }
        else if (uVar22 <= uVar13) {
          uVar13 = uVar13 - uVar22 * (uVar13 / uVar22);
        }
        *(int ***)(iVar4 + uVar13 * 4) = &piStack_1c;
        if (puRam0000001f != (uint *)0x0) {
          uVar13 = *(uint *)((int)puRam0000001b + 4);
          if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
            uVar13 = uVar13 & (int)puRam00000017 - 1U;
          }
          else if (puRam00000017 <= uVar13) {
            uVar13 = uVar13 - (int)puRam00000017 * (uVar13 / (uint)puRam00000017);
          }
          *(undefined4 *)((int)puRam00000013 + uVar13 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar14;
      puStack_c = unaff_r5;
      if (piVar5 == (int *)0x0) {
LAB_0c9775c8:
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,uVar22 << 2);
        }
        return;
      }
      piVar16 = (int *)*piVar5;
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) goto LAB_0c9775b0;
      do {
        FUN_0c688864(piVar5,0x1c);
        piVar5 = piVar16;
        while( true ) {
          if (piVar5 == (int *)0x0) goto LAB_0c9775c8;
          piVar16 = (int *)*piVar5;
          if (-1 < (int)((uint)*(byte *)(piVar5 + 2) << 0x1f)) break;
LAB_0c9775b0:
          FUN_0c688864(piVar5[4],piVar5[2] & 0xfffffffe);
          FUN_0c688864(piVar5,0x1c);
          piVar5 = piVar16;
        }
      } while( true );
    }
    if (param_4 == (uint *)(unaff_r7 + 0xa0)) {
      bVar2 = param_3[8];
      pbVar8 = *(byte **)param_3;
      while( true ) {
        pbVar3 = pbVar8;
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        if (pbVar3 == (byte *)0x0) break;
        bVar2 = pbVar3[8];
        pbVar8 = *(byte **)pbVar3;
        param_3 = pbVar3;
      }
      goto LAB_0c975060;
    }
LAB_0c974d2e:
    unaff_r8 = param_3 + 8;
    *(uint **)(unaff_r7 + 0x1c) = param_4;
    FUN_0c15daf8(unaff_r8,param_4);
    param_4 = *(uint **)(unaff_r7 + 0x1c);
    *(uint *)(param_3 + 0x14) = param_4[3];
    param_3[0x18] = (byte)param_4[4];
    unaff_r10 = *(byte **)param_3;
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      uVar22 = *(uint *)(param_3 + 0xc);
      unaff_r5 = *(uint **)(param_3 + 0x10);
    }
    else {
      uVar22 = (uint)(*unaff_r8 >> 1);
      unaff_r5 = (uint *)(param_3 + 9);
    }
    uVar13 = uVar22;
    if (3 < uVar22) {
      puVar15 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
      uVar11 = uVar22;
      do {
        puVar14 = unaff_r5 + 1;
        uVar11 = (int)unaff_r9 * uVar11 ^
                 (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
        unaff_r5 = puVar14;
      } while (puVar14 != puVar15);
      uVar13 = uVar22 & 3;
      uVar22 = uVar11;
      unaff_r5 = puVar15;
    }
    if (uVar13 == 2) {
LAB_0c97687c:
      uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c974da4:
      uVar22 = (int)unaff_r9 * ((byte)*unaff_r5 ^ uVar22);
    }
    else {
      if (uVar13 == 3) {
        uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
        goto LAB_0c97687c;
      }
      if (uVar13 == 1) goto LAB_0c974da4;
    }
    unaff_r4 = uVar22 ^ uVar22 >> 0xd;
  } while( true );
code_r0x0c974f8e:
  *piVar5 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar16;
  piVar16 = (int *)*piVar5;
  goto joined_r0x0c974f5a;
LAB_0c977434:
  param_4 = (uint *)(*(uint *)(pbVar8 + 4) & 0x23);
  if (param_4 != puVar14) {
    in_r12 = (uint *)*unaff_r9;
    if (in_r12[(int)param_4] != 0) {
      *(undefined4 *)param_3 = *(undefined4 *)pbVar8;
      *(undefined4 *)pbVar8 = **(undefined4 **)(*unaff_r9 + (int)param_4 * 4);
      **(undefined4 **)(*unaff_r9 + (int)param_4 * 4) = pbVar8;
      pbVar8 = param_3;
      param_4 = puVar14;
      goto LAB_0c97742c;
    }
    goto LAB_0c977442;
  }
  goto LAB_0c97742c;
code_r0x0c97566c:
  *piVar16 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)in_r12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)in_r12 * 4) = piVar17;
  piVar17 = (int *)*piVar16;
  in_r12 = puVar15;
  goto joined_r0x0c97565a;
code_r0x0c975af4:
  *piVar16 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar17;
  piVar17 = (int *)*piVar16;
  goto joined_r0x0c975ae2;
}


