// FUN_0caad4bc @ 0xcaad4bc  (thumb)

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

uint * FUN_0caad4bc(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  code *extraout_r1;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  int *piVar21;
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
  undefined8 uStack_20;
  undefined1 *puStack_18;
  
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar10) {
    FUN_0c1e805c(0x2cd06a78,param_3);
  }
  puVar11 = (uint *)FUN_0cab2c14(param_1);
  if (puVar11 == (uint *)0x0) {
    iVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar13 == 0) {
      return (uint *)0x0;
    }
    uVar5 = 0x2cd06ab0;
    goto code_r0x0c1e805c;
  }
  piVar21 = (int *)puVar11[0x5a];
  if (piVar21 == (int *)0x0) {
    return puVar11;
  }
  if (param_3 == 0) {
    iVar13 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar13 == 0) {
      return (uint *)0x0;
    }
    uVar5 = 0x2cd06ad4;
    goto code_r0x0c1e805c;
  }
  if (piVar21[6] != param_3) {
    puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar11 < (uint *)0x4) {
      return puVar11;
    }
    uVar5 = 0x2cd06b00;
    goto code_r0x0c1e805c;
  }
  if (piVar21[3] != 0) {
    FUN_0c1e73e0(piVar21[3],30000);
  }
  puVar12 = *(uint **)(param_3 + 0x2c);
  if (puVar12 != (uint *)0x0) {
    *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + puVar12[3];
    puVar12 = (uint *)FUN_0c914ef4();
    *(undefined4 *)(param_3 + 0x2c) = 0;
  }
  if (-1 < param_2) {
    if (param_2 != 0) {
      return puVar12;
    }
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd06b64,*(undefined2 *)(param_3 + 0x10),*(undefined2 *)(param_3 + 0xe),
                   *(undefined2 *)(param_3 + 0xc));
    }
    if ((*(ushort *)(param_3 + 0xe) < *(ushort *)(param_3 + 0xc)) ||
       (*(ushort *)(param_3 + 0xe) < *(ushort *)(param_3 + 0x10))) {
      if (((*(int *)(param_3 + 0x28) != 0) && (*(int *)(*(int *)(param_3 + 0x28) + 0x28) != 0)) &&
         (0xa000 < (uint)(*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x18)))) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06bd4,*(undefined4 *)(param_3 + 0x14),
                       *(undefined4 *)(*(int *)(param_3 + 0x28) + 0x1c));
        }
        iVar13 = *(int *)(param_3 + 0x28);
        uStack_20 = CONCAT44(1,*(undefined4 *)(param_3 + 0x14));
        (**(code **)(iVar13 + 0x28))
                  (*(undefined2 *)(*piVar21 + 0xe),*(undefined1 *)(iVar13 + 8),
                   *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10));
        *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_3 + 0x14);
      }
      *(short *)(param_3 + 0x10) = *(short *)(param_3 + 0x10) + 1;
      if ((*(char *)((int)puVar11 + 0x12) != '\0') && (iVar13 = piVar21[2], iVar13 != 0)) {
        if (iVar13 == 0) {
          uStack_20 = 0x2cd7a3902cbf0ffc;
          FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
          return (uint *)0x5;
        }
        *(int **)(iVar13 + 0x68) = piVar21;
        FUN_0c1d9534();
        FUN_0c2789f0();
        if (*(char *)(iVar13 + 0x60) == '\x01') {
          uStack_20 = 100;
          puStack_18 = (undefined1 *)FUN_0c280bc0(iVar13,&UNK_0c1e7185,100);
        }
        else {
          uStack_20 = 0;
          puStack_18 = (undefined1 *)FUN_0c280bc0(iVar13,&UNK_0c1e7185,100);
        }
        if (puStack_18 != (undefined1 *)0x0) {
          uStack_20 = 0x2cd7a3902cbf0ffc;
          FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
          return (uint *)0x12;
        }
        return (uint *)0x0;
      }
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd0697c);
      }
      if ((piVar21 == (int *)0x0) || (piVar21[6] == 0)) {
        puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
        if (puVar11 < (uint *)0x4) {
          return puVar11;
        }
        uVar5 = 0x2cd069a0;
        goto code_r0x0c1e805c;
      }
      if ((char)piVar21[4] != '\0') {
        puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
        if (puVar11 < (uint *)0x4) {
          return puVar11;
        }
        uVar5 = 0x2cd069cc;
        goto code_r0x0c1e805c;
      }
      if (*(int *)(piVar21[6] + 0x28) != 0) {
        FUN_0caac914();
      }
      if (*(char *)((int)piVar21 + 0x11) == '\0') {
        *(short *)(piVar21[6] + 0xe) = *(short *)(piVar21[6] + 0xe) + 1;
        if (*(ushort *)(piVar21[6] + 0xc) < *(ushort *)(piVar21[6] + 0xe)) {
          iVar13 = FUN_0caaf2b4(0x2cd062ec);
          if (iVar13 != 0) {
            FUN_0c1e805c(0x2cd06a40,*(undefined2 *)(piVar21[6] + 0xe));
          }
          FUN_0caac9b8(piVar21[6],0xffffffff);
          if (piVar21[6] == 0) goto FUN_0caacba4;
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            for (iVar13 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar13;
                iVar13 = *(int *)(iVar13 + 4)) {
            }
            FUN_0c1e805c(0x2cd06674,0x2ce46190);
          }
          iVar13 = *(int *)(piVar21[6] + 0x28);
          if (iVar13 == 0) {
            return (uint *)0x0;
          }
          goto code_r0x0caac914;
        }
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06a18,*(undefined2 *)(piVar21[6] + 0xe));
        }
      }
      else {
        *(undefined1 *)((int)piVar21 + 0x11) = 0;
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (2 < uVar10) {
          FUN_0c1e805c(0x2cd069ec,*(undefined2 *)(piVar21[6] + 0xe));
        }
      }
      puStack_18 = unaff_r4;
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd067bc);
      }
      if (piVar21 == (int *)0x0) {
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
        uVar5 = 0x2cd067e0;
        goto code_r0x0c1e805c;
      }
      piVar20 = (int *)piVar21[6];
      if (piVar20 == (int *)0x0) {
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
        uVar5 = 0x2cd06814;
        goto code_r0x0c1e805c;
      }
      if ((char)piVar21[4] != '\0') {
        puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
        if (puVar11 != (uint *)0x0) {
          puVar11 = (uint *)FUN_0c1e805c(0x2cd06848);
        }
        *(undefined1 *)((int)piVar21 + 0x11) = 1;
        return puVar11;
      }
      iVar13 = piVar20[10];
      if (iVar13 == 0) {
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd06870);
        }
        unaff_r4 = puStack_18;
        if (piVar21[6] != 0) {
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            for (iVar13 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar13;
                iVar13 = *(int *)(iVar13 + 4)) {
            }
            FUN_0c1e805c(0x2cd06674,0x2ce46190);
          }
          iVar13 = *(int *)(piVar21[6] + 0x28);
          if (iVar13 == 0) {
            return (uint *)0x0;
          }
          goto code_r0x0caac914;
        }
        goto FUN_0caacba4;
      }
      switch(*(undefined1 *)(iVar13 + 8)) {
      case 0:
      case 1:
      case 6:
        sVar2 = *(short *)((int)piVar20 + 0xe);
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
      sVar2 = *(short *)((int)piVar20 + 0xe);
joined_r0x0caad062:
      iVar16 = iVar22;
      if (sVar2 == 1) {
        iVar16 = *(int *)(iVar13 + 0x10) + *(int *)(iVar13 + 0x18) + iVar22;
      }
      iVar13 = *(int *)(iVar13 + 0x20);
      if ((short)piVar20[3] == sVar2) {
        iVar16 = iVar16 + 4;
      }
      uVar10 = iVar13 + iVar16;
      if ((*piVar21 == 0) || (*(char *)(*piVar21 + 0x12) == '\0')) {
        if (uVar10 < 0x1001) goto LAB_0caad182;
        iVar9 = 0x1010;
        iVar19 = 0x1000;
LAB_0caad08c:
        iVar13 = iVar19 - iVar16;
      }
      else {
        iVar19 = 0x3b6;
        if (0x3b6 < uVar10) {
          iVar9 = 0x3c6;
          goto LAB_0caad08c;
        }
LAB_0caad182:
        iVar9 = uVar10 + 0x10;
      }
      iVar16 = FUN_0c914ed4(iVar9);
      piVar20[0xb] = iVar16;
      if (iVar16 == 0) {
code_r0x0caac9b8:
        uStack_20 = CONCAT44(puStack_18,(undefined4)uStack_20);
        puVar7 = &uStack_28;
        puVar24 = &uStack_28;
        puVar25 = &uStack_28;
        puVar12 = &uStack_28;
        puStack_18 = unaff_r5;
        puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
        if ((uint *)0x3 < puVar11) {
          puVar11 = (uint *)FUN_0c1e805c(0x2cd06410,piVar20);
        }
        if (piVar20 == (int *)0x0) {
          return puVar11;
        }
        *(undefined1 *)(piVar20[2] + 0x11) = 0;
        if ((piVar20[2] != 0) && (*(int *)(piVar20[2] + 0xc) != 0)) {
          FUN_0c1e7488();
        }
        if ((piVar20[10] == 0) || (*(int *)(piVar20[10] + 0x24) == 0)) {
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            FUN_0c1e805c(0x2cd064b4);
            iVar13 = piVar20[10];
            goto joined_r0x0caacafc;
          }
        }
        else {
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            FUN_0c1e805c(0x2cd06480,0xffffffff);
          }
          iVar13 = piVar20[10];
          uStack_28 = 0xffffffff;
          (**(code **)(iVar13 + 0x24))
                    (*(undefined2 *)(*(int *)piVar20[2] + 0xe),*(undefined1 *)(iVar13 + 8),
                     *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10));
          *(undefined4 *)(piVar20[10] + 0x24) = 0;
        }
        iVar13 = piVar20[10];
