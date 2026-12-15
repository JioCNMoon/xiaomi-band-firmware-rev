// FUN_0caad6dc @ 0xcaad6dc  (thumb)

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

uint * FUN_0caad6dc(undefined4 param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  code *extraout_r1;
  undefined1 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  int *piVar20;
  uint *puVar21;
  uint *unaff_r6;
  int iVar22;
  int unaff_r7;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint *puVar28;
  undefined4 uVar29;
  undefined4 in_lr;
  char cVar30;
  char cVar31;
  undefined4 in_cr15;
  undefined8 uVar32;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  uint *puVar33;
  
  puVar9 = (uint *)FUN_0cab2c14();
  if (puVar9 == (uint *)0x0) {
    iVar17 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar17 == 0) {
      return (uint *)0x0;
    }
    uVar5 = 0x2cd06ab0;
    goto code_r0x0c1e805c;
  }
  piVar20 = (int *)puVar9[0x5a];
  if ((piVar20 == (int *)0x0) || (*(byte *)(piVar20 + 4) == param_2)) {
    return puVar9;
  }
  *(char *)(piVar20 + 4) = (char)param_2;
  if (param_2 != 0) {
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar9 < (uint *)0x3) {
      return puVar9;
    }
    uVar5 = 0x2cd06bf8;
    goto code_r0x0c1e805c;
  }
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar10 < 3) {
    if (piVar20[6] != 0) goto FUN_0caad38c;
FUN_0caacba4:
    if (piVar20 != (int *)0x0) {
      puStack_18 = unaff_r4;
      FUN_0c1e80b8(piVar20[1]);
      piVar19 = (int *)((int *)piVar20[5])[1];
      if ((int *)piVar20[5] != piVar19) {
        iVar17 = *piVar19;
        *(int *)piVar19[1] = iVar17;
        *(int *)(iVar17 + 4) = piVar19[1];
        *piVar19 = 0;
        piVar19[1] = 0;
        FUN_0c1e80ec(piVar20[1]);
        switch((char)piVar19[2]) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar10 = 0xffc;
          uVar13 = 0x3b2;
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
          uVar10 = 0xffa;
          uVar13 = 0x3b0;
          break;
        default:
          uVar10 = 0x1000;
          uVar13 = 0x3b6;
        }
        if ((*piVar20 != 0) && (*(char *)(*piVar20 + 0x12) != '\0')) {
          uVar10 = uVar13;
        }
        uVar13 = piVar19[7] + piVar19[4] + 4 + piVar19[6];
        uVar23 = uVar13 / uVar10;
        if (uVar13 != uVar10 * uVar23) {
          uVar23 = uVar23 + 1;
        }
        puVar9 = (uint *)FUN_0c914f04(1,0x30);
        if (puVar9 != (uint *)0x0) {
          puVar7 = puVar9;
          if (puVar9 != puRam2013af74) {
LAB_0caacc36:
            *(undefined2 *)((int)puVar7 + 0xe) = 1;
            *(undefined2 *)(puVar7 + 4) = 1;
            puVar7[5] = 0;
            puVar7[7] = 0xffffffff;
            puVar7[2] = (uint)piVar20;
            puVar7[10] = (uint)piVar19;
            *(short *)(puVar7 + 3) = (short)uVar23;
            puRam2013af74 = puVar7;
            uVar10 = FUN_0c1e8138();
            puVar7[8] = uVar10;
            uVar10 = FUN_0caaf2b4(0x2cd062ec);
            if (3 < uVar10) {
              puStack_20 = puVar7;
              FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar19[7],uVar23);
            }
            if (puVar7[10] != 0) {
              FUN_0caac914();
            }
            uVar10 = FUN_0caac59c();
            *puVar7 = 0xffffffff;
            puVar7[1] = uVar10;
            FUN_0caac5c0(puVar7);
            piVar20[6] = (int)puVar7;
            *(undefined1 *)((int)piVar20 + 0x11) = 0;
            if (piVar20[3] != 0) {
              FUN_0c1e73e0(piVar20[3],30000,piVar20);
            }
            puStack_20 = (uint *)0xcaad2ad;
            puVar9 = (uint *)FUN_0c1e816c((char)piVar19[2],piVar19[3],piVar19[4],puVar7[1]);
            return puVar9;
          }
          puVar7 = (uint *)FUN_0c914f04(1,0x30);
          FUN_0c914ef4(puVar9);
          if (puVar7 != (uint *)0x0) goto LAB_0caacc36;
        }
        iVar17 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar17 != 0) {
          FUN_0c1e805c(0x2cd065b0,0x2ce46190);
        }
        FUN_0c1e80b8(piVar20[1]);
        iVar22 = piVar20[5];
        iVar17 = *(int *)(iVar22 + 4);
        *piVar19 = iVar22;
        piVar19[1] = iVar17;
        **(undefined4 **)(iVar22 + 4) = piVar19;
        *(int **)(iVar22 + 4) = piVar19;
        puVar15 = (undefined4 *)piVar20[1];
        if (puVar15 == (undefined4 *)0x0) {
          puStack_18 = (uint *)0x2cbf0ffc;
          puStack_14 = (uint *)0x2cd7a1d0;
          puVar9 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
          return puVar9;
        }
        if (puVar15 == (undefined4 *)0x0) {
          uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
          *(undefined2 *)((int)puStack_18 + 2) = uVar4;
          puStack_1c = (uint *)unaff_r6[1];
          puStack_18 = (uint *)unaff_r6[2];
          puStack_14 = unaff_r6 + 4;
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
        if ((puVar15[2] & 0x7fffffff) == 0x7fffffff) {
          return (uint *)0x1;
        }
        uVar10 = puVar15[2] & 0x7fffffff;
        if (uVar10 == 0x7fffffff) {
          uVar10 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) != uVar10) {
          return (uint *)0x1;
        }
        if (puVar15 == (undefined4 *)0x0) {
          puVar12 = puVar15;
          puVar15 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
          puVar12[0x12] = *puVar15;
        }
        else {
          if ((1 < (uint)puVar15[6]) || (-1 < (int)((uint)*(byte *)(puVar15 + 1) << 0x1f)))
          goto LAB_0ca456b8;
          puVar12 = *(undefined4 **)(iRam200b8060 + 0x74);
          puVar16 = (undefined4 *)puVar12[0x12];
          if (puVar16 == (undefined4 *)0x0) {
LAB_0ca456a6:
            puVar12 = (undefined4 *)0x0;
            puVar15 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
          }
          else {
            if (puVar16 == puVar15) goto LAB_0ca456ce;
            do {
              puVar12 = puVar16;
              puVar16 = (undefined4 *)*puVar12;
              if (puVar16 == (undefined4 *)0x0) goto LAB_0ca456a6;
            } while (puVar15 != puVar16);
          }
          *puVar12 = *puVar15;
        }
        *puVar15 = 0;
