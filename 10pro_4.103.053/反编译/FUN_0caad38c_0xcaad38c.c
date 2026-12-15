// FUN_0caad38c @ 0xcaad38c  (thumb)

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

uint * FUN_0caad38c(int *param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  code *extraout_r1;
  undefined1 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  int iVar22;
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
  
  uVar12 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar12) {
    FUN_0c1e805c(0x2cd0697c);
  }
  if ((param_1 == (int *)0x0) || (param_1[6] == 0)) {
    puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar10 < (uint *)0x4) {
      return puVar10;
    }
    uVar5 = 0x2cd069a0;
    goto code_r0x0c1e805c;
  }
  if ((char)param_1[4] != '\0') {
    puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar10 < (uint *)0x4) {
      return puVar10;
    }
    uVar5 = 0x2cd069cc;
    goto code_r0x0c1e805c;
  }
  if (*(int *)(param_1[6] + 0x28) != 0) {
    FUN_0caac914();
  }
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    *(short *)(param_1[6] + 0xe) = *(short *)(param_1[6] + 0xe) + 1;
    if (*(ushort *)(param_1[6] + 0xe) <= *(ushort *)(param_1[6] + 0xc)) {
      uVar12 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar12) {
        FUN_0c1e805c(0x2cd06a18,*(undefined2 *)(param_1[6] + 0xe));
      }
      goto FUN_0caad00c;
    }
    iVar19 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar19 != 0) {
      FUN_0c1e805c(0x2cd06a40,*(undefined2 *)(param_1[6] + 0xe));
    }
    FUN_0caac9b8(param_1[6],0xffffffff);
    if (param_1[6] == 0) {
FUN_0caacba4:
      if (param_1 != (int *)0x0) {
        puStack_18 = unaff_r4;
        FUN_0c1e80b8(param_1[1]);
        piVar21 = (int *)((int *)param_1[5])[1];
        if ((int *)param_1[5] != piVar21) {
          iVar19 = *piVar21;
          *(int *)piVar21[1] = iVar19;
          *(int *)(iVar19 + 4) = piVar21[1];
          *piVar21 = 0;
          piVar21[1] = 0;
          FUN_0c1e80ec(param_1[1]);
          switch((char)piVar21[2]) {
          case '\0':
          case '\x01':
          case '\x06':
            uVar12 = 0xffc;
            uVar15 = 0x3b2;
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
            uVar12 = 0xffa;
            uVar15 = 0x3b0;
            break;
          default:
            uVar12 = 0x1000;
            uVar15 = 0x3b6;
          }
          if ((*param_1 != 0) && (*(char *)(*param_1 + 0x12) != '\0')) {
            uVar12 = uVar15;
          }
          uVar15 = piVar21[7] + piVar21[4] + 4 + piVar21[6];
          uVar23 = uVar15 / uVar12;
          if (uVar15 != uVar12 * uVar23) {
            uVar23 = uVar23 + 1;
          }
          puVar10 = (uint *)FUN_0c914f04(1,0x30);
          if (puVar10 != (uint *)0x0) {
            puVar9 = puVar10;
            if (puVar10 != puRam2013af74) {
LAB_0caacc36:
              *(undefined2 *)((int)puVar9 + 0xe) = 1;
              *(undefined2 *)(puVar9 + 4) = 1;
              puVar9[5] = 0;
              puVar9[7] = 0xffffffff;
              puVar9[2] = (uint)param_1;
              puVar9[10] = (uint)piVar21;
              *(short *)(puVar9 + 3) = (short)uVar23;
              puRam2013af74 = puVar9;
              uVar12 = FUN_0c1e8138();
              puVar9[8] = uVar12;
              uVar12 = FUN_0caaf2b4(0x2cd062ec);
              if (3 < uVar12) {
                puStack_20 = puVar9;
                FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar21[7],uVar23);
              }
              if (puVar9[10] != 0) {
                FUN_0caac914();
              }
              uVar12 = FUN_0caac59c();
              *puVar9 = 0xffffffff;
              puVar9[1] = uVar12;
              FUN_0caac5c0(puVar9);
              param_1[6] = (int)puVar9;
              *(undefined1 *)((int)param_1 + 0x11) = 0;
              if (param_1[3] != 0) {
                FUN_0c1e73e0(param_1[3],30000,param_1);
              }
              puStack_20 = (uint *)0xcaad2ad;
              puVar10 = (uint *)FUN_0c1e816c((char)piVar21[2],piVar21[3],piVar21[4],puVar9[1]);
              return puVar10;
            }
            puVar9 = (uint *)FUN_0c914f04(1,0x30);
            FUN_0c914ef4(puVar10);
            if (puVar9 != (uint *)0x0) goto LAB_0caacc36;
          }
          iVar19 = FUN_0caaf2b4(0x2cd062ec);
          if (iVar19 != 0) {
            FUN_0c1e805c(0x2cd065b0,0x2ce46190);
          }
          FUN_0c1e80b8(param_1[1]);
          iVar22 = param_1[5];
          iVar19 = *(int *)(iVar22 + 4);
          *piVar21 = iVar22;
          piVar21[1] = iVar19;
          **(undefined4 **)(iVar22 + 4) = piVar21;
          *(int **)(iVar22 + 4) = piVar21;
          puVar17 = (undefined4 *)param_1[1];
          if (puVar17 == (undefined4 *)0x0) {
            puStack_18 = (uint *)0x2cbf0ffc;
            puVar10 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
            return puVar10;
          }
          if (puVar17 == (undefined4 *)0x0) {
            uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
            *(undefined2 *)((int)puStack_18 + 2) = uVar4;
            puStack_1c = (uint *)unaff_r6[1];
            puStack_18 = (uint *)unaff_r6[2];
            if (extraout_r1 == (code *)0x0) {
              return (uint *)0x16;
            }
            if (cRam0000000b == '\0') {
              puStack_20 = (uint *)iVar22;
              FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
              if (cRam0000000b == '\0') {
                (*extraout_r1)();
                cRam0000000b = '\x01';
              }
              FUN_0ca458a8(0xf);
            }
            return (uint *)0x0;
          }
          if ((puVar17[2] & 0x7fffffff) == 0x7fffffff) {
            return (uint *)0x1;
          }
          uVar12 = puVar17[2] & 0x7fffffff;
          if (uVar12 == 0x7fffffff) {
            uVar12 = 0xffffffff;
          }
          if (*(uint *)(iRam200b8060 + 0x34) != uVar12) {
            return (uint *)0x1;
          }
          if (puVar17 == (undefined4 *)0x0) {
            puVar14 = puVar17;
            puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
            puVar14[0x12] = *puVar17;
          }
          else {
            if ((1 < (uint)puVar17[6]) || (-1 < (int)((uint)*(byte *)(puVar17 + 1) << 0x1f)))
            goto LAB_0ca456b8;
            puVar14 = *(undefined4 **)(iRam200b8060 + 0x74);
            puVar18 = (undefined4 *)puVar14[0x12];
            if (puVar18 == (undefined4 *)0x0) {
LAB_0ca456a6:
              puVar14 = (undefined4 *)0x0;
              puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
            }
            else {
              if (puVar18 == puVar17) goto LAB_0ca456ce;
              do {
                puVar14 = puVar18;
                puVar18 = (undefined4 *)*puVar14;
                if (puVar18 == (undefined4 *)0x0) goto LAB_0ca456a6;
              } while (puVar17 != puVar18);
            }
            *puVar14 = *puVar17;
          }
          *puVar17 = 0;
LAB_0ca456b8:
          iVar19 = FUN_0ca42720(puVar17 + 2);
          return (uint *)-iVar19;
        }
        FUN_0c1e80ec(param_1[1]);
        FUN_0cab4460(*(undefined2 *)(*param_1 + 0xe),0x2cd063c8);
      }
      puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar10 < (uint *)0x4) {
        return puVar10;
      }
      uVar5 = 0x2cd0657c;
      goto code_r0x0c1e805c;
    }
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar12) {
      for (iVar19 = *(int *)(param_1[5] + 4); param_1[5] != iVar19; iVar19 = *(int *)(iVar19 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar19 = *(int *)(param_1[6] + 0x28);
    if (iVar19 == 0) {
      return (uint *)0x0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar12) {
      FUN_0c1e805c(0x2cd069ec,*(undefined2 *)(param_1[6] + 0xe));
    }
FUN_0caad00c:
    puStack_18 = unaff_r4;
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar12) {
      FUN_0c1e805c(0x2cd067bc);
    }
    if (param_1 == (int *)0x0) {
      iVar19 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar19 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd067e0;
      goto code_r0x0c1e805c;
    }
    piVar21 = (int *)param_1[6];
    if (piVar21 == (int *)0x0) {
      iVar19 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar19 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06814;
      goto code_r0x0c1e805c;
    }
    if ((char)param_1[4] != '\0') {
      puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar10 != (uint *)0x0) {
        puVar10 = (uint *)FUN_0c1e805c(0x2cd06848);
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return puVar10;
    }
    iVar19 = piVar21[10];
    if (iVar19 == 0) {
      iVar19 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar19 != 0) {
        FUN_0c1e805c(0x2cd06870);
      }
      unaff_r4 = puStack_18;
      if (param_1[6] == 0) goto FUN_0caacba4;
      uVar12 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar12) {
        for (iVar19 = *(int *)(param_1[5] + 4); param_1[5] != iVar19; iVar19 = *(int *)(iVar19 + 4))
        {
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190);
      }
      iVar19 = *(int *)(param_1[6] + 0x28);
      if (iVar19 == 0) {
        return (uint *)0x0;
      }
      goto code_r0x0caac914;
    }
    switch(*(undefined1 *)(iVar19 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar21 + 0xe);
      iVar22 = 4;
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
      iVar22 = 6;
      break;
    default:
      iVar22 = 0;
    }
    sVar2 = *(short *)((int)piVar21 + 0xe);