joined_r0x0caacafc:
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0x28) == 0)) {
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            FUN_0c1e805c(0x2cd06530);
          }
        }
        else {
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            FUN_0c1e805c(0x2cd064fc,piVar20[5],*(undefined4 *)(piVar20[10] + 0x1c),0xffffffff);
          }
          iVar13 = piVar20[10];
          uStack_28 = piVar20[5];
          piStack_24 = (int *)0xffffffff;
          (**(code **)(iVar13 + 0x28))
                    (*(undefined2 *)(*(int *)piVar20[2] + 0xe),*(undefined1 *)(iVar13 + 8),
                     *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10));
          *(undefined4 *)(piVar20[10] + 0x28) = 0;
        }
        cVar29 = '\0';
        if (-1 < *piVar20) {
          FUN_0c1e818c(*piVar20,0);
          *piVar20 = -1;
        }
        iVar13 = piVar20[10];
        if (iVar13 != 0) {
          if (*(int *)(iVar13 + 0xc) != 0) {
            FUN_0c914ef4();
            iVar13 = piVar20[10];
          }
          if (*(int *)(iVar13 + 0x14) != 0) {
            FUN_0c914ef4();
            iVar13 = piVar20[10];
          }
          FUN_0c914ef4(iVar13);
          piVar20[10] = 0;
        }
        if (piVar20[0xb] != 0) {
          FUN_0c914ef4();
          piVar20[0xb] = 0;
        }
        FUN_0caac65c(piVar20);
        cVar30 = '\0';
        *(undefined4 *)(piVar20[2] + 0x18) = 0;
        puVar11 = puRam20133f48;
        uVar10 = 0x20133f48;
        if (piVar20 == (int *)0x0) {
          return puRam20133f48;
        }
        puVar26 = &stack0xfffffff0;
        iVar13 = FUN_0ca57a5c();
        if (iVar13 == 0) {
          uVar5 = 0xca56dc5;
          uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar13 = (int)((ulonglong)uVar31 >> 0x20);
          puVar6 = (uint *)uVar31;
          if (cVar30 != cVar29) goto code_r0x0ca56e66;
          uStack_20 = CONCAT44(unaff_r6,puVar11);
          piVar21 = (int *)(puVar6[1] & 0xfffffffc);
          uStack_28 = uVar10;
          piStack_24 = piVar20;
          puStack_18 = puVar26;
          if ((puVar6[1] & 1) == 0) {
            if ((int *)0xf < piVar21) {
              piVar20 = (int *)puVar6[3];
              puVar11 = (uint *)piVar20[2];
              if (puVar11 != puVar6) goto LAB_0ca56e2e;
              piVar20 = (int *)piVar20[1];
              if (piVar21 < (int *)((uint)piVar20 & 0xfffffffc)) goto LAB_0ca56e36;
              piVar20 = (int *)puVar11[2];
              if (piVar20 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar13 = (int)((ulonglong)uVar31 >> 0x20);
              *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)piVar21;
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              puVar11 = *(uint **)((int)uVar31 + 4);
              if (*(uint **)(iVar13 + 0xc) < puVar11) {
                *(int **)(iVar13 + 0xc) = piVar21;
              }
              return puVar11;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else {
            puVar12 = &uStack_28;
            if ((int *)0x7 < piVar21) {
              puVar11 = (uint *)(*(int *)(iVar13 + 8) + 1);
              *(uint **)(iVar13 + 8) = puVar11;
              *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)piVar21;
              return puVar11;
            }
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
            puVar7 = puVar12;
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
            puVar24 = puVar7;
LAB_0ca56e36:
            uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
            puVar25 = puVar24;
LAB_0ca56e3e:
            unaff_r6 = (uint *)piVar20[3];
            cVar29 = SBORROW4((int)unaff_r6,(int)puVar11);
            if (unaff_r6 == puVar11) {
              if ((uint)piVar20[1] < 4) goto LAB_0ca56e04;
              piVar20 = (int *)(piVar20[1] & 0xfffffffc);
              cVar29 = SBORROW4((int)piVar20,(int)piVar21);
              if (piVar21 <= piVar20) goto LAB_0ca56e04;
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
            iVar13 = (int)((ulonglong)uVar31 >> 0x20);
            puVar7 = (uint *)uVar31;
            *(undefined4 *)(puVar26 + -4) = uVar5;
            *(undefined1 **)(puVar26 + -8) = puVar26;
            *(uint **)(puVar26 + -0xc) = unaff_r6;
            *(uint **)(puVar26 + -0x10) = puVar11;
            *(int **)(puVar26 + -0x14) = piVar20;
            puVar12 = (uint *)(puVar26 + -0x50);
            *(undefined4 *)(puVar26 + -0x4c) = 0;
            *(undefined4 *)(puVar26 + -0x48) = 0;
            *(undefined4 *)(puVar26 + -0x44) = 0;
            *(undefined4 *)(puVar26 + -0x40) = 0;
            *(undefined4 *)(puVar26 + -0x3c) = 0;
            *(undefined4 *)(puVar26 + -0x38) = 0;
            *(undefined4 *)(puVar26 + -0x50) = 0;
            FUN_0ca56f38(iVar13);
            FUN_0ca572b0(iVar13,0xca56dc9,puVar26 + -0x50);
            iVar22 = *(int *)(iVar13 + 0x14);
            *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) + 0x170;
            iVar16 = *(int *)(iVar13 + 0x18);
            uVar5 = *(undefined4 *)(iVar13 + 0x164);
            *(int *)(puVar26 + -0x50) = iVar22 + 0x170;
            *(int *)(puVar26 + -0x38) = iVar16 + 0x170;
            FUN_0ca56148(puVar26 + -0x34,uVar5);
            piVar21 = (int *)(*(int *)(puVar26 + -0x40) + *(int *)(puVar26 + -0x3c));
            cVar29 = SBORROW4((int)piVar21,(int)*(int **)(puVar26 + -0x50));
            *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) - *(int *)(puVar26 + -0x20);
            *(int *)(puVar26 + -0x3c) = *(int *)(puVar26 + -0x20) + *(int *)(puVar26 + -0x3c);
            if (piVar21 == *(int **)(puVar26 + -0x50)) {
              uVar10 = *(uint *)(puVar26 + -0x4c);
              uVar15 = *(uint *)(puVar26 + -0x48);
              uVar23 = *(uint *)(puVar26 + -0x44);
              *puVar7 = *(uint *)(puVar26 + -0x50);
              puVar7[1] = uVar10;
              puVar7[2] = uVar15;
              puVar7[3] = uVar23;
              uVar10 = *(uint *)(puVar26 + -0x3c);
              uVar15 = *(uint *)(puVar26 + -0x38);
              puVar7[4] = *(uint *)(puVar26 + -0x40);
              puVar7[5] = uVar10;
              puVar7[6] = uVar15;
              return puVar7;
            }
            uVar28 = 0xca56ef3;
            uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar11 = (uint *)0x0;
            piVar20 = (int *)0x0;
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
              puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar11;
            }
          } while( true );
        }
        if ((puVar11[0x59] == 0) || (puVar12 = (uint *)FUN_0ca55ee0(), (int)puVar12 < 0)) {
          iVar13 = FUN_0ca42594(puVar11);
          if (iVar13 < 0) {
            uVar15 = 0;
            piVar21 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar11,piVar20);
            uVar15 = piVar20[-1];
            unaff_r6 = (uint *)(uVar15 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar10 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar20,uStack_38,uStack_34,iStack_30,
                           uStack_2c,uStack_28,piStack_24,(undefined4)uStack_20,uStack_20._4_4_);
              iVar13 = FUN_0ca42720(puVar11);
              if (iVar13 < 0) goto LAB_0ca56cc4;
              puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar11;
            }
            piVar20[-1] = uVar15 & 0xfffffffe;
            uVar15 = uVar15 & 0xfffffffc;
            piVar21 = piVar20 + -2;
            puVar11[7] = puVar11[7] - uVar15;
            puVar12 = (uint *)((int)piVar21 + uVar15);
            uVar10 = puVar12[1];
            if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar12 = uVar15;
              puVar12[1] = uVar10 | 2;
            }
            else {
              uVar10 = uVar10 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar12 + uVar10);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar12 + uVar10) != uVar10) goto LAB_0ca56cd8;
              uVar23 = puVar12[3];
              if (uVar23 == 0) goto LAB_0ca56d04;
              uVar27 = puVar12[2];
              *(uint *)(uVar23 + 8) = uVar27;
              if (uVar27 != 0) {
                *(uint *)(uVar27 + 0xc) = puVar12[3];
              }
              uVar15 = uVar15 + uVar10;
              piVar20[-1] = piVar20[-1] & 3U | uVar15;
              *unaff_r6 = uVar15;
              puVar12 = unaff_r6;
            }
            if (piVar20[-1] << 0x1e < 0) {
              piVar21 = (int *)((int)piVar21 - piVar20[-2]);
              uVar10 = piVar21[1];
              unaff_r6 = (uint *)(uVar10 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (piVar20[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar23 = piVar21[3];
              if (uVar23 == 0) goto LAB_0ca56d0c;
              iVar13 = piVar21[2];
              *(int *)(uVar23 + 8) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 0xc) = piVar21[3];
              }
              uVar15 = uVar15 + (uVar10 & 0xfffffffc);
              piVar21[1] = piVar21[1] & 3U | uVar15;
              *puVar12 = uVar15;
            }
            uVar15 = piVar21[1];
            uVar23 = uVar15 & 0xfffffffc;
            uVar10 = uVar15;
            if (uVar23 < 0x10) goto LAB_0ca56cec;
            uVar10 = uVar15 << 0x1f;
            if ((int)uVar10 < 0) goto LAB_0ca56cf8;
            if (uVar23 < 0x400000) {
              iVar22 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
              iVar13 = iVar22 + 0x2c;
            }
            else {
              iVar13 = 0x14c;
              iVar22 = 0x120;
            }
            uVar10 = iVar22 + (int)puVar11;
            uVar31 = CONCAT44(iVar13 + (int)puVar11,piVar21);
            uVar27 = iVar13 + (int)puVar11;
            uVar3 = *(uint *)(uVar10 + 0x34);
            if (*(uint *)(uVar10 + 0x34) == 0) {
              uVar23 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar15 = uVar3;
              uVar10 = *(uint *)(uVar15 + 4);
              if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar23 <= uVar10)) {
                *(int **)(uVar27 + 8) = piVar21;
                piVar21[2] = uVar15;
                piVar21[3] = uVar27;
                *(int **)(uVar15 + 0xc) = piVar21;
                goto LAB_0ca56be2;
              }
              uVar10 = *(uint *)(uVar15 + 8);
              uVar27 = uVar15;
              uVar3 = uVar10;
            } while (uVar10 != 0);
          }
          *(int **)(uVar15 + 8) = piVar21;
          piVar21[2] = uVar10;
          piVar21[3] = uVar15;
