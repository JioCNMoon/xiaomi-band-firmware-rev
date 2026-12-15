// FUN_0c9878f4 @ 0xc9878f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9878f4(uint *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  code *pcVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  uint unaff_r4;
  uint *puVar22;
  uint *unaff_r6;
  undefined2 *puVar23;
  uint *puVar24;
  undefined4 uVar25;
  char cVar26;
  char cVar27;
  undefined8 uVar28;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  byte bStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  uint uStack_28;
  
  bVar1 = *param_2;
  if (bVar1 < 0x1c) {
    if (bVar1 < 5) {
      if (bVar1 != 2) {
        return param_1;
      }
      if (*(short *)(param_2 + 0x10) != 7) {
        return param_1;
      }
      switch(param_2[0x18]) {
      case 0:
        if (*(short *)(param_2 + 0x28) == 3) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, (int *)(iVar18 + 0xa8) != piVar15) {
            if (((undefined4 *)piVar15[2] != (undefined4 *)0x0) &&
               (pcVar16 = *(code **)piVar15[2], pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
code_r0x0c279a10:
          iVar10 = FUN_0ca458a8(iVar10);
          if (iVar10 == 0) {
            return (uint *)0x0;
          }
          uVar28 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
          *(uint *)((int)((ulonglong)uVar28 >> 0x20) * 2) = unaff_r4;
          iVar10 = FUN_0ca45934((int)uVar28,0);
          return (uint *)-iVar10;
        }
        break;
      case 1:
        if (*(short *)(param_2 + 0x28) == 4) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, (int *)(iVar18 + 0xa8) != piVar15) {
            if ((piVar15[2] != 0) && (pcVar16 = *(code **)(piVar15[2] + 4), pcVar16 != (code *)0x0))
            {
              (*pcVar16)(iVar18,bVar1);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 2:
        if (*(short *)(param_2 + 0x28) == 5) {
          bVar1 = param_2[0x2e];
          bStack_3c = 0;
          uStack_3b = 0;
          uStack_3a = 0;
          uStack_38 = 0;
          uStack_37 = 0;
          uStack_36 = 0;
          uStack_34 = 0;
          uStack_33 = 0;
          uStack_32 = 0;
          bStack_31 = 0;
          uStack_30 = 0;
          uStack_2f = 0;
          uStack_2e = 0;
          uStack_40 = CONCAT13(uStack_40._3_1_,*(undefined3 *)(param_2 + 0x2c));
          uStack_2c = 0;
          uStack_2b = 0;
          uStack_2a = 0;
          if (bVar1 == 0) {
            if (*(short *)(param_2 + 0x30) == 4) {
              bStack_31 = param_2[0x3d];
              bStack_3c = param_2[0x32];
              uStack_30 = (undefined1)*(undefined2 *)(param_2 + 0x3e);
              uStack_2f = (undefined1)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
              func_0x0c595e30(&uStack_3b,param_2 + 0x33);
            }
          }
          else if (bVar1 == 1) {
            if (*(short *)(param_2 + 0x30) == 5) {
              bStack_3c = param_2[0x32];
              func_0x0c595e30(&uStack_3b,param_2 + 0x33);
            }
          }
          else if (bVar1 == 2) {
            if (*(short *)(param_2 + 0x30) == 6) {
              uVar2 = *(ushort *)(param_2 + 0x32);
              bStack_3c = (byte)uVar2;
              uStack_3b = (undefined1)(uVar2 >> 8);
              func_0x0c595e30(&uStack_3a,param_2 + 0x34,((uint)uVar2 << 0x10) >> 0x18);
            }
          }
          else if ((bVar1 == 6) && (*(short *)(param_2 + 0x30) == 7)) {
            uVar12 = *(undefined4 *)(param_2 + 0x34);
            uVar25 = *(undefined4 *)(param_2 + 0x38);
            bStack_3c = (byte)*(undefined2 *)(param_2 + 0x32);
            uStack_3b = (undefined1)((ushort)*(undefined2 *)(param_2 + 0x32) >> 8);
            uStack_3a = (undefined2)uVar12;
            uStack_38 = (undefined1)((uint)uVar12 >> 0x10);
            uStack_37 = (undefined1)((uint)uVar12 >> 0x18);
            uStack_36 = (undefined2)uVar25;
            uStack_34 = (undefined1)((uint)uVar25 >> 0x10);
            uStack_33 = (undefined1)((uint)uVar25 >> 0x18);
          }
          iVar10 = *(int *)(param_2 + 0x20);
          FUN_0c2799f4(iVar10 + 0xb0);
          piVar15 = *(int **)(iVar10 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, (int *)(iVar10 + 0xa8) != piVar15) {
            if ((piVar15[2] != 0) && (pcVar16 = *(code **)(piVar15[2] + 8), pcVar16 != (code *)0x0))
            {
              (*pcVar16)(iVar10,&uStack_40,&bStack_3c);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          param_1 = (uint *)FUN_0c279a10(iVar10 + 0xb0);
        }
        break;
      case 3:
        if (*(short *)(param_2 + 0x28) == 6) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0xc), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 4:
        if (*(short *)(param_2 + 0x28) == 7) {
          bStack_3c = param_2[0x2d];
          uStack_2f = 0;
          uStack_2e = 0;
          uStack_3b = 0;
          uStack_3a = 0;
          uStack_38 = 0;
          uStack_37 = 0;
          uStack_36 = 0;
          uStack_34 = 0;
          uStack_33 = 0;
          uStack_32 = 0;
          bStack_31 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_2b = 0;
          uStack_2a = 0;
          func_0x0c595e30(&uStack_3b,param_2 + 0x2e);
          iVar10 = *(int *)(param_2 + 0x20);
          uStack_2a = *(undefined2 *)(param_2 + 0x3e);
          bVar1 = param_2[0x2c];
          FUN_0c2799f4(iVar10 + 0xb0);
          piVar15 = *(int **)(iVar10 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar10 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x10), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar10,bVar1,&bStack_3c);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          param_1 = (uint *)FUN_0c279a10(iVar10 + 0xb0);
        }
        break;
      case 5:
        if (*(short *)(param_2 + 0x28) == 8) {
          iVar18 = *(int *)(param_2 + 0x20);
          puVar23 = *(undefined2 **)(param_2 + 0x30);
          iVar10 = iVar18 + 0xb0;
          uVar4 = *puVar23;
          bVar1 = param_2[0x2c];
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x14), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1,puVar23 + 1,(char)uVar4);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 6:
        if (*(short *)(param_2 + 0x28) == 9) {
          iVar18 = *(int *)(param_2 + 0x20);
          puVar23 = *(undefined2 **)(param_2 + 0x30);
          iVar10 = iVar18 + 0xb0;
          uVar4 = *puVar23;
          bVar1 = param_2[0x2c];
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x18), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1,puVar23 + 1,(char)uVar4);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 7:
        if (*(short *)(param_2 + 0x28) == 10) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x1c), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 8:
        if (*(short *)(param_2 + 0x28) == 0xb) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x20), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      case 9:
        if (*(short *)(param_2 + 0x28) == 0xc) {
          iVar18 = *(int *)(param_2 + 0x20);
          bVar1 = param_2[0x2c];
          iVar10 = iVar18 + 0xb0;
          bVar3 = param_2[0x2d];
          FUN_0c2799f4(iVar10);
          piVar15 = *(int **)(iVar18 + 0xa8);
          piVar7 = (int *)*piVar15;
          while (piVar5 = piVar7, piVar15 != (int *)(iVar18 + 0xa8)) {
            if ((piVar15[2] != 0) &&
               (pcVar16 = *(code **)(piVar15[2] + 0x24), pcVar16 != (code *)0x0)) {
              (*pcVar16)(iVar18,bVar1,bVar3);
            }
            piVar7 = (int *)*piVar5;
            piVar15 = piVar5;
          }
          goto code_r0x0c279a10;
        }
        break;
      default:
        uVar12 = 0x2ccf0590;
        goto code_r0x0ca4ef40;
      }
      return param_1;
    }
  }
  else if (bVar1 != 0x1d) {
    return param_1;
  }
  if (param_2[1] != 0) {
    puVar9 = param_1 + 0xf0;
    FUN_0c2799f4(puVar9);
    puVar8 = (uint *)param_1[0xee];
    puVar22 = param_1 + 0xee;
    if (puVar22 == puVar8) {
      FUN_0c279a10(puVar9);
      uVar12 = *(undefined4 *)(param_2 + 8);
      uStack_30 = (undefined1)uVar12;
      uStack_2f = (undefined1)((uint)uVar12 >> 8);
      uStack_2e = (undefined2)((uint)uVar12 >> 0x10);
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2ccf04f4,*param_2);
      return puVar8;
    }
    puVar14 = (uint *)puVar8[1];
    *(uint **)(*puVar8 + 4) = puVar14;
    *puVar14 = *puVar8;
    *puVar8 = 0;
    puVar8[1] = 0;
    FUN_0c279a10(puVar9);
    puVar14 = *(uint **)(param_2 + 8);
    cVar27 = SBORROW4((int)puVar8,(int)puVar14);
    cVar26 = (int)puVar8 - (int)puVar14 < 0;
    uVar13 = unaff_r4;
    if (puVar8 == puVar14) {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(param_1,param_2,puVar8[8],puVar8[9]);
      }
    }
    else {
      uStack_28 = (uint)*param_2;
      uVar21 = puVar8[4];
      uVar11 = puVar8[5];
      uStack_30 = (undefined1)uVar21;
      uStack_2f = (undefined1)(uVar21 >> 8);
      uStack_2e = (undefined2)(uVar21 >> 0x10);
      uStack_2c = (undefined1)uVar11;
      uStack_2b = (undefined1)(uVar11 >> 8);
      uStack_2a = (undefined2)(uVar11 >> 0x10);
      FUN_0ca4ef40(3,0,0x2ccf0524,(char)puVar8[3]);
      FUN_0c2799f4(puVar9);
      puVar14 = (uint *)param_1[0xee];
      iVar10 = 0;
      while( true ) {
        iVar18 = (int)puVar22 - (int)puVar14;
        cVar27 = SBORROW4((int)puVar22,(int)puVar14);
        if (puVar22 == puVar14) break;
        uStack_28 = puVar14[4];
        uVar13 = puVar14[5];
        uStack_30 = (undefined1)puVar14[3];
        uStack_2f = 0;
        uStack_2e = 0;
        iVar20 = iVar10 + 1;
        FUN_0ca4ef40(3,0,0x2ccf0560,iVar10);
        cVar27 = SBORROW4(iVar20,8);
        iVar18 = iVar10 + -7;
        if (iVar20 == 8) break;
        puVar14 = (uint *)*puVar14;
        iVar10 = iVar20;
      }
      cVar26 = iVar18 < 0;
      FUN_0c279a10(puVar9);
    }
    puVar22 = puRam20133f48;
    uVar21 = 0x20133f48;
    if (puVar8 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar9 = (uint *)&stack0xfffffff0;
    iVar10 = FUN_0ca57a5c();
    if (iVar10 == 0) {
      uVar12 = 0xca56dc5;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar10 = (int)((ulonglong)uVar28 >> 0x20);
      puVar14 = (uint *)uVar28;
      if (cVar26 != cVar27) goto code_r0x0ca56e66;
      puVar24 = &uStack_28;
      puVar19 = (uint *)(puVar14[1] & 0xfffffffc);
      uStack_28 = uVar21;
      if ((puVar14[1] & 1) == 0) {
        if ((uint *)0xf < puVar19) {
          puVar8 = (uint *)puVar14[3];
          puVar22 = (uint *)puVar8[2];
          if (puVar22 != puVar14) goto LAB_0ca56e2e;
          puVar8 = (uint *)puVar8[1];
          if (puVar19 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar8 = (uint *)puVar22[2];
          if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar10 = (int)((ulonglong)uVar28 >> 0x20);
          *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar19;
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          puVar8 = *(uint **)((int)uVar28 + 4);
          if (*(uint **)(iVar10 + 0xc) < puVar8) {
            *(uint **)(iVar10 + 0xc) = puVar19;
          }
          return puVar8;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar19) {
        puVar8 = (uint *)(*(int *)(iVar10 + 8) + 1);
        *(uint **)(iVar10 + 8) = puVar8;
        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar19;
        return puVar8;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar8[3];
        cVar27 = SBORROW4((int)unaff_r6,(int)puVar22);
        if (unaff_r6 == puVar22) {
          if (puVar8[1] < 4) goto LAB_0ca56e04;
          puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
          cVar27 = SBORROW4((int)puVar8,(int)puVar19);
          if (puVar19 <= puVar8) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar26 = '\0';
        uVar12 = 0xca56e63;
        uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar9 = puVar24;
        if (cVar26 != cVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar10 = (int)((ulonglong)uVar28 >> 0x20);
        puVar14 = (uint *)uVar28;
        *(undefined4 *)((int)puVar9 + -4) = uVar12;
        *(uint **)((int)puVar9 + -8) = puVar9;
        *(uint **)((int)puVar9 + -0xc) = unaff_r6;
        *(uint **)((int)puVar9 + -0x10) = puVar22;
        *(uint **)((int)puVar9 + -0x14) = puVar8;
        puVar8 = (uint *)0x0;
        puVar24 = (uint *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x4c) = 0;
        *(undefined4 *)((int)puVar9 + -0x48) = 0;
        *(undefined4 *)((int)puVar9 + -0x44) = 0;
        *(undefined4 *)((int)puVar9 + -0x40) = 0;
        *(undefined4 *)((int)puVar9 + -0x3c) = 0;
        *(undefined4 *)((int)puVar9 + -0x38) = 0;
        *(undefined4 *)((int)puVar9 + -0x50) = 0;
        FUN_0ca56f38(iVar10);
        FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
        iVar18 = *(int *)(iVar10 + 0x14);
        *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
        iVar20 = *(int *)(iVar10 + 0x18);
        uVar12 = *(undefined4 *)(iVar10 + 0x164);
        *(int *)((int)puVar9 + -0x50) = iVar18 + 0x170;
        *(int *)((int)puVar9 + -0x38) = iVar20 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar12);
        puVar19 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
        cVar27 = SBORROW4((int)puVar19,(int)*(uint **)((int)puVar9 + -0x50));
        *(int *)((int)puVar9 + -0x40) =
             *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
        *(int *)((int)puVar9 + -0x3c) =
             *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
        if (puVar19 == *(uint **)((int)puVar9 + -0x50)) {
          uVar13 = *(uint *)((int)puVar9 + -0x4c);
          uVar21 = *(uint *)((int)puVar9 + -0x48);
          uVar11 = *(uint *)((int)puVar9 + -0x44);
          *puVar14 = *(uint *)((int)puVar9 + -0x50);
          puVar14[1] = uVar13;
          puVar14[2] = uVar21;
          puVar14[3] = uVar11;
          uVar13 = *(uint *)((int)puVar9 + -0x3c);
          uVar21 = *(uint *)((int)puVar9 + -0x38);
          puVar14[4] = *(uint *)((int)puVar9 + -0x40);
          puVar14[5] = uVar13;
          puVar14[6] = uVar21;
          return puVar14;
        }
        uVar25 = 0xca56ef3;
        uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar22 = (uint *)0x0;
        if (cVar27 == '\0') {
          *(undefined4 *)((int)puVar9 + -0x54) = uVar25;
          *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
          *(undefined4 *)((int)puVar9 + -0x5c) = 0;
          FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar9 + -0x7c));
          *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
          *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
          *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
          *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
          *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
          puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar8;
        }
      } while( true );
    }
    if ((puVar22[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
      iVar10 = FUN_0ca42594(puVar22);
      if (iVar10 < 0) {
        uVar13 = 0;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar22,puVar8);
        uVar11 = puVar8[-1];
        unaff_r6 = (uint *)(uVar11 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar21 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,
                       CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_38)),
                       CONCAT13(bStack_31,CONCAT12(uStack_32,CONCAT11(uStack_33,uStack_34))),
                       CONCAT22(uStack_2e,CONCAT11(uStack_2f,uStack_30)),
                       CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c)),uStack_28,uVar13,unaff_r4);
          iVar10 = FUN_0ca42720(puVar22);
          if (iVar10 < 0) goto LAB_0ca56cc4;
          puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar8;
        }
        puVar8[-1] = uVar11 & 0xfffffffe;
        uVar11 = uVar11 & 0xfffffffc;
        puVar9 = puVar8 + -2;
        puVar22[7] = puVar22[7] - uVar11;
        puVar14 = (uint *)((int)puVar9 + uVar11);
        uVar21 = puVar14[1];
        if ((int)(uVar21 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar21 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar14 = uVar11;
          puVar14[1] = uVar21 | 2;
        }
        else {
          uVar21 = uVar21 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar14 + uVar21);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar14 + uVar21) != uVar21) goto LAB_0ca56cd8;
          uVar13 = puVar14[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar17 = puVar14[2];
          *(uint *)(uVar13 + 8) = uVar17;
          if (uVar17 != 0) {
            *(uint *)(uVar17 + 0xc) = puVar14[3];
          }
          uVar11 = uVar11 + uVar21;
          puVar8[-1] = puVar8[-1] & 3 | uVar11;
          *unaff_r6 = uVar11;
          puVar14 = unaff_r6;
        }
        if ((int)(puVar8[-1] << 0x1e) < 0) {
          puVar9 = (uint *)((int)puVar9 - puVar8[-2]);
          uVar21 = puVar9[1];
          unaff_r6 = (uint *)(uVar21 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar8[-2] != (uVar21 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = puVar9[3];
          if (uVar13 == 0) goto LAB_0ca56d0c;
          uVar17 = puVar9[2];
          *(uint *)(uVar13 + 8) = uVar17;
          if (uVar17 != 0) {
            *(uint *)(uVar17 + 0xc) = puVar9[3];
          }
          uVar11 = uVar11 + (uVar21 & 0xfffffffc);
          puVar9[1] = puVar9[1] & 3 | uVar11;
          *puVar14 = uVar11;
        }
        uVar13 = puVar9[1];
        uVar11 = uVar13 & 0xfffffffc;
        uVar21 = uVar13;
        if (uVar11 < 0x10) goto LAB_0ca56cec;
        uVar21 = uVar13 << 0x1f;
        if ((int)uVar21 < 0) goto LAB_0ca56cf8;
        if (uVar11 < 0x400000) {
          iVar18 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
          iVar10 = iVar18 + 0x2c;
        }
        else {
          iVar10 = 0x14c;
          iVar18 = 0x120;
        }
        uVar21 = iVar18 + (int)puVar22;
        uVar28 = CONCAT44(iVar10 + (int)puVar22,puVar9);
        uVar17 = iVar10 + (int)puVar22;
        uVar6 = *(uint *)(uVar21 + 0x34);
        if (*(uint *)(uVar21 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar13 = uVar6;
          uVar21 = *(uint *)(uVar13 + 4);
          if ((uVar21 == 0) || (uVar21 = uVar21 & 0xfffffffc, uVar11 <= uVar21)) {
            *(uint **)(uVar17 + 8) = puVar9;
            puVar9[2] = uVar13;
            puVar9[3] = uVar17;
            *(uint **)(uVar13 + 0xc) = puVar9;
            goto LAB_0ca56be2;
          }
          uVar21 = *(uint *)(uVar13 + 8);
          uVar17 = uVar13;
          uVar6 = uVar21;
        } while (uVar21 != 0);
      }
      *(uint **)(uVar13 + 8) = puVar9;
      puVar9[2] = uVar21;
      puVar9[3] = uVar13;
LAB_0ca56be2:
      while (puVar9 = (uint *)FUN_0ca42720(puVar22), (int)puVar9 < 0) {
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
        uVar13 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar10 = (int)uVar28;
        *(int *)(uVar21 + 0x34) = iVar10;
        *(uint *)(iVar10 + 8) = uVar13;
        *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
      }
    }
    return puVar9;
  }
  uVar12 = 0x2ccf04dc;
code_r0x0ca4ef40:
  puVar8 = (uint *)FUN_0ca4efc4();
  if (puVar8 != (uint *)0x0) {
    puVar8 = (uint *)FUN_0c9fbb04(3,0,uVar12,&stack0xffffffdc);
  }
  return puVar8;
}