joined_r0x0caad062:
    iVar16 = iVar22;
    if (sVar2 == 1) {
      iVar16 = *(int *)(iVar19 + 0x10) + *(int *)(iVar19 + 0x18) + iVar22;
    }
    iVar19 = *(int *)(iVar19 + 0x20);
    if ((short)piVar21[3] == sVar2) {
      iVar16 = iVar16 + 4;
    }
    uVar12 = iVar19 + iVar16;
    if ((*param_1 == 0) || (*(char *)(*param_1 + 0x12) == '\0')) {
      if (uVar12 < 0x1001) goto LAB_0caad182;
      iVar11 = 0x1010;
      iVar20 = 0x1000;
LAB_0caad08c:
      iVar19 = iVar20 - iVar16;
    }
    else {
      iVar20 = 0x3b6;
      if (0x3b6 < uVar12) {
        iVar11 = 0x3c6;
        goto LAB_0caad08c;
      }
LAB_0caad182:
      iVar11 = uVar12 + 0x10;
    }
    iVar16 = FUN_0c914ed4(iVar11);
    piVar21[0xb] = iVar16;
    if (iVar16 == 0) {
code_r0x0caac9b8:
      puStack_1c = puStack_18;
      puVar8 = &uStack_28;
      puVar24 = &uStack_28;
      puVar25 = &uStack_28;
      puVar9 = &uStack_28;
      puStack_18 = (uint *)unaff_r5;
      puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if ((uint *)0x3 < puVar10) {
        puVar10 = (uint *)FUN_0c1e805c(0x2cd06410,piVar21);
      }
      if (piVar21 == (int *)0x0) {
        return puVar10;
      }
      *(undefined1 *)(piVar21[2] + 0x11) = 0;
      if ((piVar21[2] != 0) && (*(int *)(piVar21[2] + 0xc) != 0)) {
        FUN_0c1e7488();
      }
      if ((piVar21[10] == 0) || (*(int *)(piVar21[10] + 0x24) == 0)) {
        uVar12 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar12) {
          FUN_0c1e805c(0x2cd064b4);
          iVar19 = piVar21[10];
          goto joined_r0x0caacafc;
        }
      }
      else {
        uVar12 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar12) {
          FUN_0c1e805c(0x2cd06480,0xffffffff);
        }
        iVar19 = piVar21[10];
        uStack_28 = 0xffffffff;
        (**(code **)(iVar19 + 0x24))
                  (*(undefined2 *)(*(int *)piVar21[2] + 0xe),*(undefined1 *)(iVar19 + 8),
                   *(undefined4 *)(iVar19 + 0xc),*(undefined4 *)(iVar19 + 0x10));
        *(undefined4 *)(piVar21[10] + 0x24) = 0;
      }
      iVar19 = piVar21[10];