LAB_0ca456b8:
        iVar17 = FUN_0ca42720(puVar15 + 2);
        return (uint *)-iVar17;
      }
      FUN_0c1e80ec(piVar20[1]);
      FUN_0cab4460(*(undefined2 *)(*piVar20 + 0xe),0x2cd063c8);
    }
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar9 < (uint *)0x4) {
      return puVar9;
    }
    uVar5 = 0x2cd0657c;
    goto code_r0x0c1e805c;
  }
  FUN_0c1e805c(0x2cd06c1c);
  if (piVar20[6] == 0) goto FUN_0caacba4;
FUN_0caad38c:
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar10) {
    FUN_0c1e805c(0x2cd0697c);
  }
  if ((piVar20 == (int *)0x0) || (piVar20[6] == 0)) {
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar9 < (uint *)0x4) {
      return puVar9;
    }
    uVar5 = 0x2cd069a0;
    goto code_r0x0c1e805c;
  }
  if ((char)piVar20[4] != '\0') {
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar9 < (uint *)0x4) {
      return puVar9;
    }
    uVar5 = 0x2cd069cc;
    goto code_r0x0c1e805c;
  }
  if (*(int *)(piVar20[6] + 0x28) != 0) {
    FUN_0caac914();
  }
  if (*(char *)((int)piVar20 + 0x11) == '\0') {
    *(short *)(piVar20[6] + 0xe) = *(short *)(piVar20[6] + 0xe) + 1;
    if (*(ushort *)(piVar20[6] + 0xe) <= *(ushort *)(piVar20[6] + 0xc)) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd06a18,*(undefined2 *)(piVar20[6] + 0xe));
      }
      goto FUN_0caad00c;
    }
    iVar17 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar17 != 0) {
      FUN_0c1e805c(0x2cd06a40,*(undefined2 *)(piVar20[6] + 0xe));
    }
    FUN_0caac9b8(piVar20[6],0xffffffff);
    if (piVar20[6] == 0) goto FUN_0caacba4;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      for (iVar17 = *(int *)(piVar20[5] + 4); piVar20[5] != iVar17; iVar17 = *(int *)(iVar17 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar17 = *(int *)(piVar20[6] + 0x28);
    if (iVar17 == 0) {
      return (uint *)0x0;
    }
  }
  else {
    *(undefined1 *)((int)piVar20 + 0x11) = 0;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar10) {
      FUN_0c1e805c(0x2cd069ec,*(undefined2 *)(piVar20[6] + 0xe));
    }
FUN_0caad00c:
    puStack_18 = unaff_r4;
    puStack_14 = (uint *)unaff_r5;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd067bc);
    }
    if (piVar20 == (int *)0x0) {
      iVar17 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar17 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd067e0;
      goto code_r0x0c1e805c;
    }
    piVar19 = (int *)piVar20[6];
    if (piVar19 == (int *)0x0) {
      iVar17 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar17 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06814;
      goto code_r0x0c1e805c;
    }
    if ((char)piVar20[4] != '\0') {
      puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar9 != (uint *)0x0) {
        puVar9 = (uint *)FUN_0c1e805c(0x2cd06848);
      }
      *(undefined1 *)((int)piVar20 + 0x11) = 1;
      return puVar9;
    }
    iVar17 = piVar19[10];
    if (iVar17 == 0) {
      iVar17 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar17 != 0) {
        FUN_0c1e805c(0x2cd06870);
      }
      unaff_r4 = puStack_18;
      if (piVar20[6] == 0) goto FUN_0caacba4;
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        for (iVar17 = *(int *)(piVar20[5] + 4); piVar20[5] != iVar17; iVar17 = *(int *)(iVar17 + 4))
        {
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190);
      }
      iVar17 = *(int *)(piVar20[6] + 0x28);
      if (iVar17 == 0) {
        return (uint *)0x0;
      }
      goto code_r0x0caac914;
    }
    switch(*(undefined1 *)(iVar17 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar19 + 0xe);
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
    sVar2 = *(short *)((int)piVar19 + 0xe);
joined_r0x0caad062:
    iVar14 = iVar22;
    if (sVar2 == 1) {
      iVar14 = *(int *)(iVar17 + 0x10) + *(int *)(iVar17 + 0x18) + iVar22;
    }
    iVar17 = *(int *)(iVar17 + 0x20);
    if ((short)piVar19[3] == sVar2) {
      iVar14 = iVar14 + 4;
    }
    uVar10 = iVar17 + iVar14;
    if ((*piVar20 == 0) || (*(char *)(*piVar20 + 0x12) == '\0')) {
      if (uVar10 < 0x1001) goto LAB_0caad182;
      iVar8 = 0x1010;
      iVar18 = 0x1000;
LAB_0caad08c:
      iVar17 = iVar18 - iVar14;
    }
    else {
      iVar18 = 0x3b6;
      if (0x3b6 < uVar10) {
        iVar8 = 0x3c6;
        goto LAB_0caad08c;
      }
LAB_0caad182:
      iVar8 = uVar10 + 0x10;
    }
    iVar14 = FUN_0c914ed4(iVar8);
    puStack_1c = puStack_18;
    piVar19[0xb] = iVar14;
    if (iVar14 == 0) {
code_r0x0caac9b8:
      puStack_18 = puStack_14;
      puVar6 = &uStack_28;
      puVar24 = &uStack_28;
      puVar25 = &uStack_28;
      puVar7 = &uStack_28;
      puStack_14 = unaff_r6;
      puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if ((uint *)0x3 < puVar9) {
        puVar9 = (uint *)FUN_0c1e805c(0x2cd06410,piVar19);
      }
      if (piVar19 == (int *)0x0) {
        return puVar9;
      }
      *(undefined1 *)(piVar19[2] + 0x11) = 0;
      if ((piVar19[2] != 0) && (*(int *)(piVar19[2] + 0xc) != 0)) {
        FUN_0c1e7488();
      }
      if ((piVar19[10] == 0) || (*(int *)(piVar19[10] + 0x24) == 0)) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd064b4);
          iVar17 = piVar19[10];
          goto joined_r0x0caacafc;
        }
      }
      else {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06480,0xffffffff);
        }
        iVar17 = piVar19[10];
        uStack_28 = 0xffffffff;
        (**(code **)(iVar17 + 0x24))
                  (*(undefined2 *)(*(int *)piVar19[2] + 0xe),*(undefined1 *)(iVar17 + 8),
                   *(undefined4 *)(iVar17 + 0xc),*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(piVar19[10] + 0x24) = 0;
      }
      iVar17 = piVar19[10];