LAB_0ca56be2:
          while (puVar12 = (uint *)FUN_0ca42720(puVar11), (int)puVar12 < 0) {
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
            iVar13 = (int)uVar31;
            *(int *)(uVar10 + 0x34) = iVar13;
            *(uint *)(iVar13 + 8) = uVar23;
            *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
          }
        }
        return puVar12;
      }
      *(int *)(iVar16 + 4) = iVar22;
      *(undefined4 *)(piVar20[0xb] + 8) = 0;
      *(int **)piVar20[0xb] = piVar20;
      iVar22 = piVar20[0xb];
      switch(*(undefined1 *)(piVar20[10] + 8)) {
      case 0:
      case 1:
      case 6:
        *(short *)(iVar22 + 0x10) = (short)piVar20[3];
        *(undefined2 *)(iVar22 + 0x12) = *(undefined2 *)((int)piVar20 + 0xe);
        iVar22 = piVar20[0xb];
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
        uVar10 = *(byte *)(piVar20[10] + 8) - 2 & 0xff;
        if ((10 < uVar10) || (cVar29 = *(char *)(uVar10 + 0x2ce46110), cVar29 == '\0'))
        goto code_r0x0caac9b8;
        *(char *)(iVar22 + 0x11) = cVar29;
        *(short *)(iVar22 + 0x12) = (short)piVar20[3];
        *(undefined2 *)(iVar22 + 0x14) = *(undefined2 *)((int)piVar20 + 0xe);
        iVar22 = piVar20[0xb];
      }
      iVar22 = *(int *)(iVar22 + 4) + iVar22 + 0x10;
      unaff_r4 = puStack_18;
      if (*(short *)((int)piVar20 + 0xe) == 1) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (4 < uVar10) {
          FUN_0c1e805c(0x2cd068a4,*(undefined4 *)(piVar20[10] + 0x10));
        }
        if (*(int *)(piVar20[10] + 0x10) != 0) {
          func_0x0cbbb388(*(int *)(piVar20[0xb] + 8) + iVar22,*(undefined4 *)(piVar20[10] + 0xc));
          *(int *)(piVar20[0xb] + 8) = *(int *)(piVar20[0xb] + 8) + *(int *)(piVar20[10] + 0x10);
        }
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (4 < uVar10) {
          FUN_0c1e805c(0x2cd068c4,*(undefined4 *)(piVar20[10] + 0x18));
        }
        unaff_r4 = puStack_18;
        if (*(int *)(piVar20[10] + 0x18) != 0) {
          func_0x0cbbb388(*(int *)(piVar20[0xb] + 8) + iVar22,*(undefined4 *)(piVar20[10] + 0x14));
          *(int *)(piVar20[0xb] + 8) = *(int *)(piVar20[0xb] + 8) + *(int *)(piVar20[10] + 0x18);
          unaff_r4 = puStack_18;
        }
      }
      if (iVar13 != 0) {
        puStack_18 = unaff_r4;
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        cVar30 = SBORROW4(uVar10,3);
        cVar29 = (int)(uVar10 - 3) < 0;
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd068e8,iVar13,*piVar20);
        }
        iVar16 = *piVar20;
        if (cVar29 == cVar30) {
          software_interrupt(0xb480);
        }
        if (!(bool)cVar30) {
          in_lr = 0xc1e8186;
          iVar16 = func_0x0c3262fe(iVar16,*(int *)(piVar20[0xb] + 8) + iVar22,iVar13,0xcaace05);
        }
        iVar13 = unaff_r7;
        if (cVar29 != cVar30) {
          iVar13 = unaff_r7 + -0x3e4;
          coprocessor_storelong(7,in_cr15,iVar13);
        }
        *(int *)(unaff_r7 + -4) = iVar13;
        iVar13 = *(int *)(unaff_r7 + -4);
        *(undefined4 *)(unaff_r7 + -4) = in_lr;
        *(int *)(unaff_r7 + -8) = iVar13;
        *(uint **)(unaff_r7 + -0xc) = unaff_r6;
        *(undefined1 **)(unaff_r7 + -0x10) = unaff_r5;
        *(undefined1 **)(unaff_r7 + -0x14) = puStack_18;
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
      iVar13 = *piVar20;
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd066b0,iVar13);
      }
      iVar13 = FUN_0caac6f8(iVar13);
      if (iVar13 == 0) {
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
        uVar5 = 0x2cd066dc;
        goto code_r0x0c1e805c;
      }
      piVar21 = *(int **)(iVar13 + 8);
      if (piVar21 == (int *)0x0) {
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
        uVar5 = 0x2cd06700;
        goto code_r0x0c1e805c;
      }
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (2 < uVar10) {
        FUN_0c1e805c(0x2cd06744);
      }
      iVar22 = *(int *)(iVar13 + 0x2c);
      if (iVar22 != 0) {
        *(undefined4 *)(iVar22 + 0xc) = 0;
        iVar22 = iVar22 + 0x10 + *(int *)(iVar22 + 4);
        *(undefined4 *)(*(int *)(iVar13 + 0x28) + 0x20) =
             *(undefined4 *)(*(int *)(iVar13 + 0x28) + 0x20);
        uStack_34 = FUN_0caae814(iVar22,*(undefined4 *)(*(int *)(iVar13 + 0x2c) + 8),
                                 *(undefined4 *)(iVar13 + 0x1c));
        *(uint *)(iVar13 + 0x1c) = uStack_34;
        if ((*(short *)(iVar13 + 0xe) == *(short *)(iVar13 + 0xc)) &&
           (*(char *)(iVar13 + 0x24) == '\0')) {
          uStack_34 = ~uStack_34;
          func_0x0cbbb388(*(int *)(*(int *)(iVar13 + 0x2c) + 8) + iVar22,&uStack_34,4);
          *(int *)(*(int *)(iVar13 + 0x2c) + 8) = *(int *)(*(int *)(iVar13 + 0x2c) + 8) + 4;
        }
        uVar10 = (uint)*(byte *)(*(int *)(iVar13 + 0x28) + 8);
        if (uVar10 < 7) {
          uVar14 = *(undefined1 *)(uVar10 + 0x2ce46108);
        }
        else {
          uVar14 = 2;
        }
        uStack_34 = (uint)CONCAT11(2,uVar14);
        iVar22 = *(int *)(iVar13 + 0x2c);
        iStack_30 = iVar22 + 0x10;
        uStack_20 = CONCAT44(iVar13,0xcaad4bd);
        uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar22 + 4) +
                                  (short)*(undefined4 *)(iVar22 + 8));
        puVar11 = (uint *)FUN_0cab207c(*piVar21);
        return puVar11;
      }
      iVar22 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar22 != 0) {
        FUN_0c1e805c(0x2cd06794);
      }
      FUN_0caac9b8(iVar13,0xffffffff);
      if (piVar21[6] != 0) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          for (iVar13 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar13;
              iVar13 = *(int *)(iVar13 + 4)) {
          }
          FUN_0c1e805c(0x2cd06674,0x2ce46190);
        }
        iVar13 = *(int *)(piVar21[6] + 0x28);
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
        goto code_r0x0caac914;
      }
    }
    else {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd06bac);
      }
      FUN_0caac9b8(param_3,0);
      if (piVar21[6] != 0) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          for (iVar13 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar13;
              iVar13 = *(int *)(iVar13 + 4)) {
          }
          goto LAB_0caad5e2;
        }
        goto LAB_0caad5ea;
      }
    }