joined_r0x0caacafc:
      if ((iVar19 == 0) || (*(int *)(iVar19 + 0x28) == 0)) {
        uVar12 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar12) {
          FUN_0c1e805c(0x2cd06530);
        }
      }
      else {
        uVar12 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar12) {
          FUN_0c1e805c(0x2cd064fc,piVar21[5],*(undefined4 *)(piVar21[10] + 0x1c),0xffffffff);
        }
        iVar19 = piVar21[10];
        uStack_28 = piVar21[5];
        piStack_24 = (int *)0xffffffff;
        (**(code **)(iVar19 + 0x28))
                  (*(undefined2 *)(*(int *)piVar21[2] + 0xe),*(undefined1 *)(iVar19 + 8),
                   *(undefined4 *)(iVar19 + 0xc),*(undefined4 *)(iVar19 + 0x10));
        *(undefined4 *)(piVar21[10] + 0x28) = 0;
      }
      cVar29 = '\0';
      if (-1 < *piVar21) {
        FUN_0c1e818c(*piVar21,0);
        *piVar21 = -1;
      }
      iVar19 = piVar21[10];
      if (iVar19 != 0) {
        if (*(int *)(iVar19 + 0xc) != 0) {
          FUN_0c914ef4();
          iVar19 = piVar21[10];
        }
        if (*(int *)(iVar19 + 0x14) != 0) {
          FUN_0c914ef4();
          iVar19 = piVar21[10];
        }
        FUN_0c914ef4(iVar19);
        piVar21[10] = 0;
      }
      if (piVar21[0xb] != 0) {
        FUN_0c914ef4();
        piVar21[0xb] = 0;
      }
      FUN_0caac65c(piVar21);
      cVar30 = '\0';
      *(undefined4 *)(piVar21[2] + 0x18) = 0;
      puVar10 = puRam20133f48;
      uVar12 = 0x20133f48;
      if (piVar21 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar26 = &stack0xfffffff0;
      iVar19 = FUN_0ca57a5c();
      if (iVar19 == 0) {
        uVar5 = 0xca56dc5;
        uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar19 = (int)((ulonglong)uVar31 >> 0x20);
        puVar7 = (uint *)uVar31;
        if (cVar30 != cVar29) goto code_r0x0ca56e66;
        puStack_20 = puVar10;
        piVar6 = (int *)(puVar7[1] & 0xfffffffc);
        uStack_28 = uVar12;
        piStack_24 = piVar21;
        puStack_1c = unaff_r6;
        puStack_18 = (uint *)puVar26;
        if ((puVar7[1] & 1) == 0) {
          if ((int *)0xf < piVar6) {
            piVar21 = (int *)puVar7[3];
            puVar10 = (uint *)piVar21[2];
            if (puVar10 != puVar7) goto LAB_0ca56e2e;
            piVar21 = (int *)piVar21[1];
            if (piVar6 < (int *)((uint)piVar21 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar21 = (int *)puVar10[2];
            if (piVar21 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar19 = (int)((ulonglong)uVar31 >> 0x20);
            *(int *)(iVar19 + 0x14) = *(int *)(iVar19 + 0x14) + (int)piVar6;
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
            puVar10 = *(uint **)((int)uVar31 + 4);
            if (*(uint **)(iVar19 + 0xc) < puVar10) {
              *(int **)(iVar19 + 0xc) = piVar6;
            }
            return puVar10;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else {
          puVar9 = &uStack_28;
          if ((int *)0x7 < piVar6) {
            puVar10 = (uint *)(*(int *)(iVar19 + 8) + 1);
            *(uint **)(iVar19 + 8) = puVar10;
            *(int *)(iVar19 + 0x10) = *(int *)(iVar19 + 0x10) + (int)piVar6;
            return puVar10;
          }
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
          puVar8 = puVar9;
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
          puVar24 = puVar8;
LAB_0ca56e36:
          uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
          puVar25 = puVar24;
LAB_0ca56e3e:
          unaff_r6 = (uint *)piVar21[3];
          cVar29 = SBORROW4((int)unaff_r6,(int)puVar10);
          if (unaff_r6 == puVar10) {
            if ((uint)piVar21[1] < 4) goto LAB_0ca56e04;
            piVar21 = (int *)(piVar21[1] & 0xfffffffc);
            cVar29 = SBORROW4((int)piVar21,(int)piVar6);
            if (piVar6 <= piVar21) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar30 = '\0';
          uVar5 = 0xca56e63;
          uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar26 = (undefined1 *)puVar25;
          if (cVar30 != cVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar19 = (int)((ulonglong)uVar31 >> 0x20);
          puVar8 = (uint *)uVar31;
          *(undefined4 *)(puVar26 + -4) = uVar5;
          *(undefined1 **)(puVar26 + -8) = puVar26;
          *(uint **)(puVar26 + -0xc) = unaff_r6;
          *(uint **)(puVar26 + -0x10) = puVar10;
          *(int **)(puVar26 + -0x14) = piVar21;
          puVar9 = (uint *)(puVar26 + -0x50);
          *(undefined4 *)(puVar26 + -0x4c) = 0;
          *(undefined4 *)(puVar26 + -0x48) = 0;
          *(undefined4 *)(puVar26 + -0x44) = 0;
          *(undefined4 *)(puVar26 + -0x40) = 0;
          *(undefined4 *)(puVar26 + -0x3c) = 0;
          *(undefined4 *)(puVar26 + -0x38) = 0;
          *(undefined4 *)(puVar26 + -0x50) = 0;
          FUN_0ca56f38(iVar19);
          FUN_0ca572b0(iVar19,0xca56dc9,puVar26 + -0x50);
          iVar22 = *(int *)(iVar19 + 0x14);
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) + 0x170;
          iVar16 = *(int *)(iVar19 + 0x18);
          uVar5 = *(undefined4 *)(iVar19 + 0x164);
          *(int *)(puVar26 + -0x50) = iVar22 + 0x170;
          *(int *)(puVar26 + -0x38) = iVar16 + 0x170;
          FUN_0ca56148(puVar26 + -0x34,uVar5);
          piVar6 = (int *)(*(int *)(puVar26 + -0x40) + *(int *)(puVar26 + -0x3c));
          cVar29 = SBORROW4((int)piVar6,(int)*(int **)(puVar26 + -0x50));
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) - *(int *)(puVar26 + -0x20);
          *(int *)(puVar26 + -0x3c) = *(int *)(puVar26 + -0x20) + *(int *)(puVar26 + -0x3c);
          if (piVar6 == *(int **)(puVar26 + -0x50)) {
            uVar12 = *(uint *)(puVar26 + -0x4c);
            uVar15 = *(uint *)(puVar26 + -0x48);
            uVar23 = *(uint *)(puVar26 + -0x44);
            *puVar8 = *(uint *)(puVar26 + -0x50);
            puVar8[1] = uVar12;
            puVar8[2] = uVar15;
            puVar8[3] = uVar23;
            uVar12 = *(uint *)(puVar26 + -0x3c);
            uVar15 = *(uint *)(puVar26 + -0x38);
            puVar8[4] = *(uint *)(puVar26 + -0x40);
            puVar8[5] = uVar12;
            puVar8[6] = uVar15;
            return puVar8;
          }
          uVar28 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar10 = (uint *)0x0;
          piVar21 = (int *)0x0;
          if (cVar29 == '\0') {
            *(undefined4 *)(puVar26 + -0x54) = uVar28;
            *(undefined1 **)(puVar26 + -0x58) = puVar26 + -0x50;
            *(undefined4 *)(puVar26 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x88) = *(undefined4 *)(puVar26 + -0x6c);
            *(undefined4 *)(puVar26 + -0x8c) = *(undefined4 *)(puVar26 + -0x78);
            *(undefined4 *)(puVar26 + -0x90) = *(undefined4 *)(puVar26 + -0x74);
            *(undefined4 *)(puVar26 + -0x94) = *(undefined4 *)(puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x98) = *(undefined4 *)(puVar26 + -0x70);
            puVar10 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar10;
          }
        } while( true );
      }
      if ((puVar10[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
        iVar19 = FUN_0ca42594(puVar10);
        if (iVar19 < 0) {
          uVar15 = 0;
          piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar10,piVar21);
          uVar15 = piVar21[-1];
          unaff_r6 = (uint *)(uVar15 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar21,uStack_38,uStack_34,iStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,puStack_1c);
            iVar19 = FUN_0ca42720(puVar10);
            if (iVar19 < 0) goto LAB_0ca56cc4;
            puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar10;
          }
          piVar21[-1] = uVar15 & 0xfffffffe;
          uVar15 = uVar15 & 0xfffffffc;
          piVar6 = piVar21 + -2;
          puVar10[7] = puVar10[7] - uVar15;
          puVar9 = (uint *)((int)piVar6 + uVar15);
          uVar12 = puVar9[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar9 = uVar15;
            puVar9[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar9 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar9 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar23 = puVar9[3];
            if (uVar23 == 0) goto LAB_0ca56d04;
            uVar27 = puVar9[2];
            *(uint *)(uVar23 + 8) = uVar27;
            if (uVar27 != 0) {
              *(uint *)(uVar27 + 0xc) = puVar9[3];
            }
            uVar15 = uVar15 + uVar12;
            piVar21[-1] = piVar21[-1] & 3U | uVar15;
            *unaff_r6 = uVar15;
            puVar9 = unaff_r6;
          }
          if (piVar21[-1] << 0x1e < 0) {
            piVar6 = (int *)((int)piVar6 - piVar21[-2]);
            uVar12 = piVar6[1];
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar21[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar23 = piVar6[3];
            if (uVar23 == 0) goto LAB_0ca56d0c;
            iVar19 = piVar6[2];
            *(int *)(uVar23 + 8) = iVar19;
            if (iVar19 != 0) {
              *(int *)(iVar19 + 0xc) = piVar6[3];
            }
            uVar15 = uVar15 + (uVar12 & 0xfffffffc);
            piVar6[1] = piVar6[1] & 3U | uVar15;
            *puVar9 = uVar15;
          }
          uVar15 = piVar6[1];
          uVar23 = uVar15 & 0xfffffffc;
          uVar12 = uVar15;
          if (uVar23 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar15 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar23 < 0x400000) {
            iVar22 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
            iVar19 = iVar22 + 0x2c;
          }
          else {
            iVar19 = 0x14c;
            iVar22 = 0x120;
          }
          uVar12 = iVar22 + (int)puVar10;
          uVar31 = CONCAT44(iVar19 + (int)puVar10,piVar6);
          uVar27 = iVar19 + (int)puVar10;
          uVar3 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar23 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar15 = uVar3;
            uVar12 = *(uint *)(uVar15 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar23 <= uVar12)) {
              *(int **)(uVar27 + 8) = piVar6;
              piVar6[2] = uVar15;
              piVar6[3] = uVar27;
              *(int **)(uVar15 + 0xc) = piVar6;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar15 + 8);
            uVar27 = uVar15;
            uVar3 = uVar12;
          } while (uVar12 != 0);
        }
        *(int **)(uVar15 + 8) = piVar6;
        piVar6[2] = uVar12;
        piVar6[3] = uVar15;
LAB_0ca56be2:
        while (puVar9 = (uint *)FUN_0ca42720(puVar10), (int)puVar9 < 0) {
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
          iVar19 = (int)uVar31;
          *(int *)(uVar12 + 0x34) = iVar19;
          *(uint *)(iVar19 + 8) = uVar23;
          *(int *)(iVar19 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
        }
      }
      return puVar9;
    }
    *(int *)(iVar16 + 4) = iVar22;
    *(undefined4 *)(piVar21[0xb] + 8) = 0;
    *(int **)piVar21[0xb] = piVar21;
    iVar22 = piVar21[0xb];
    switch(*(undefined1 *)(piVar21[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar22 + 0x10) = (short)piVar21[3];
      *(undefined2 *)(iVar22 + 0x12) = *(undefined2 *)((int)piVar21 + 0xe);
      iVar22 = piVar21[0xb];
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
      *(undefined1 *)(iVar22 + 0x10) = 0;
      uVar12 = *(byte *)(piVar21[10] + 8) - 2 & 0xff;
      if ((10 < uVar12) || (cVar29 = *(char *)(uVar12 + 0x2ce46110), cVar29 == '\0'))
      goto code_r0x0caac9b8;
      *(char *)(iVar22 + 0x11) = cVar29;
      *(short *)(iVar22 + 0x12) = (short)piVar21[3];
      *(undefined2 *)(iVar22 + 0x14) = *(undefined2 *)((int)piVar21 + 0xe);
      iVar22 = piVar21[0xb];
    }
    iVar22 = *(int *)(iVar22 + 4) + iVar22 + 0x10;
    unaff_r4 = puStack_18;
    if (*(short *)((int)piVar21 + 0xe) == 1) {
      uVar12 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar12) {
        FUN_0c1e805c(0x2cd068a4,*(undefined4 *)(piVar21[10] + 0x10));
      }
      if (*(int *)(piVar21[10] + 0x10) != 0) {
        func_0x0cbbb388(*(int *)(piVar21[0xb] + 8) + iVar22,*(undefined4 *)(piVar21[10] + 0xc));
        *(int *)(piVar21[0xb] + 8) = *(int *)(piVar21[0xb] + 8) + *(int *)(piVar21[10] + 0x10);
      }
      uVar12 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar12) {
        FUN_0c1e805c(0x2cd068c4,*(undefined4 *)(piVar21[10] + 0x18));
      }
      unaff_r4 = puStack_18;
      if (*(int *)(piVar21[10] + 0x18) != 0) {
        func_0x0cbbb388(*(int *)(piVar21[0xb] + 8) + iVar22,*(undefined4 *)(piVar21[10] + 0x14));
        *(int *)(piVar21[0xb] + 8) = *(int *)(piVar21[0xb] + 8) + *(int *)(piVar21[10] + 0x18);
        unaff_r4 = puStack_18;
      }
    }
    if (iVar19 != 0) {
      puStack_18 = unaff_r4;
      uVar12 = FUN_0caaf2b4(0x2cd062ec);
      cVar30 = SBORROW4(uVar12,3);
      cVar29 = (int)(uVar12 - 3) < 0;
      if (3 < uVar12) {
        FUN_0c1e805c(0x2cd068e8,iVar19,*piVar21);
      }
      iVar16 = *piVar21;
      if (cVar29 == cVar30) {
        software_interrupt(0xb480);
      }
      if (!(bool)cVar30) {
        in_lr = 0xc1e8186;
        iVar16 = func_0x0c3262fe(iVar16,*(int *)(piVar21[0xb] + 8) + iVar22,iVar19,0xcaace05);
      }
      iVar19 = unaff_r7;
      if (cVar29 != cVar30) {
        iVar19 = unaff_r7 + -0x3e4;
        coprocessor_storelong(7,in_cr15,iVar19);
      }
      *(int *)(unaff_r7 + -4) = iVar19;
      iVar19 = *(int *)(unaff_r7 + -4);
      *(undefined4 *)(unaff_r7 + -4) = in_lr;
      *(int *)(unaff_r7 + -8) = iVar19;
      *(uint **)(unaff_r7 + -0xc) = unaff_r6;
      *(undefined1 **)(unaff_r7 + -0x10) = unaff_r5;
      *(uint **)(unaff_r7 + -0x14) = puStack_18;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b10;
      *(int *)(unaff_r7 + -0x168) = iVar16;
      FUN_0ca4ef40(6,0,0x2cbce504,0x2cbcb8a4);
      piVar21 = piRam200cec88;
      if (iVar16 != 0x3f3f3f3f) {
        uVar5 = FUN_0c1d9534();
        FUN_0c27ffe0(uVar5,unaff_r7 + -0x160,iVar16,0);
        FUN_0c27f214(unaff_r7 + -0x160);
        piVar21 = piRam200cec88;
      }
      while( true ) {
        if (piVar21 == (int *)0x200cec88) {
          return (uint *)0x0;
        }
        if (iVar16 == piVar21[10]) break;
        piVar21 = (int *)*piVar21;
      }
      if (piVar21[0xb2] != 0) {
        *(undefined2 *)(piVar21 + 0xb5) = 0x101;
        return (uint *)0x0;
      }
      *(int *)(unaff_r7 + -0x164) = piVar21[5];
      bVar1 = *(byte *)(piVar21 + 2);
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b50;
      *(uint *)(unaff_r7 + -0x168) = (uint)bVar1;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4);
      puVar17 = (undefined4 *)piVar21[1];
      *(undefined4 **)(*piVar21 + 4) = puVar17;
      *puVar17 = *piVar21;
      FUN_0ca57f88(piVar21[3]);
      FUN_0ca57f88(piVar21[5]);
      FUN_0ca57f88(piVar21[6]);
      FUN_0ca57f88(piVar21[0xb2]);
      FUN_0ca57f88(piVar21);
      return (uint *)0x0;
    }
    iVar19 = *piVar21;
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar12) {
      FUN_0c1e805c(0x2cd066b0,iVar19);
    }
    iVar19 = FUN_0caac6f8(iVar19);
    if (iVar19 == 0) {
      iVar19 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar19 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd066dc;
      goto code_r0x0c1e805c;
    }
    param_1 = *(int **)(iVar19 + 8);
    if (param_1 == (int *)0x0) {
      iVar19 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar19 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06700;
      goto code_r0x0c1e805c;
    }
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar12) {
      FUN_0c1e805c(0x2cd06744);
    }
    iVar22 = *(int *)(iVar19 + 0x2c);
    if (iVar22 != 0) {
      *(undefined4 *)(iVar22 + 0xc) = 0;
      iVar22 = iVar22 + 0x10 + *(int *)(iVar22 + 4);
      *(undefined4 *)(*(int *)(iVar19 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar19 + 0x28) + 0x20);
      uStack_34 = FUN_0caae814(iVar22,*(undefined4 *)(*(int *)(iVar19 + 0x2c) + 8),
                               *(undefined4 *)(iVar19 + 0x1c));
      *(uint *)(iVar19 + 0x1c) = uStack_34;
      if ((*(short *)(iVar19 + 0xe) == *(short *)(iVar19 + 0xc)) &&
         (*(char *)(iVar19 + 0x24) == '\0')) {
        uStack_34 = ~uStack_34;
        func_0x0cbbb388(*(int *)(*(int *)(iVar19 + 0x2c) + 8) + iVar22,&uStack_34,4);
        *(int *)(*(int *)(iVar19 + 0x2c) + 8) = *(int *)(*(int *)(iVar19 + 0x2c) + 8) + 4;
      }
      uVar12 = (uint)*(byte *)(*(int *)(iVar19 + 0x28) + 8);
      if (uVar12 < 7) {
        uVar13 = *(undefined1 *)(uVar12 + 0x2ce46108);
      }
      else {
        uVar13 = 2;
      }
      uStack_34 = (uint)CONCAT11(2,uVar13);
      iVar22 = *(int *)(iVar19 + 0x2c);
      iStack_30 = iVar22 + 0x10;
      puStack_20 = (uint *)&UNK_0caad4bd;
      uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar22 + 4) +
                                (short)*(undefined4 *)(iVar22 + 8));
      puStack_1c = (uint *)iVar19;
      puVar10 = (uint *)FUN_0cab207c(*param_1);
      return puVar10;
    }
    iVar22 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar22 != 0) {
      FUN_0c1e805c(0x2cd06794);
    }
    FUN_0caac9b8(iVar19,0xffffffff);
    if (param_1[6] == 0) goto FUN_0caacba4;
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar12) {
      for (iVar19 = *(int *)(param_1[5] + 4); param_1[5] != iVar19; iVar19 = *(int *)(iVar19 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar19 = *(int *)(param_1[6] + 0x28);
    if (iVar19 == 0) {
      return (uint *)0x0;
    }
  }
code_r0x0caac914:
  uVar12 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar12 < 5) {
    if (*(int *)(iVar19 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar5 = *(undefined4 *)(iVar19 + 0xc);
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar12) {
      FUN_0c1e8080(0x2cc3c42c,uVar5);
    }
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar12 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar19 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar19 + 8));
    if (*(int *)(iVar19 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar19 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar5 = *(undefined4 *)(iVar19 + 0x14);
    uVar12 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar12 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar5);
    puVar10 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  if (puVar10 < (uint *)0x5) {
    return puVar10;
  }
  uVar5 = 0x2cd06400;
code_r0x0c1e805c:
  puStack_1c = (uint *)&stack0xfffffff4;
  puVar10 = (uint *)FUN_0ca4ef74(6,uVar5);
  return puVar10;
}


