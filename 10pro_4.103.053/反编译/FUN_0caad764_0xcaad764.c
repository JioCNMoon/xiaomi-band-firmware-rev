// FUN_0caad764 @ 0xcaad764  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Removing unreachable block (ram,0x0caacab0) */
/* WARNING: Removing unreachable block (ram,0x0caacb28) */
/* WARNING: Removing unreachable block (ram,0x0caacac8) */
/* WARNING: Removing unreachable block (ram,0x0caacacc) */
/* WARNING: Removing unreachable block (ram,0x0caace54) */
/* WARNING: Removing unreachable block (ram,0x0caace32) */
/* WARNING: Removing unreachable block (ram,0x0caace3a) */
/* WARNING: Removing unreachable block (ram,0x0caacf1a) */
/* WARNING: Removing unreachable block (ram,0x0caacfd6) */
/* WARNING: Removing unreachable block (ram,0x0caacf24) */
/* WARNING: Removing unreachable block (ram,0x0caacf34) */
/* WARNING: Removing unreachable block (ram,0x0caacf3e) */
/* WARNING: Removing unreachable block (ram,0x0caacf46) */
/* WARNING: Removing unreachable block (ram,0x0caacf48) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0caad764(int *param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  code *extraout_r1;
  undefined1 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 in_lr;
  char cVar29;
  char cVar30;
  undefined4 in_cr15;
  undefined8 uVar31;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  if (param_1 == (int *)0x0) {
    return (uint *)0x0;
  }
  uVar13 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar13 < 4) {
    iVar21 = param_1[6];
  }
  else {
    FUN_0c1e805c(0x2cd0697c);
    iVar21 = param_1[6];
  }
  if (iVar21 == 0) {
    puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar8 < (uint *)0x4) {
      return puVar8;
    }
    uVar9 = 0x2cd069a0;
    goto code_r0x0c1e805c;
  }
  if ((char)param_1[4] != '\0') {
    puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar8 < (uint *)0x4) {
      return puVar8;
    }
    uVar9 = 0x2cd069cc;
    goto code_r0x0c1e805c;
  }
  if (*(int *)(iVar21 + 0x28) != 0) {
    FUN_0caac914();
  }
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    *(short *)(param_1[6] + 0xe) = *(short *)(param_1[6] + 0xe) + 1;
    if (*(ushort *)(param_1[6] + 0xe) <= *(ushort *)(param_1[6] + 0xc)) {
      uVar13 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar13) {
        FUN_0c1e805c(0x2cd06a18,*(undefined2 *)(param_1[6] + 0xe));
      }
      goto FUN_0caad00c;
    }
    iVar21 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar21 != 0) {
      FUN_0c1e805c(0x2cd06a40,*(undefined2 *)(param_1[6] + 0xe));
    }
    FUN_0caac9b8(param_1[6],0xffffffff);
    if (param_1[6] == 0) {
FUN_0caacba4:
      if (param_1 != (int *)0x0) {
        puStack_18 = unaff_r4;
        FUN_0c1e80b8(param_1[1]);
        piVar22 = (int *)((int *)param_1[5])[1];
        if ((int *)param_1[5] != piVar22) {
          iVar21 = *piVar22;
          *(int *)piVar22[1] = iVar21;
          *(int *)(iVar21 + 4) = piVar22[1];
          *piVar22 = 0;
          piVar22[1] = 0;
          FUN_0c1e80ec(param_1[1]);
          switch((char)piVar22[2]) {
          case '\0':
          case '\x01':
          case '\x06':
            uVar13 = 0xffc;
            uVar16 = 0x3b2;
            break;
          case '\x02':
          case '\x03':
          case '\x04':
          case '\x05':
          case '\a':
          case '\b':
          case '\t':
          case '\n':
          case '\v':
          case '\f':
            uVar13 = 0xffa;
            uVar16 = 0x3b0;
            break;
          default:
            uVar13 = 0x1000;
            uVar16 = 0x3b6;
          }
          if ((*param_1 != 0) && (*(char *)(*param_1 + 0x12) != '\0')) {
            uVar13 = uVar16;
          }
          uVar16 = piVar22[7] + piVar22[4] + 4 + piVar22[6];
          uVar23 = uVar16 / uVar13;
          if (uVar16 != uVar13 * uVar23) {
            uVar23 = uVar23 + 1;
          }
          puVar8 = (uint *)FUN_0c914f04(1,0x30);
          if (puVar8 != (uint *)0x0) {
            puVar10 = puVar8;
            if (puVar8 != puRam2013af74) {
LAB_0caacc36:
              *(undefined2 *)((int)puVar10 + 0xe) = 1;
              *(undefined2 *)(puVar10 + 4) = 1;
              puVar10[5] = 0;
              puVar10[7] = 0xffffffff;
              puVar10[2] = (uint)param_1;
              puVar10[10] = (uint)piVar22;
              *(short *)(puVar10 + 3) = (short)uVar23;
              puRam2013af74 = puVar10;
              uVar13 = FUN_0c1e8138();
              puVar10[8] = uVar13;
              uVar13 = FUN_0caaf2b4(0x2cd062ec);
              if (3 < uVar13) {
                puStack_20 = puVar10;
                FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar22[7],uVar23);
              }
              if (puVar10[10] != 0) {
                FUN_0caac914();
              }
              uVar13 = FUN_0caac59c();
              *puVar10 = 0xffffffff;
              puVar10[1] = uVar13;
              FUN_0caac5c0(puVar10);
              param_1[6] = (int)puVar10;
              *(undefined1 *)((int)param_1 + 0x11) = 0;
              if (param_1[3] != 0) {
                FUN_0c1e73e0(param_1[3],30000,param_1);
              }
              puStack_20 = (uint *)0xcaad2ad;
              puVar8 = (uint *)FUN_0c1e816c((char)piVar22[2],piVar22[3],piVar22[4],puVar10[1]);
              return puVar8;
            }
            puVar10 = (uint *)FUN_0c914f04(1,0x30);
            FUN_0c914ef4(puVar8);
            if (puVar10 != (uint *)0x0) goto LAB_0caacc36;
          }
          iVar21 = FUN_0caaf2b4(0x2cd062ec);
          if (iVar21 != 0) {
            FUN_0c1e805c(0x2cd065b0,0x2ce46190);
          }
          FUN_0c1e80b8(param_1[1]);
          iVar19 = param_1[5];
          iVar21 = *(int *)(iVar19 + 4);
          *piVar22 = iVar19;
          piVar22[1] = iVar21;
          **(undefined4 **)(iVar19 + 4) = piVar22;
          *(int **)(iVar19 + 4) = piVar22;
          puVar11 = (undefined4 *)param_1[1];
          if (puVar11 == (undefined4 *)0x0) {
            puStack_18 = (uint *)0x2cbf0ffc;
            puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
            return puVar8;
          }
          if (puVar11 == (undefined4 *)0x0) {
            uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
            *(undefined2 *)((int)puStack_18 + 2) = uVar4;
            puStack_1c = (uint *)unaff_r6[1];
            puStack_18 = (uint *)unaff_r6[2];
            if (extraout_r1 == (code *)0x0) {
              return (uint *)0x16;
            }
            if (cRam0000000b == '\0') {
              puStack_20 = (uint *)iVar19;
              FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
              if (cRam0000000b == '\0') {
                (*extraout_r1)();
                cRam0000000b = '\x01';
              }
              FUN_0ca458a8(0xf);
            }
            return (uint *)0x0;
          }
          if ((puVar11[2] & 0x7fffffff) == 0x7fffffff) {
            return (uint *)0x1;
          }
          uVar13 = puVar11[2] & 0x7fffffff;
          if (uVar13 == 0x7fffffff) {
            uVar13 = 0xffffffff;
          }
          if (*(uint *)(iRam200b8060 + 0x34) != uVar13) {
            return (uint *)0x1;
          }
          if (puVar11 == (undefined4 *)0x0) {
            puVar15 = puVar11;
            puVar11 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
            puVar15[0x12] = *puVar11;
          }
          else {
            if ((1 < (uint)puVar11[6]) || (-1 < (int)((uint)*(byte *)(puVar11 + 1) << 0x1f)))
            goto LAB_0ca456b8;
            puVar15 = *(undefined4 **)(iRam200b8060 + 0x74);
            puVar18 = (undefined4 *)puVar15[0x12];
            if (puVar18 == (undefined4 *)0x0) {
LAB_0ca456a6:
              puVar15 = (undefined4 *)0x0;
              puVar11 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
            }
            else {
              if (puVar18 == puVar11) goto LAB_0ca456ce;
              do {
                puVar15 = puVar18;
                puVar18 = (undefined4 *)*puVar15;
                if (puVar18 == (undefined4 *)0x0) goto LAB_0ca456a6;
              } while (puVar11 != puVar18);
            }
            *puVar15 = *puVar11;
          }
          *puVar11 = 0;
LAB_0ca456b8:
          iVar21 = FUN_0ca42720(puVar11 + 2);
          return (uint *)-iVar21;
        }
        FUN_0c1e80ec(param_1[1]);
        FUN_0cab4460(*(undefined2 *)(*param_1 + 0xe),0x2cd063c8);
      }
      puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar8 < (uint *)0x4) {
        return puVar8;
      }
      uVar9 = 0x2cd0657c;
      goto code_r0x0c1e805c;
    }
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar13) {
      for (iVar21 = *(int *)(param_1[5] + 4); param_1[5] != iVar21; iVar21 = *(int *)(iVar21 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar21 = *(int *)(param_1[6] + 0x28);
    if (iVar21 == 0) {
      return (uint *)0x0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar13) {
      FUN_0c1e805c(0x2cd069ec,*(undefined2 *)(param_1[6] + 0xe));
    }
FUN_0caad00c:
    puStack_18 = unaff_r4;
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar13) {
      FUN_0c1e805c(0x2cd067bc);
    }
    if (param_1 == (int *)0x0) {
      iVar21 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar21 == 0) {
        return (uint *)0x0;
      }
      uVar9 = 0x2cd067e0;
      goto code_r0x0c1e805c;
    }
    piVar22 = (int *)param_1[6];
    if (piVar22 == (int *)0x0) {
      iVar21 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar21 == 0) {
        return (uint *)0x0;
      }
      uVar9 = 0x2cd06814;
      goto code_r0x0c1e805c;
    }
    if ((char)param_1[4] != '\0') {
      puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar8 != (uint *)0x0) {
        puVar8 = (uint *)FUN_0c1e805c(0x2cd06848);
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return puVar8;
    }
    iVar21 = piVar22[10];
    if (iVar21 == 0) {
      iVar21 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar21 != 0) {
        FUN_0c1e805c(0x2cd06870);
      }
      unaff_r4 = puStack_18;
      if (param_1[6] == 0) goto FUN_0caacba4;
      uVar13 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar13) {
        for (iVar21 = *(int *)(param_1[5] + 4); param_1[5] != iVar21; iVar21 = *(int *)(iVar21 + 4))
        {
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190);
      }
      iVar21 = *(int *)(param_1[6] + 0x28);
      if (iVar21 == 0) {
        return (uint *)0x0;
      }
      goto code_r0x0caac914;
    }
    switch(*(undefined1 *)(iVar21 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar22 + 0xe);
      iVar19 = 4;
      goto joined_r0x0caad062;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      iVar19 = 6;
      break;
    default:
      iVar19 = 0;
    }
    sVar2 = *(short *)((int)piVar22 + 0xe);
joined_r0x0caad062:
    iVar17 = iVar19;
    if (sVar2 == 1) {
      iVar17 = *(int *)(iVar21 + 0x10) + *(int *)(iVar21 + 0x18) + iVar19;
    }
    iVar21 = *(int *)(iVar21 + 0x20);
    if ((short)piVar22[3] == sVar2) {
      iVar17 = iVar17 + 4;
    }
    uVar13 = iVar21 + iVar17;
    if ((*param_1 == 0) || (*(char *)(*param_1 + 0x12) == '\0')) {
      if (uVar13 < 0x1001) goto LAB_0caad182;
      iVar12 = 0x1010;
      iVar20 = 0x1000;
LAB_0caad08c:
      iVar21 = iVar20 - iVar17;
    }
    else {
      iVar20 = 0x3b6;
      if (0x3b6 < uVar13) {
        iVar12 = 0x3c6;
        goto LAB_0caad08c;
      }
LAB_0caad182:
      iVar12 = uVar13 + 0x10;
    }
    iVar17 = FUN_0c914ed4(iVar12);
    piVar22[0xb] = iVar17;
    if (iVar17 == 0) {
code_r0x0caac9b8:
      puStack_1c = puStack_18;
      puVar7 = &uStack_28;
      puVar24 = &uStack_28;
      puVar25 = &uStack_28;
      puVar10 = &uStack_28;
      puStack_18 = (uint *)unaff_r5;
      puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if ((uint *)0x3 < puVar8) {
        puVar8 = (uint *)FUN_0c1e805c(0x2cd06410,piVar22);
      }
      if (piVar22 == (int *)0x0) {
        return puVar8;
      }
      *(undefined1 *)(piVar22[2] + 0x11) = 0;
      if ((piVar22[2] != 0) && (*(int *)(piVar22[2] + 0xc) != 0)) {
        FUN_0c1e7488();
      }
      if ((piVar22[10] == 0) || (*(int *)(piVar22[10] + 0x24) == 0)) {
        uVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar13) {
          FUN_0c1e805c(0x2cd064b4);
          iVar21 = piVar22[10];
          goto joined_r0x0caacafc;
        }
      }
      else {
        uVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar13) {
          FUN_0c1e805c(0x2cd06480,0xffffffff);
        }
        iVar21 = piVar22[10];
        uStack_28 = 0xffffffff;
        (**(code **)(iVar21 + 0x24))
                  (*(undefined2 *)(*(int *)piVar22[2] + 0xe),*(undefined1 *)(iVar21 + 8),
                   *(undefined4 *)(iVar21 + 0xc),*(undefined4 *)(iVar21 + 0x10));
        *(undefined4 *)(piVar22[10] + 0x24) = 0;
      }
      iVar21 = piVar22[10];
joined_r0x0caacafc:
      if ((iVar21 == 0) || (*(int *)(iVar21 + 0x28) == 0)) {
        uVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar13) {
          FUN_0c1e805c(0x2cd06530);
        }
      }
      else {
        uVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar13) {
          FUN_0c1e805c(0x2cd064fc,piVar22[5],*(undefined4 *)(piVar22[10] + 0x1c),0xffffffff);
        }
        iVar21 = piVar22[10];
        uStack_28 = piVar22[5];
        piStack_24 = (int *)0xffffffff;
        (**(code **)(iVar21 + 0x28))
                  (*(undefined2 *)(*(int *)piVar22[2] + 0xe),*(undefined1 *)(iVar21 + 8),
                   *(undefined4 *)(iVar21 + 0xc),*(undefined4 *)(iVar21 + 0x10));
        *(undefined4 *)(piVar22[10] + 0x28) = 0;
      }
      cVar29 = '\0';
      if (-1 < *piVar22) {
        FUN_0c1e818c(*piVar22,0);
        *piVar22 = -1;
      }
      iVar21 = piVar22[10];
      if (iVar21 != 0) {
        if (*(int *)(iVar21 + 0xc) != 0) {
          FUN_0c914ef4();
          iVar21 = piVar22[10];
        }
        if (*(int *)(iVar21 + 0x14) != 0) {
          FUN_0c914ef4();
          iVar21 = piVar22[10];
        }
        FUN_0c914ef4(iVar21);
        piVar22[10] = 0;
      }
      if (piVar22[0xb] != 0) {
        FUN_0c914ef4();
        piVar22[0xb] = 0;
      }
      FUN_0caac65c(piVar22);
      cVar30 = '\0';
      *(undefined4 *)(piVar22[2] + 0x18) = 0;
      puVar8 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (piVar22 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar26 = &stack0xfffffff0;
      iVar21 = FUN_0ca57a5c();
      if (iVar21 == 0) {
        uVar9 = 0xca56dc5;
        uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar21 = (int)((ulonglong)uVar31 >> 0x20);
        puVar6 = (uint *)uVar31;
        if (cVar30 != cVar29) goto code_r0x0ca56e66;
        puStack_20 = puVar8;
        piVar5 = (int *)(puVar6[1] & 0xfffffffc);
        uStack_28 = uVar13;
        piStack_24 = piVar22;
        puStack_1c = unaff_r6;
        puStack_18 = (uint *)puVar26;
        if ((puVar6[1] & 1) == 0) {
          if ((int *)0xf < piVar5) {
            piVar22 = (int *)puVar6[3];
            puVar8 = (uint *)piVar22[2];
            if (puVar8 != puVar6) goto LAB_0ca56e2e;
            piVar22 = (int *)piVar22[1];
            if (piVar5 < (int *)((uint)piVar22 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar22 = (int *)puVar8[2];
            if (piVar22 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar21 = (int)((ulonglong)uVar31 >> 0x20);
            *(int *)(iVar21 + 0x14) = *(int *)(iVar21 + 0x14) + (int)piVar5;
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
            puVar8 = *(uint **)((int)uVar31 + 4);
            if (*(uint **)(iVar21 + 0xc) < puVar8) {
              *(int **)(iVar21 + 0xc) = piVar5;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else {
          puVar10 = &uStack_28;
          if ((int *)0x7 < piVar5) {
            puVar8 = (uint *)(*(int *)(iVar21 + 8) + 1);
            *(uint **)(iVar21 + 8) = puVar8;
            *(int *)(iVar21 + 0x10) = *(int *)(iVar21 + 0x10) + (int)piVar5;
            return puVar8;
          }
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
          puVar7 = puVar10;
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
          puVar24 = puVar7;
LAB_0ca56e36:
          uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
          puVar25 = puVar24;
LAB_0ca56e3e:
          unaff_r6 = (uint *)piVar22[3];
          cVar29 = SBORROW4((int)unaff_r6,(int)puVar8);
          if (unaff_r6 == puVar8) {
            if ((uint)piVar22[1] < 4) goto LAB_0ca56e04;
            piVar22 = (int *)(piVar22[1] & 0xfffffffc);
            cVar29 = SBORROW4((int)piVar22,(int)piVar5);
            if (piVar5 <= piVar22) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar30 = '\0';
          uVar9 = 0xca56e63;
          uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar26 = (undefined1 *)puVar25;
          if (cVar30 != cVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar21 = (int)((ulonglong)uVar31 >> 0x20);
          puVar7 = (uint *)uVar31;
          *(undefined4 *)(puVar26 + -4) = uVar9;
          *(undefined1 **)(puVar26 + -8) = puVar26;
          *(uint **)(puVar26 + -0xc) = unaff_r6;
          *(uint **)(puVar26 + -0x10) = puVar8;
          *(int **)(puVar26 + -0x14) = piVar22;
          puVar10 = (uint *)(puVar26 + -0x50);
          *(undefined4 *)(puVar26 + -0x4c) = 0;
          *(undefined4 *)(puVar26 + -0x48) = 0;
          *(undefined4 *)(puVar26 + -0x44) = 0;
          *(undefined4 *)(puVar26 + -0x40) = 0;
          *(undefined4 *)(puVar26 + -0x3c) = 0;
          *(undefined4 *)(puVar26 + -0x38) = 0;
          *(undefined4 *)(puVar26 + -0x50) = 0;
          FUN_0ca56f38(iVar21);
          FUN_0ca572b0(iVar21,0xca56dc9,puVar26 + -0x50);
          iVar19 = *(int *)(iVar21 + 0x14);
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) + 0x170;
          iVar17 = *(int *)(iVar21 + 0x18);
          uVar9 = *(undefined4 *)(iVar21 + 0x164);
          *(int *)(puVar26 + -0x50) = iVar19 + 0x170;
          *(int *)(puVar26 + -0x38) = iVar17 + 0x170;
          FUN_0ca56148(puVar26 + -0x34,uVar9);
          piVar5 = (int *)(*(int *)(puVar26 + -0x40) + *(int *)(puVar26 + -0x3c));
          cVar29 = SBORROW4((int)piVar5,(int)*(int **)(puVar26 + -0x50));
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) - *(int *)(puVar26 + -0x20);
          *(int *)(puVar26 + -0x3c) = *(int *)(puVar26 + -0x20) + *(int *)(puVar26 + -0x3c);
          if (piVar5 == *(int **)(puVar26 + -0x50)) {
            uVar13 = *(uint *)(puVar26 + -0x4c);
            uVar16 = *(uint *)(puVar26 + -0x48);
            uVar23 = *(uint *)(puVar26 + -0x44);
            *puVar7 = *(uint *)(puVar26 + -0x50);
            puVar7[1] = uVar13;
            puVar7[2] = uVar16;
            puVar7[3] = uVar23;
            uVar13 = *(uint *)(puVar26 + -0x3c);
            uVar16 = *(uint *)(puVar26 + -0x38);
            puVar7[4] = *(uint *)(puVar26 + -0x40);
            puVar7[5] = uVar13;
            puVar7[6] = uVar16;
            return puVar7;
          }
          uVar28 = 0xca56ef3;
          uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar8 = (uint *)0x0;
          piVar22 = (int *)0x0;
          if (cVar29 == '\0') {
            *(undefined4 *)(puVar26 + -0x54) = uVar28;
            *(undefined1 **)(puVar26 + -0x58) = puVar26 + -0x50;
            *(undefined4 *)(puVar26 + -0x5c) = 0;
            FUN_0ca5553c(uVar9,puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x88) = *(undefined4 *)(puVar26 + -0x6c);
            *(undefined4 *)(puVar26 + -0x8c) = *(undefined4 *)(puVar26 + -0x78);
            *(undefined4 *)(puVar26 + -0x90) = *(undefined4 *)(puVar26 + -0x74);
            *(undefined4 *)(puVar26 + -0x94) = *(undefined4 *)(puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x98) = *(undefined4 *)(puVar26 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar8[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
        iVar21 = FUN_0ca42594(puVar8);
        if (iVar21 < 0) {
          uVar16 = 0;
          piVar5 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar8,piVar22);
          uVar16 = piVar22[-1];
          unaff_r6 = (uint *)(uVar16 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar22,uStack_38,uStack_34,iStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,puStack_1c);
            iVar21 = FUN_0ca42720(puVar8);
            if (iVar21 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          piVar22[-1] = uVar16 & 0xfffffffe;
          uVar16 = uVar16 & 0xfffffffc;
          piVar5 = piVar22 + -2;
          puVar8[7] = puVar8[7] - uVar16;
          puVar10 = (uint *)((int)piVar5 + uVar16);
          uVar13 = puVar10[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar10 = uVar16;
            puVar10[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar10 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar10 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar23 = puVar10[3];
            if (uVar23 == 0) goto LAB_0ca56d04;
            uVar27 = puVar10[2];
            *(uint *)(uVar23 + 8) = uVar27;
            if (uVar27 != 0) {
              *(uint *)(uVar27 + 0xc) = puVar10[3];
            }
            uVar16 = uVar16 + uVar13;
            piVar22[-1] = piVar22[-1] & 3U | uVar16;
            *unaff_r6 = uVar16;
            puVar10 = unaff_r6;
          }
          if (piVar22[-1] << 0x1e < 0) {
            piVar5 = (int *)((int)piVar5 - piVar22[-2]);
            uVar13 = piVar5[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar22[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar23 = piVar5[3];
            if (uVar23 == 0) goto LAB_0ca56d0c;
            iVar21 = piVar5[2];
            *(int *)(uVar23 + 8) = iVar21;
            if (iVar21 != 0) {
              *(int *)(iVar21 + 0xc) = piVar5[3];
            }
            uVar16 = uVar16 + (uVar13 & 0xfffffffc);
            piVar5[1] = piVar5[1] & 3U | uVar16;
            *puVar10 = uVar16;
          }
          uVar16 = piVar5[1];
          uVar23 = uVar16 & 0xfffffffc;
          uVar13 = uVar16;
          if (uVar23 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar16 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar23 < 0x400000) {
            iVar19 = (0x1f - LZCOUNT(uVar16 >> 4)) * 0x10;
            iVar21 = iVar19 + 0x2c;
          }
          else {
            iVar21 = 0x14c;
            iVar19 = 0x120;
          }
          uVar13 = iVar19 + (int)puVar8;
          uVar31 = CONCAT44(iVar21 + (int)puVar8,piVar5);
          uVar27 = iVar21 + (int)puVar8;
          uVar3 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar23 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar16 = uVar3;
            uVar13 = *(uint *)(uVar16 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar23 <= uVar13)) {
              *(int **)(uVar27 + 8) = piVar5;
              piVar5[2] = uVar16;
              piVar5[3] = uVar27;
              *(int **)(uVar16 + 0xc) = piVar5;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar16 + 8);
            uVar27 = uVar16;
            uVar3 = uVar13;
          } while (uVar13 != 0);
        }
        *(int **)(uVar16 + 8) = piVar5;
        piVar5[2] = uVar13;
        piVar5[3] = uVar16;
LAB_0ca56be2:
        while (puVar10 = (uint *)FUN_0ca42720(puVar8), (int)puVar10 < 0) {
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
          uVar23 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar21 = (int)uVar31;
          *(int *)(uVar13 + 0x34) = iVar21;
          *(uint *)(iVar21 + 8) = uVar23;
          *(int *)(iVar21 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
        }
      }
      return puVar10;
    }
    *(int *)(iVar17 + 4) = iVar19;
    *(undefined4 *)(piVar22[0xb] + 8) = 0;
    *(int **)piVar22[0xb] = piVar22;
    iVar19 = piVar22[0xb];
    switch(*(undefined1 *)(piVar22[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar19 + 0x10) = (short)piVar22[3];
      *(undefined2 *)(iVar19 + 0x12) = *(undefined2 *)((int)piVar22 + 0xe);
      iVar19 = piVar22[0xb];
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      *(undefined1 *)(iVar19 + 0x10) = 0;
      uVar13 = *(byte *)(piVar22[10] + 8) - 2 & 0xff;
      if ((10 < uVar13) || (cVar29 = *(char *)(uVar13 + 0x2ce46110), cVar29 == '\0'))
      goto code_r0x0caac9b8;
      *(char *)(iVar19 + 0x11) = cVar29;
      *(short *)(iVar19 + 0x12) = (short)piVar22[3];
      *(undefined2 *)(iVar19 + 0x14) = *(undefined2 *)((int)piVar22 + 0xe);
      iVar19 = piVar22[0xb];
    }
    iVar19 = *(int *)(iVar19 + 4) + iVar19 + 0x10;
    unaff_r4 = puStack_18;
    if (*(short *)((int)piVar22 + 0xe) == 1) {
      uVar13 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar13) {
        FUN_0c1e805c(0x2cd068a4,*(undefined4 *)(piVar22[10] + 0x10));
      }
      if (*(int *)(piVar22[10] + 0x10) != 0) {
        func_0x0cbbb388(*(int *)(piVar22[0xb] + 8) + iVar19,*(undefined4 *)(piVar22[10] + 0xc));
        *(int *)(piVar22[0xb] + 8) = *(int *)(piVar22[0xb] + 8) + *(int *)(piVar22[10] + 0x10);
      }
      uVar13 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar13) {
        FUN_0c1e805c(0x2cd068c4,*(undefined4 *)(piVar22[10] + 0x18));
      }
      unaff_r4 = puStack_18;
      if (*(int *)(piVar22[10] + 0x18) != 0) {
        func_0x0cbbb388(*(int *)(piVar22[0xb] + 8) + iVar19,*(undefined4 *)(piVar22[10] + 0x14));
        *(int *)(piVar22[0xb] + 8) = *(int *)(piVar22[0xb] + 8) + *(int *)(piVar22[10] + 0x18);
        unaff_r4 = puStack_18;
      }
    }
    if (iVar21 != 0) {
      puStack_18 = unaff_r4;
      uVar13 = FUN_0caaf2b4(0x2cd062ec);
      cVar30 = SBORROW4(uVar13,3);
      cVar29 = (int)(uVar13 - 3) < 0;
      if (3 < uVar13) {
        FUN_0c1e805c(0x2cd068e8,iVar21,*piVar22);
      }
      iVar17 = *piVar22;
      if (cVar29 == cVar30) {
        software_interrupt(0xb480);
      }
      if (!(bool)cVar30) {
        in_lr = 0xc1e8186;
        iVar17 = func_0x0c3262fe(iVar17,*(int *)(piVar22[0xb] + 8) + iVar19,iVar21,0xcaace05);
      }
      iVar21 = unaff_r7;
      if (cVar29 != cVar30) {
        iVar21 = unaff_r7 + -0x3e4;
        coprocessor_storelong(7,in_cr15,iVar21);
      }
      *(int *)(unaff_r7 + -4) = iVar21;
      iVar21 = *(int *)(unaff_r7 + -4);
      *(undefined4 *)(unaff_r7 + -4) = in_lr;
      *(int *)(unaff_r7 + -8) = iVar21;
      *(uint **)(unaff_r7 + -0xc) = unaff_r6;
      *(undefined1 **)(unaff_r7 + -0x10) = unaff_r5;
      *(uint **)(unaff_r7 + -0x14) = puStack_18;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b10;
      *(int *)(unaff_r7 + -0x168) = iVar17;
      FUN_0ca4ef40(6,0,0x2cbce504,0x2cbcb8a4);
      piVar22 = piRam200cec88;
      if (iVar17 != 0x3f3f3f3f) {
        uVar9 = FUN_0c1d9534();
        FUN_0c27ffe0(uVar9,unaff_r7 + -0x160,iVar17,0);
        FUN_0c27f214(unaff_r7 + -0x160);
        piVar22 = piRam200cec88;
      }
      while( true ) {
        if (piVar22 == (int *)0x200cec88) {
          return (uint *)0x0;
        }
        if (iVar17 == piVar22[10]) break;
        piVar22 = (int *)*piVar22;
      }
      if (piVar22[0xb2] != 0) {
        *(undefined2 *)(piVar22 + 0xb5) = 0x101;
        return (uint *)0x0;
      }
      *(int *)(unaff_r7 + -0x164) = piVar22[5];
      bVar1 = *(byte *)(piVar22 + 2);
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b50;
      *(uint *)(unaff_r7 + -0x168) = (uint)bVar1;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4);
      puVar11 = (undefined4 *)piVar22[1];
      *(undefined4 **)(*piVar22 + 4) = puVar11;
      *puVar11 = *piVar22;
      FUN_0ca57f88(piVar22[3]);
      FUN_0ca57f88(piVar22[5]);
      FUN_0ca57f88(piVar22[6]);
      FUN_0ca57f88(piVar22[0xb2]);
      FUN_0ca57f88(piVar22);
      return (uint *)0x0;
    }
    iVar21 = *piVar22;
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar13) {
      FUN_0c1e805c(0x2cd066b0,iVar21);
    }
    iVar21 = FUN_0caac6f8(iVar21);
    if (iVar21 == 0) {
      iVar21 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar21 == 0) {
        return (uint *)0x0;
      }
      uVar9 = 0x2cd066dc;
      goto code_r0x0c1e805c;
    }
    param_1 = *(int **)(iVar21 + 8);
    if (param_1 == (int *)0x0) {
      iVar21 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar21 == 0) {
        return (uint *)0x0;
      }
      uVar9 = 0x2cd06700;
      goto code_r0x0c1e805c;
    }
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar13) {
      FUN_0c1e805c(0x2cd06744);
    }
    iVar19 = *(int *)(iVar21 + 0x2c);
    if (iVar19 != 0) {
      *(undefined4 *)(iVar19 + 0xc) = 0;
      iVar19 = iVar19 + 0x10 + *(int *)(iVar19 + 4);
      *(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar21 + 0x28) + 0x20);
      uStack_34 = FUN_0caae814(iVar19,*(undefined4 *)(*(int *)(iVar21 + 0x2c) + 8),
                               *(undefined4 *)(iVar21 + 0x1c));
      *(uint *)(iVar21 + 0x1c) = uStack_34;
      if ((*(short *)(iVar21 + 0xe) == *(short *)(iVar21 + 0xc)) &&
         (*(char *)(iVar21 + 0x24) == '\0')) {
        uStack_34 = ~uStack_34;
        func_0x0cbbb388(*(int *)(*(int *)(iVar21 + 0x2c) + 8) + iVar19,&uStack_34,4);
        *(int *)(*(int *)(iVar21 + 0x2c) + 8) = *(int *)(*(int *)(iVar21 + 0x2c) + 8) + 4;
      }
      uVar13 = (uint)*(byte *)(*(int *)(iVar21 + 0x28) + 8);
      if (uVar13 < 7) {
        uVar14 = *(undefined1 *)(uVar13 + 0x2ce46108);
      }
      else {
        uVar14 = 2;
      }
      uStack_34 = (uint)CONCAT11(2,uVar14);
      iVar19 = *(int *)(iVar21 + 0x2c);
      iStack_30 = iVar19 + 0x10;
      puStack_20 = (uint *)0xcaad4bd;
      uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar19 + 4) +
                                (short)*(undefined4 *)(iVar19 + 8));
      puStack_1c = (uint *)iVar21;
      puVar8 = (uint *)FUN_0cab207c(*param_1);
      return puVar8;
    }
    iVar19 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar19 != 0) {
      FUN_0c1e805c(0x2cd06794);
    }
    FUN_0caac9b8(iVar21,0xffffffff);
    if (param_1[6] == 0) goto FUN_0caacba4;
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar13) {
      for (iVar21 = *(int *)(param_1[5] + 4); param_1[5] != iVar21; iVar21 = *(int *)(iVar21 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar21 = *(int *)(param_1[6] + 0x28);
    if (iVar21 == 0) {
      return (uint *)0x0;
    }
  }
code_r0x0caac914:
  uVar13 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar13 < 5) {
    if (*(int *)(iVar21 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar9 = *(undefined4 *)(iVar21 + 0xc);
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar13) {
      FUN_0c1e8080(0x2cc3c42c,uVar9);
    }
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar13 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar21 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar21 + 8));
    if (*(int *)(iVar21 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar21 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar9 = *(undefined4 *)(iVar21 + 0x14);
    uVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar13 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar9);
    puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  if (puVar8 < (uint *)0x5) {
    return puVar8;
  }
  uVar9 = 0x2cd06400;
code_r0x0c1e805c:
  puStack_1c = (uint *)&stack0xfffffff4;
  puVar8 = (uint *)FUN_0ca4ef74(6,uVar9);
  return puVar8;
}


