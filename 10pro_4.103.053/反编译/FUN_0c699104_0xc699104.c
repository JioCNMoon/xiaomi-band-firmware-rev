// FUN_0c699104 @ 0xc699104  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c699104(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  if (((char *)param_1[0x45] != (char *)0x0) && (param_2 != (uint *)0x0)) {
    cVar17 = *(char *)param_1[0x45];
    puStack_18 = (uint *)param_4;
    if (cVar17 != '\n') {
      switch(cVar17) {
      case '\x01':
        if (param_2[0x3f] != 0) {
          FUN_0ca57f88();
          param_2[0x3f] = 0;
        }
        uVar4 = FUN_0c9176b4(param_2 + 0x3f);
        param_2[0x40] = uVar4;
        uVar20 = FUN_0ca4fa14(0);
        uVar8 = param_2[0x3f];
        *(undefined8 *)(param_2 + 0x42) = uVar20;
        if (uVar8 == 0) {
          *(undefined1 *)(param_2 + 0x3d) = 0;
          param_2[0x3e] = 0;
          FUN_0c69a1c4(param_2,8,param_2 + 0x3d);
          uVar8 = param_2[0x3f];
        }
        else if (*(char *)(uVar8 + 0x13) != '\0') {
          *(char *)(param_2 + 0x3d) = *(char *)(uVar8 + 0x13);
          param_2[0x3e] = *(uint *)(uVar8 + 0x14);
          FUN_0c69a1c4(param_2,8,param_2 + 0x3d);
          uVar8 = param_2[0x3f];
        }
        uVar7 = 0xc;
        break;
      case '\x02':
        if (param_2[0x4c] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x4c] = 0;
        uVar4 = FUN_0c917a34(param_2 + 0x4c);
        uVar7 = 0xd;
        uVar8 = param_2[0x4c];
        param_2[0x4d] = uVar4;
        break;
      case '\x03':
        if (param_2[0x4a] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x4a] = 0;
        uVar4 = FUN_0c917854(param_2 + 0x4a);
        uVar7 = 3;
        uVar8 = param_2[0x4a];
        param_2[0x4b] = uVar4;
        break;
      case '\x04':
        if (param_2[0x44] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x44] = 0;
        uVar4 = FUN_0c917b90(1,param_2 + 0x44);
        uVar7 = 9;
        uVar8 = param_2[0x44];
        param_2[0x45] = uVar4;
        break;
      case '\x05':
        if (param_2[0x46] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x46] = 0;
        uVar4 = FUN_0c917b90(2,param_2 + 0x46);
        uVar7 = 10;
        uVar8 = param_2[0x46];
        param_2[0x47] = uVar4;
        break;
      case '\x06':
        if (param_2[0x48] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x48] = 0;
        uVar4 = FUN_0c917b90(3,param_2 + 0x48);
        uVar7 = 0xb;
        uVar8 = param_2[0x48];
        param_2[0x49] = uVar4;
        break;
      default:
        goto LAB_0c699162;
      }
      if (param_2 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (param_2 == (uint *)0x0) {
        return (uint *)0x0;
      }
      uVar4 = param_2[5];
      param_2[5] = uVar4 + 1;
      puVar5 = param_2 + 3;
      puVar10 = (uint *)*puVar5;
      puVar2 = param_2;
      puVar3 = (uint *)*puVar10;
      puStack_20 = unaff_r4;
      uStack_1c = unaff_r5;
      puStack_18 = unaff_r6;
      if (puVar10 != puVar5) {
        do {
          if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar10[2])(uVar7,uVar8,puVar10[3]);
          }
          bVar19 = puVar3 != puVar5;
          puVar10 = puVar3;
          puVar3 = (uint *)*puVar3;
        } while (bVar19);
        uVar4 = param_2[5] - 1;
      }
      param_2[5] = uVar4;
      if ((int)uVar4 < 1) {
        if ((char)param_2[6] != '\0') {
          puVar2 = (uint *)param_2[3];
          puVar3 = (uint *)*puVar2;
          puVar10 = puVar2;
          while (puVar13 = puVar3, puVar10 != puVar5) {
            if ((char)puVar10[4] == '\0') {
              puVar2 = puVar10;
              puVar3 = (uint *)*puVar13;
              puVar10 = puVar13;
            }
            else {
              puVar2 = (uint *)puVar10[1];
              puVar13[1] = (uint)puVar2;
              *puVar2 = *puVar10;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar3 = (uint *)*puVar13;
              puVar10 = puVar13;
            }
          }
          *(undefined1 *)(param_2 + 6) = 0;
        }
        if (*(char *)((int)param_2 + 0x19) != '\0') {
          if ((code *)param_2[2] != (code *)0x0) {
            (*(code *)param_2[2])(param_2);
          }
          puVar3 = (uint *)param_2[3];
          iVar6 = (int)puVar3 - (int)puVar5;
          puVar13 = (uint *)*puVar3;
          puVar2 = puRam20133f48;
          puVar10 = puStack_18;
          while (puVar16 = puVar13, puRam20133f48 = puVar2, puStack_18 = puVar10, puVar3 != puVar5)
          {
            puVar2 = (uint *)puVar3[1];
            puVar16[1] = (uint)puVar2;
            *puVar2 = *puVar3;
            FUN_0ca57f88();
            iVar6 = (int)puVar16 - (int)puVar5;
            puVar13 = (uint *)*puVar16;
            puVar2 = puRam20133f48;
            puVar10 = puStack_18;
            puVar3 = puVar16;
          }
          cVar18 = SBORROW4((int)puVar3,(int)puVar5);
          cVar17 = iVar6 < 0;
          uVar4 = 0x20133f48;
          if (param_2 == (uint *)0x0) {
            return puVar2;
          }
          puVar5 = (uint *)&stack0xfffffff0;
          iVar6 = FUN_0ca57a5c();
          if (iVar6 == 0) {
            uVar8 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
            puVar3 = (uint *)uVar20;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puVar16 = &uStack_28;
            puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
            uStack_28 = uVar4;
            puStack_24 = param_2;
            puStack_20 = puVar2;
            puStack_18 = puVar5;
            if ((puVar3[1] & 1) == 0) {
              if ((uint *)0xf < puVar13) {
                param_2 = (uint *)puVar3[3];
                puVar2 = (uint *)param_2[2];
                if (puVar2 != puVar3) goto LAB_0ca56e2e;
                param_2 = (uint *)param_2[1];
                if (puVar13 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
                param_2 = (uint *)puVar2[2];
                if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                puVar5 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar6 + 0xc) < puVar5) {
                  *(uint **)(iVar6 + 0xc) = puVar13;
                }
                return puVar5;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar13) {
              puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
              *(uint **)(iVar6 + 8) = puVar5;
              *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
              return puVar5;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              puVar10 = (uint *)param_2[3];
              cVar17 = SBORROW4((int)puVar10,(int)puVar2);
              if (puVar10 == puVar2) {
                if (param_2[1] < 4) goto LAB_0ca56e04;
                param_2 = (uint *)(param_2[1] & 0xfffffffc);
                cVar17 = SBORROW4((int)param_2,(int)puVar13);
                if (puVar13 <= param_2) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar18 = '\0';
              uVar8 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar5 = puVar16;
              if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              puVar3 = (uint *)uVar20;
              puVar5[-1] = uVar8;
              puVar5[-2] = (uint)puVar5;
              puVar5[-3] = (uint)puVar10;
              puVar5[-4] = (uint)puVar2;
              puVar5[-5] = (uint)param_2;
              puVar16 = puVar5 + -0x14;
              puVar5[-0x13] = 0;
              puVar5[-0x12] = 0;
              puVar5[-0x11] = 0;
              puVar5[-0x10] = 0;
              puVar5[-0xf] = 0;
              puVar5[-0xe] = 0;
              puVar5[-0x14] = 0;
              FUN_0ca56f38(iVar6);
              FUN_0ca572b0(iVar6,0xca56dc9,puVar5 + -0x14);
              iVar12 = *(int *)(iVar6 + 0x14);
              puVar5[-0x10] = puVar5[-0x10] + 0x170;
              iVar14 = *(int *)(iVar6 + 0x18);
              uVar7 = *(undefined4 *)(iVar6 + 0x164);
              puVar5[-0x14] = iVar12 + 0x170;
              puVar5[-0xe] = iVar14 + 0x170;
              FUN_0ca56148(puVar5 + -0xd,uVar7);
              puVar13 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
              cVar17 = SBORROW4((int)puVar13,(int)puVar5[-0x14]);
              puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
              puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
              if (puVar13 == (uint *)puVar5[-0x14]) {
                uVar4 = puVar5[-0x13];
                uVar8 = puVar5[-0x12];
                uVar9 = puVar5[-0x11];
                *puVar3 = puVar5[-0x14];
                puVar3[1] = uVar4;
                puVar3[2] = uVar8;
                puVar3[3] = uVar9;
                uVar4 = puVar5[-0xf];
                uVar8 = puVar5[-0xe];
                puVar3[4] = puVar5[-0x10];
                puVar3[5] = uVar4;
                puVar3[6] = uVar8;
                return puVar3;
              }
              uVar4 = 0xca56ef3;
              uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              param_2 = (uint *)0x0;
              puVar2 = (uint *)0x0;
              if (cVar17 == '\0') {
                puVar5[-0x15] = uVar4;
                puVar5[-0x16] = (uint)(puVar5 + -0x14);
                puVar5[-0x17] = 0;
                FUN_0ca5553c(uVar7,puVar5 + -0x1f);
                puVar5[-0x22] = puVar5[-0x1b];
                puVar5[-0x23] = puVar5[-0x1e];
                puVar5[-0x24] = puVar5[-0x1d];
                puVar5[-0x25] = puVar5[-0x1f];
                puVar5[-0x26] = puVar5[-0x1c];
                puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar5;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
            iVar6 = FUN_0ca42594(puVar2);
            if (iVar6 < 0) {
              uVar8 = 0;
              puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,param_2);
              uVar8 = param_2[-1];
              puVar10 = (uint *)(uVar8 & 1);
              if (puVar10 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar4 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar6 = FUN_0ca42720(puVar2);
                if (iVar6 < 0) goto LAB_0ca56cc4;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar5;
              }
              param_2[-1] = uVar8 & 0xfffffffe;
              uVar8 = uVar8 & 0xfffffffc;
              puVar5 = param_2 + -2;
              puVar2[7] = puVar2[7] - uVar8;
              puVar3 = (uint *)((int)puVar5 + uVar8);
              uVar4 = puVar3[1];
              if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
              puVar10 = (uint *)(uVar4 << 0x1f);
              if ((int)puVar10 < 0) {
                *puVar3 = uVar8;
                puVar3[1] = uVar4 | 2;
              }
              else {
                uVar4 = uVar4 & 0xfffffffc;
                puVar10 = (uint *)((int)puVar3 + uVar4);
                if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar3 + uVar4) != uVar4) goto LAB_0ca56cd8;
                uVar9 = puVar3[3];
                if (uVar9 == 0) goto LAB_0ca56d04;
                uVar11 = puVar3[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar3[3];
                }
                uVar8 = uVar8 + uVar4;
                param_2[-1] = param_2[-1] & 3 | uVar8;
                *puVar10 = uVar8;
                puVar3 = puVar10;
              }
              if ((int)(param_2[-1] << 0x1e) < 0) {
                puVar5 = (uint *)((int)puVar5 - param_2[-2]);
                uVar4 = puVar5[1];
                puVar10 = (uint *)(uVar4 << 0x1f);
                if ((int)puVar10 < 0) goto LAB_0ca56ce2;
                if (param_2[-2] != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar9 = puVar5[3];
                if (uVar9 == 0) goto LAB_0ca56d0c;
                uVar11 = puVar5[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar5[3];
                }
                uVar8 = uVar8 + (uVar4 & 0xfffffffc);
                puVar5[1] = puVar5[1] & 3 | uVar8;
                *puVar3 = uVar8;
              }
              uVar8 = puVar5[1];
              uVar9 = uVar8 & 0xfffffffc;
              uVar4 = uVar8;
              if (uVar9 < 0x10) goto LAB_0ca56cec;
              uVar4 = uVar8 << 0x1f;
              if ((int)uVar4 < 0) goto LAB_0ca56cf8;
              if (uVar9 < 0x400000) {
                iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                iVar6 = iVar12 + 0x2c;
              }
              else {
                iVar6 = 0x14c;
                iVar12 = 0x120;
              }
              uVar4 = iVar12 + (int)puVar2;
              uVar20 = CONCAT44(iVar6 + (int)puVar2,puVar5);
              uVar11 = iVar6 + (int)puVar2;
              uVar1 = *(uint *)(uVar4 + 0x34);
              if (*(uint *)(uVar4 + 0x34) == 0) {
                uVar9 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar8 = uVar1;
                uVar4 = *(uint *)(uVar8 + 4);
                if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar9 <= uVar4)) {
                  *(uint **)(uVar11 + 8) = puVar5;
                  puVar5[2] = uVar8;
                  puVar5[3] = uVar11;
                  *(uint **)(uVar8 + 0xc) = puVar5;
                  goto LAB_0ca56be2;
                }
                uVar4 = *(uint *)(uVar8 + 8);
                uVar11 = uVar8;
                uVar1 = uVar4;
              } while (uVar4 != 0);
            }
            *(uint **)(uVar8 + 8) = puVar5;
            puVar5[2] = uVar4;
            puVar5[3] = uVar8;
LAB_0ca56be2:
            while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
              FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
              FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
LAB_0ca56cce:
              FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
              FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
              FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
              uVar9 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar6 = (int)uVar20;
              *(int *)(uVar4 + 0x34) = iVar6;
              *(uint *)(iVar6 + 8) = uVar9;
              *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar5;
        }
      }
      return puVar2;
    }
    puVar15 = (undefined1 *)0x2cdcf097;
    do {
      puVar15 = puVar15 + 1;
      switch(*puVar15) {
      case 1:
        if (param_2[0x3f] != 0) {
          FUN_0ca57f88();
          param_2[0x3f] = 0;
        }
        uVar4 = FUN_0c9176b4(param_2 + 0x3f);
        param_2[0x40] = uVar4;
        uVar20 = FUN_0ca4fa14(0);
        uVar4 = param_2[0x3f];
        *(undefined8 *)(param_2 + 0x42) = uVar20;
        if (uVar4 == 0) {
          *(undefined1 *)(param_2 + 0x3d) = 0;
          param_2[0x3e] = 0;
          FUN_0c69a1c4(param_2,8,param_2 + 0x3d);
          uVar4 = param_2[0x3f];
        }
        else if (*(char *)(uVar4 + 0x13) != '\0') {
          *(char *)(param_2 + 0x3d) = *(char *)(uVar4 + 0x13);
          param_2[0x3e] = *(uint *)(uVar4 + 0x14);
          FUN_0c69a1c4(param_2,8,param_2 + 0x3d);
          uVar4 = param_2[0x3f];
        }
        param_1 = (uint *)FUN_0c69a1c4(param_2,0xc,uVar4);
        break;
      case 2:
        if (param_2[0x4c] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x4c] = 0;
        uVar4 = FUN_0c917a34(param_2 + 0x4c);
        param_2[0x4d] = uVar4;
        param_1 = (uint *)FUN_0c69a1c4(param_2,0xd,param_2[0x4c]);
        break;
      case 3:
        if (param_2[0x4a] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x4a] = 0;
        uVar4 = FUN_0c917854(param_2 + 0x4a);
        param_2[0x4b] = uVar4;
        param_1 = (uint *)FUN_0c69a1c4(param_2,3,param_2[0x4a]);
        break;
      case 4:
        if (param_2[0x44] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x44] = 0;
        uVar4 = FUN_0c917b90(1,param_2 + 0x44);
        param_2[0x45] = uVar4;
        param_1 = (uint *)FUN_0c69a1c4(param_2,9,param_2[0x44]);
        break;
      case 5:
        if (param_2[0x46] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x46] = 0;
        uVar4 = FUN_0c917b90(2,param_2 + 0x46);
        param_2[0x47] = uVar4;
        param_1 = (uint *)FUN_0c69a1c4(param_2,10,param_2[0x46]);
        break;
      case 6:
        if (param_2[0x48] != 0) {
          FUN_0ca57f88();
        }
        param_2[0x48] = 0;
        uVar4 = FUN_0c917b90(3,param_2 + 0x48);
        param_2[0x49] = uVar4;
        param_1 = (uint *)FUN_0c69a1c4(param_2,0xb,param_2[0x48]);
      }
    } while (puVar15 != (undefined1 *)0x2cdcf09e);
  }
LAB_0c699162:
  return param_1;
}