joined_r0x0caacafc:
      if ((iVar17 == 0) || (*(int *)(iVar17 + 0x28) == 0)) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06530);
        }
      }
      else {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd064fc,piVar19[5],*(undefined4 *)(piVar19[10] + 0x1c),0xffffffff);
        }
        iVar17 = piVar19[10];
        uStack_28 = piVar19[5];
        piStack_24 = (int *)0xffffffff;
        (**(code **)(iVar17 + 0x28))
                  (*(undefined2 *)(*(int *)piVar19[2] + 0xe),*(undefined1 *)(iVar17 + 8),
                   *(undefined4 *)(iVar17 + 0xc),*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(piVar19[10] + 0x28) = 0;
      }
      cVar30 = '\0';
      if (-1 < *piVar19) {
        FUN_0c1e818c(*piVar19,0);
        *piVar19 = -1;
      }
      iVar17 = piVar19[10];
      if (iVar17 != 0) {
        if (*(int *)(iVar17 + 0xc) != 0) {
          FUN_0c914ef4();
          iVar17 = piVar19[10];
        }
        if (*(int *)(iVar17 + 0x14) != 0) {
          FUN_0c914ef4();
          iVar17 = piVar19[10];
        }
        FUN_0c914ef4(iVar17);
        piVar19[10] = 0;
      }
      if (piVar19[0xb] != 0) {
        FUN_0c914ef4();
        piVar19[0xb] = 0;
      }
      FUN_0caac65c(piVar19);
      puVar21 = puStack_14;
      cVar31 = '\0';
      *(undefined4 *)(piVar19[2] + 0x18) = 0;
      puVar9 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (piVar19 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar26 = &stack0xfffffff0;
      puVar33 = puStack_1c;
      iVar17 = FUN_0ca57a5c();
      if (iVar17 == 0) {
        puVar28 = (uint *)0xca56dc5;
        uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar17 = (int)((ulonglong)uVar32 >> 0x20);
        puVar33 = (uint *)uVar32;
        if (cVar31 != cVar30) goto code_r0x0ca56e66;
        puStack_1c = puVar21;
        puStack_20 = puVar9;
        piVar20 = (int *)(puVar33[1] & 0xfffffffc);
        uStack_28 = uVar10;
        piStack_24 = piVar19;
        puStack_18 = (uint *)puVar26;
        puStack_14 = puVar28;
        if ((puVar33[1] & 1) == 0) {
          if ((int *)0xf < piVar20) {
            piVar19 = (int *)puVar33[3];
            puVar9 = (uint *)piVar19[2];
            if (puVar9 != puVar33) goto LAB_0ca56e2e;
            piVar19 = (int *)piVar19[1];
            if (piVar20 < (int *)((uint)piVar19 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar19 = (int *)puVar9[2];
            if (piVar19 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar17 = (int)((ulonglong)uVar32 >> 0x20);
            *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + (int)piVar20;
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
            puVar9 = *(uint **)((int)uVar32 + 4);
            if (*(uint **)(iVar17 + 0xc) < puVar9) {
              *(int **)(iVar17 + 0xc) = piVar20;
            }
            return puVar9;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else {
          puVar7 = &uStack_28;
          if ((int *)0x7 < piVar20) {
            puVar9 = (uint *)(*(int *)(iVar17 + 8) + 1);
            *(uint **)(iVar17 + 8) = puVar9;
            *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + (int)piVar20;
            return puVar9;
          }
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
          puVar6 = puVar7;
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
          puVar24 = puVar6;
LAB_0ca56e36:
          uVar32 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
          puVar25 = puVar24;
LAB_0ca56e3e:
          puVar21 = (uint *)piVar19[3];
          cVar30 = SBORROW4((int)puVar21,(int)puVar9);
          if (puVar21 == puVar9) {
            if ((uint)piVar19[1] < 4) goto LAB_0ca56e04;
            piVar19 = (int *)(piVar19[1] & 0xfffffffc);
            cVar30 = SBORROW4((int)piVar19,(int)piVar20);
            if (piVar20 <= piVar19) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar31 = '\0';
          puVar28 = (uint *)0xca56e63;
          uVar32 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar26 = (undefined1 *)puVar25;
          if (cVar31 != cVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar17 = (int)((ulonglong)uVar32 >> 0x20);
          puVar6 = (uint *)uVar32;
          *(uint **)(puVar26 + -4) = puVar28;
          *(undefined1 **)(puVar26 + -8) = puVar26;
          *(uint **)(puVar26 + -0xc) = puVar21;
          *(uint **)(puVar26 + -0x10) = puVar9;
          *(int **)(puVar26 + -0x14) = piVar19;
          puVar7 = (uint *)(puVar26 + -0x50);
          *(undefined4 *)(puVar26 + -0x4c) = 0;
          *(undefined4 *)(puVar26 + -0x48) = 0;
          *(undefined4 *)(puVar26 + -0x44) = 0;
          *(undefined4 *)(puVar26 + -0x40) = 0;
          *(undefined4 *)(puVar26 + -0x3c) = 0;
          *(undefined4 *)(puVar26 + -0x38) = 0;
          *(undefined4 *)(puVar26 + -0x50) = 0;
          FUN_0ca56f38(iVar17);
          FUN_0ca572b0(iVar17,0xca56dc9,puVar26 + -0x50);
          iVar22 = *(int *)(iVar17 + 0x14);
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar17 + 0x18);
          uVar5 = *(undefined4 *)(iVar17 + 0x164);
          *(int *)(puVar26 + -0x50) = iVar22 + 0x170;
          *(int *)(puVar26 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148(puVar26 + -0x34,uVar5);
          piVar20 = (int *)(*(int *)(puVar26 + -0x40) + *(int *)(puVar26 + -0x3c));
          cVar30 = SBORROW4((int)piVar20,(int)*(int **)(puVar26 + -0x50));
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) - *(int *)(puVar26 + -0x20);
          *(int *)(puVar26 + -0x3c) = *(int *)(puVar26 + -0x20) + *(int *)(puVar26 + -0x3c);
          if (piVar20 == *(int **)(puVar26 + -0x50)) {
            uVar10 = *(uint *)(puVar26 + -0x4c);
            uVar13 = *(uint *)(puVar26 + -0x48);
            uVar23 = *(uint *)(puVar26 + -0x44);
            *puVar6 = *(uint *)(puVar26 + -0x50);
            puVar6[1] = uVar10;
            puVar6[2] = uVar13;
            puVar6[3] = uVar23;
            uVar10 = *(uint *)(puVar26 + -0x3c);
            uVar13 = *(uint *)(puVar26 + -0x38);
            puVar6[4] = *(uint *)(puVar26 + -0x40);
            puVar6[5] = uVar10;
            puVar6[6] = uVar13;
            return puVar6;
          }
          uVar29 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar9 = (uint *)0x0;
          piVar19 = (int *)0x0;
          if (cVar30 == '\0') {
            *(undefined4 *)(puVar26 + -0x54) = uVar29;
            *(undefined1 **)(puVar26 + -0x58) = puVar26 + -0x50;
            *(undefined4 *)(puVar26 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x88) = *(undefined4 *)(puVar26 + -0x6c);
            *(undefined4 *)(puVar26 + -0x8c) = *(undefined4 *)(puVar26 + -0x78);
            *(undefined4 *)(puVar26 + -0x90) = *(undefined4 *)(puVar26 + -0x74);
            *(undefined4 *)(puVar26 + -0x94) = *(undefined4 *)(puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x98) = *(undefined4 *)(puVar26 + -0x70);
            puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar9;
          }
        } while( true );
      }
      puStack_14 = puVar33;
      if ((puVar9[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar17 = FUN_0ca42594(puVar9);
        if (iVar17 < 0) {
          uVar13 = 0;
          piVar20 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar9,piVar19);
          uVar13 = piVar19[-1];
          puVar21 = (uint *)(uVar13 & 1);
          if (puVar21 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar19,uStack_38,uStack_34,iStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,puStack_1c);
            iVar17 = FUN_0ca42720(puVar9);
            if (iVar17 < 0) goto LAB_0ca56cc4;
            puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar9;
          }
          piVar19[-1] = uVar13 & 0xfffffffe;
          uVar13 = uVar13 & 0xfffffffc;
          piVar20 = piVar19 + -2;
          puVar9[7] = puVar9[7] - uVar13;
          puVar7 = (uint *)((int)piVar20 + uVar13);
          uVar10 = puVar7[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar21 = (uint *)(uVar10 << 0x1f);
          if ((int)puVar21 < 0) {
            *puVar7 = uVar13;
            puVar7[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            puVar21 = (uint *)((int)puVar7 + uVar10);
            if (-1 < (int)(puVar21[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar7 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar23 = puVar7[3];
            if (uVar23 == 0) goto LAB_0ca56d04;
            uVar27 = puVar7[2];
            *(uint *)(uVar23 + 8) = uVar27;
            if (uVar27 != 0) {
              *(uint *)(uVar27 + 0xc) = puVar7[3];
            }
            uVar13 = uVar13 + uVar10;
            piVar19[-1] = piVar19[-1] & 3U | uVar13;
            *puVar21 = uVar13;
            puVar7 = puVar21;
          }
          if (piVar19[-1] << 0x1e < 0) {
            piVar20 = (int *)((int)piVar20 - piVar19[-2]);
            uVar10 = piVar20[1];
            puVar21 = (uint *)(uVar10 << 0x1f);
            if ((int)puVar21 < 0) goto LAB_0ca56ce2;
            if (piVar19[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar23 = piVar20[3];
            if (uVar23 == 0) goto LAB_0ca56d0c;
            iVar17 = piVar20[2];
            *(int *)(uVar23 + 8) = iVar17;
            if (iVar17 != 0) {
              *(int *)(iVar17 + 0xc) = piVar20[3];
            }
            uVar13 = uVar13 + (uVar10 & 0xfffffffc);
            piVar20[1] = piVar20[1] & 3U | uVar13;
            *puVar7 = uVar13;
          }
          uVar13 = piVar20[1];
          uVar23 = uVar13 & 0xfffffffc;
          uVar10 = uVar13;
          if (uVar23 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar13 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar23 < 0x400000) {
            iVar22 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
            iVar17 = iVar22 + 0x2c;
          }
          else {
            iVar17 = 0x14c;
            iVar22 = 0x120;
          }
          uVar10 = iVar22 + (int)puVar9;
          uVar32 = CONCAT44(iVar17 + (int)puVar9,piVar20);
          uVar27 = iVar17 + (int)puVar9;
          uVar3 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar23 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar13 = uVar3;
            uVar10 = *(uint *)(uVar13 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar23 <= uVar10)) {
              *(int **)(uVar27 + 8) = piVar20;
              piVar20[2] = uVar13;
              piVar20[3] = uVar27;
              *(int **)(uVar13 + 0xc) = piVar20;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar13 + 8);
            uVar27 = uVar13;
            uVar3 = uVar10;
          } while (uVar10 != 0);
        }
        *(int **)(uVar13 + 8) = piVar20;
        piVar20[2] = uVar10;
        piVar20[3] = uVar13;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar9), (int)puVar7 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar21);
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
          uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar17 = (int)uVar32;
          *(int *)(uVar10 + 0x34) = iVar17;
          *(uint *)(iVar17 + 8) = uVar23;
          *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar32 >> 0x20);
        }
      }
      return puVar7;
    }
    *(int *)(iVar14 + 4) = iVar22;
    *(undefined4 *)(piVar19[0xb] + 8) = 0;
    *(int **)piVar19[0xb] = piVar19;
    iVar22 = piVar19[0xb];
    switch(*(undefined1 *)(piVar19[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar22 + 0x10) = (short)piVar19[3];
      *(undefined2 *)(iVar22 + 0x12) = *(undefined2 *)((int)piVar19 + 0xe);
      iVar22 = piVar19[0xb];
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
      uVar10 = *(byte *)(piVar19[10] + 8) - 2 & 0xff;
      if ((10 < uVar10) || (cVar30 = *(char *)(uVar10 + 0x2ce46110), cVar30 == '\0'))
      goto code_r0x0caac9b8;
      *(char *)(iVar22 + 0x11) = cVar30;
      *(short *)(iVar22 + 0x12) = (short)piVar19[3];
      *(undefined2 *)(iVar22 + 0x14) = *(undefined2 *)((int)piVar19 + 0xe);
      iVar22 = piVar19[0xb];
    }
    iVar22 = *(int *)(iVar22 + 4) + iVar22 + 0x10;
    if (*(short *)((int)piVar19 + 0xe) == 1) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar10) {
        FUN_0c1e805c(0x2cd068a4,*(undefined4 *)(piVar19[10] + 0x10));
      }
      if (*(int *)(piVar19[10] + 0x10) != 0) {
        func_0x0cbbb388(*(int *)(piVar19[0xb] + 8) + iVar22,*(undefined4 *)(piVar19[10] + 0xc));
        *(int *)(piVar19[0xb] + 8) = *(int *)(piVar19[0xb] + 8) + *(int *)(piVar19[10] + 0x10);
      }
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar10) {
        FUN_0c1e805c(0x2cd068c4,*(undefined4 *)(piVar19[10] + 0x18));
      }
      if (*(int *)(piVar19[10] + 0x18) != 0) {
        func_0x0cbbb388(*(int *)(piVar19[0xb] + 8) + iVar22,*(undefined4 *)(piVar19[10] + 0x14));
        *(int *)(piVar19[0xb] + 8) = *(int *)(piVar19[0xb] + 8) + *(int *)(piVar19[10] + 0x18);
      }
    }
    if (iVar17 != 0) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      cVar31 = SBORROW4(uVar10,3);
      cVar30 = (int)(uVar10 - 3) < 0;
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd068e8,iVar17,*piVar19);
      }
      iVar14 = *piVar19;
      if (cVar30 == cVar31) {
        software_interrupt(0xb480);
      }
      if (!(bool)cVar31) {
        in_lr = 0xc1e8186;
        iVar14 = func_0x0c3262fe(iVar14,*(int *)(piVar19[0xb] + 8) + iVar22,iVar17,0xcaace05);
      }
      iVar17 = unaff_r7;
      if (cVar30 != cVar31) {
        iVar17 = unaff_r7 + -0x3e4;
        coprocessor_storelong(7,in_cr15,iVar17);
      }
      *(int *)(unaff_r7 + -4) = iVar17;
      iVar17 = *(int *)(unaff_r7 + -4);
      *(undefined4 *)(unaff_r7 + -4) = in_lr;
      *(int *)(unaff_r7 + -8) = iVar17;
      *(uint **)(unaff_r7 + -0xc) = unaff_r6;
      *(uint **)(unaff_r7 + -0x10) = puStack_14;
      *(uint **)(unaff_r7 + -0x14) = puStack_18;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b10;
      *(int *)(unaff_r7 + -0x168) = iVar14;
      FUN_0ca4ef40(6,0,0x2cbce504,0x2cbcb8a4);
      piVar20 = piRam200cec88;
      if (iVar14 != 0x3f3f3f3f) {
        uVar5 = FUN_0c1d9534();
        FUN_0c27ffe0(uVar5,unaff_r7 + -0x160,iVar14,0);
        FUN_0c27f214(unaff_r7 + -0x160);
        piVar20 = piRam200cec88;
      }
      while( true ) {
        if (piVar20 == (int *)0x200cec88) {
          return (uint *)0x0;
        }
        if (iVar14 == piVar20[10]) break;
        piVar20 = (int *)*piVar20;
      }
      if (piVar20[0xb2] != 0) {
        *(undefined2 *)(piVar20 + 0xb5) = 0x101;
        return (uint *)0x0;
      }
      *(int *)(unaff_r7 + -0x164) = piVar20[5];
      bVar1 = *(byte *)(piVar20 + 2);
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b50;
      *(uint *)(unaff_r7 + -0x168) = (uint)bVar1;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4);
      puVar15 = (undefined4 *)piVar20[1];
      *(undefined4 **)(*piVar20 + 4) = puVar15;
      *puVar15 = *piVar20;
      FUN_0ca57f88(piVar20[3]);
      FUN_0ca57f88(piVar20[5]);
      FUN_0ca57f88(piVar20[6]);
      FUN_0ca57f88(piVar20[0xb2]);
      FUN_0ca57f88(piVar20);
      return (uint *)0x0;
    }
    iVar17 = *piVar19;
    puStack_14 = puStack_18;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd066b0,iVar17);
    }
    iVar17 = FUN_0caac6f8(iVar17);
    if (iVar17 == 0) {
      iVar17 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar17 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd066dc;
      goto code_r0x0c1e805c;
    }
    piVar20 = *(int **)(iVar17 + 8);
    if (piVar20 == (int *)0x0) {
      iVar17 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar17 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06700;
      goto code_r0x0c1e805c;
    }
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar10) {
      FUN_0c1e805c(0x2cd06744);
    }
    iVar22 = *(int *)(iVar17 + 0x2c);
    if (iVar22 != 0) {
      *(undefined4 *)(iVar22 + 0xc) = 0;
      iVar22 = iVar22 + 0x10 + *(int *)(iVar22 + 4);
      *(undefined4 *)(*(int *)(iVar17 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar17 + 0x28) + 0x20);
      uStack_34 = FUN_0caae814(iVar22,*(undefined4 *)(*(int *)(iVar17 + 0x2c) + 8),
                               *(undefined4 *)(iVar17 + 0x1c));
      *(uint *)(iVar17 + 0x1c) = uStack_34;
      if ((*(short *)(iVar17 + 0xe) == *(short *)(iVar17 + 0xc)) &&
         (*(char *)(iVar17 + 0x24) == '\0')) {
        uStack_34 = ~uStack_34;
        func_0x0cbbb388(*(int *)(*(int *)(iVar17 + 0x2c) + 8) + iVar22,&uStack_34,4);
        *(int *)(*(int *)(iVar17 + 0x2c) + 8) = *(int *)(*(int *)(iVar17 + 0x2c) + 8) + 4;
      }
      uVar10 = (uint)*(byte *)(*(int *)(iVar17 + 0x28) + 8);
      if (uVar10 < 7) {
        uVar11 = *(undefined1 *)(uVar10 + 0x2ce46108);
      }
      else {
        uVar11 = 2;
      }
      uStack_34 = (uint)CONCAT11(2,uVar11);
      iVar22 = *(int *)(iVar17 + 0x2c);
      iStack_30 = iVar22 + 0x10;
      puStack_20 = (uint *)0xcaad4bd;
      uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar22 + 4) +
                                (short)*(undefined4 *)(iVar22 + 8));
      puStack_1c = (uint *)iVar17;
      puVar9 = (uint *)FUN_0cab207c(*piVar20);
      return puVar9;
    }
    iVar22 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar22 != 0) {
      FUN_0c1e805c(0x2cd06794);
    }
    FUN_0caac9b8(iVar17,0xffffffff);
    unaff_r4 = puStack_14;
    if (piVar20[6] == 0) goto FUN_0caacba4;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      for (iVar17 = *(int *)(piVar20[5] + 4); piVar20[5] != iVar17; iVar17 = *(int *)(iVar17 + 4)) {
      }
      FUN_0c1e805c(0x2cd06674,0x2ce46190);
    }
    iVar17 = *(int *)(piVar20[6] + 0x28);
    if (iVar17 == 0) {
      return (uint *)0x0;
    }
  }
code_r0x0caac914:
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar10 < 5) {
    if (*(int *)(iVar17 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar5 = *(undefined4 *)(iVar17 + 0xc);
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar10) {
      FUN_0c1e8080(0x2cc3c42c,uVar5);
    }
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar10 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar17 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar17 + 8));
    if (*(int *)(iVar17 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar17 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar5 = *(undefined4 *)(iVar17 + 0x14);
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar10 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar5);
    puVar9 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  if (puVar9 < (uint *)0x5) {
    return puVar9;
  }
  uVar5 = 0x2cd06400;
code_r0x0c1e805c:
  puStack_1c = (uint *)&stack0xfffffff4;
  puVar9 = (uint *)FUN_0ca4ef74(6,uVar5);
  return puVar9;
}