FUN_0caacba4:
    if (piVar21 != (int *)0x0) {
      puStack_18 = unaff_r4;
      FUN_0c1e80b8(piVar21[1]);
      piVar20 = (int *)((int *)piVar21[5])[1];
      if ((int *)piVar21[5] != piVar20) {
        iVar13 = *piVar20;
        *(int *)piVar20[1] = iVar13;
        *(int *)(iVar13 + 4) = piVar20[1];
        *piVar20 = 0;
        piVar20[1] = 0;
        FUN_0c1e80ec(piVar21[1]);
        switch((char)piVar20[2]) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar10 = 0xffc;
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
          uVar10 = 0xffa;
          uVar15 = 0x3b0;
          break;
        default:
          uVar10 = 0x1000;
          uVar15 = 0x3b6;
        }
        if ((*piVar21 != 0) && (*(char *)(*piVar21 + 0x12) != '\0')) {
          uVar10 = uVar15;
        }
        uVar15 = piVar20[7] + piVar20[4] + 4 + piVar20[6];
        uVar23 = uVar15 / uVar10;
        if (uVar15 != uVar10 * uVar23) {
          uVar23 = uVar23 + 1;
        }
        puVar17 = (undefined4 *)FUN_0c914f04(1,0x30);
        if (puVar17 != (undefined4 *)0x0) {
          puVar8 = puVar17;
          if (puVar17 != puRam2013af74) {
LAB_0caacc36:
            *(undefined2 *)((int)puVar8 + 0xe) = 1;
            *(undefined2 *)(puVar8 + 4) = 1;
            puVar8[5] = 0;
            puVar8[7] = 0xffffffff;
            puVar8[2] = piVar21;
            puVar8[10] = piVar20;
            *(short *)(puVar8 + 3) = (short)uVar23;
            puRam2013af74 = puVar8;
            uVar5 = FUN_0c1e8138();
            puVar8[8] = uVar5;
            uVar10 = FUN_0caaf2b4(0x2cd062ec);
            if (3 < uVar10) {
              uStack_20 = CONCAT44(uStack_20._4_4_,puVar8);
              FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar20[7],uVar23);
            }
            if (puVar8[10] != 0) {
              FUN_0caac914();
            }
            uVar5 = FUN_0caac59c();
            *puVar8 = 0xffffffff;
            puVar8[1] = uVar5;
            FUN_0caac5c0(puVar8);
            piVar21[6] = (int)puVar8;
            *(undefined1 *)((int)piVar21 + 0x11) = 0;
            if (piVar21[3] != 0) {
              FUN_0c1e73e0(piVar21[3],30000,piVar21);
            }
            uStack_20 = CONCAT44(uStack_20._4_4_,0xcaad2ad);
            puVar11 = (uint *)FUN_0c1e816c((char)piVar20[2],piVar20[3],piVar20[4],puVar8[1]);
            return puVar11;
          }
          puVar8 = (undefined4 *)FUN_0c914f04(1,0x30);
          FUN_0c914ef4(puVar17);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0caacc36;
        }
        iVar13 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd065b0,0x2ce46190);
        }
        FUN_0c1e80b8(piVar21[1]);
        iVar22 = piVar21[5];
        iVar13 = *(int *)(iVar22 + 4);
        *piVar20 = iVar22;
        piVar20[1] = iVar13;
        **(undefined4 **)(iVar22 + 4) = piVar20;
        *(int **)(iVar22 + 4) = piVar20;
        puVar17 = (undefined4 *)piVar21[1];
        if (puVar17 == (undefined4 *)0x0) {
          puStack_18 = (undefined1 *)0x2cbf0ffc;
          puVar11 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
          return puVar11;
        }
        if (puVar17 == (undefined4 *)0x0) {
          uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
          *(undefined2 *)((int)puStack_18 + 2) = uVar4;
          puStack_18 = (undefined1 *)unaff_r6[2];
          uStack_20 = CONCAT44(unaff_r6[1],iVar22);
          if (extraout_r1 == (code *)0x0) {
            return (uint *)0x16;
          }
          if (cRam0000000b == '\0') {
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
        uVar10 = puVar17[2] & 0x7fffffff;
        if (uVar10 == 0x7fffffff) {
          uVar10 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) != uVar10) {
          return (uint *)0x1;
        }
        if (puVar17 == (undefined4 *)0x0) {
          puVar8 = puVar17;
          puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
          puVar8[0x12] = *puVar17;
        }
        else {
          if ((1 < (uint)puVar17[6]) || (-1 < (int)((uint)*(byte *)(puVar17 + 1) << 0x1f)))
          goto LAB_0ca456b8;
          puVar8 = *(undefined4 **)(iRam200b8060 + 0x74);
          puVar18 = (undefined4 *)puVar8[0x12];
          if (puVar18 == (undefined4 *)0x0) {
LAB_0ca456a6:
            puVar8 = (undefined4 *)0x0;
            puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
          }
          else {
            if (puVar18 == puVar17) goto LAB_0ca456ce;
            do {
              puVar8 = puVar18;
              puVar18 = (undefined4 *)*puVar8;
              if (puVar18 == (undefined4 *)0x0) goto LAB_0ca456a6;
            } while (puVar17 != puVar18);
          }
          *puVar8 = *puVar17;
        }
        *puVar17 = 0;
LAB_0ca456b8:
        iVar13 = FUN_0ca42720(puVar17 + 2);
        return (uint *)-iVar13;
      }
      FUN_0c1e80ec(piVar21[1]);
      FUN_0cab4460(*(undefined2 *)(*piVar21 + 0xe),0x2cd063c8);
    }
    puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar11 < (uint *)0x4) {
      return puVar11;
    }
    uVar5 = 0x2cd0657c;
    goto code_r0x0c1e805c;
  }
  iVar13 = FUN_0caaf2b4(0x2cd062ec);
  if (iVar13 != 0) {
    FUN_0c1e805c(0x2cd06b3c,param_2);
  }
  FUN_0caac9b8(param_3,0xffffffff);
  if (piVar21[6] == 0) goto FUN_0caacba4;
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar10) {
    for (iVar13 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar13; iVar13 = *(int *)(iVar13 + 4)) {
    }
LAB_0caad5e2:
    FUN_0c1e805c(0x2cd06674,0x2ce46190);
  }
LAB_0caad5ea:
  iVar13 = *(int *)(piVar21[6] + 0x28);
  if (iVar13 == 0) {
    return (uint *)0x0;
  }
code_r0x0caac914:
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar10 < 5) {
    if (*(int *)(iVar13 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar5 = *(undefined4 *)(iVar13 + 0xc);
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar10) {
      FUN_0c1e8080(0x2cc3c42c,uVar5);
    }
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar10 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar13 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar13 + 8));
    if (*(int *)(iVar13 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar13 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar5 = *(undefined4 *)(iVar13 + 0x14);
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar10 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar5);
    puVar11 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  }
  if (puVar11 < (uint *)0x5) {
    return puVar11;
  }
  uVar5 = 0x2cd06400;
code_r0x0c1e805c:
  uStack_20 = CONCAT44(&stack0xfffffff4,(undefined4)uStack_20);
  puVar11 = (uint *)FUN_0ca4ef74(6,uVar5);
  return puVar11;
}


