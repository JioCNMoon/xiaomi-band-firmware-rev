// FUN_0c20a01c @ 0xc20a01c  (thumb)

/* WARNING: Instruction at (ram,0x0c2ca9f6) overlaps instruction at (ram,0x0c2ca9f4)
    */

int FUN_0c20a01c(int *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  int *unaff_r8;
  int iVar12;
  int unaff_r11;
  int *piVar13;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 extraout_d4_02;
  undefined8 in_d24;
  undefined2 in_register_000003fa;
  undefined8 uVar14;
  ulonglong uVar15;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar7 = param_1[4];
  if (iVar7 + 0x4a < 0 == SCARRY4(iVar7,0x4a)) {
    if (iVar7 == -0x26) {
      if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1e)) {
        iVar7 = FUN_0c202220(param_1,0x2cb3c8fc);
        return iVar7;
      }
      if (*(int *)(param_1[0x10] + 100) == 0) {
        iVar7 = FUN_0c202220(param_1,0x2cb3c918);
        return iVar7;
      }
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c20a01c(param_1,0x10);
      if (iVar7 == 0) {
        FUN_0c1b3f50(param_1,0x8b);
        return 0;
      }
      return -1;
    }
    if (iVar7 + 0x26 < 0 == SCARRY4(iVar7,0x26)) {
      if (iVar7 < 0x2e) {
        if ((0x20 < iVar7) && ((int)((0x1401U >> (iVar7 - 0x21U & 0xff)) << 0x1f) < 0))
        goto LAB_0c20a084;
      }
      else if (iVar7 == 0x7e) {
LAB_0c20a084:
        iVar9 = FUN_0c20305c(param_1);
        if (iVar9 != 0) {
          return -1;
        }
        iVar9 = FUN_0c20a01c(param_1,0x10);
        if (iVar9 != 0) {
          return -1;
        }
        if (iVar7 == 0x2b) {
          FUN_0c1b3f50(param_1,0x8d);
          return 0;
        }
        if (iVar7 < 0x2c) {
          if (iVar7 == -0x4c) {
            FUN_0c1b3f50(param_1,0xe);
            FUN_0c1b3f50(param_1,6);
            return 0;
          }
          if (iVar7 == 0x21) {
            FUN_0c1b3f50(param_1,0x96);
            return 0;
          }
        }
        else {
          if (iVar7 == 0x2d) {
            FUN_0c1b3f50(param_1,0x8c);
            return 0;
          }
          if (iVar7 == 0x7e) {
            FUN_0c1b3f50(param_1,0x95);
            return 0;
          }
        }
        uVar14 = heapcheck();
        iVar9 = (int)((ulonglong)uVar14 >> 0x20);
        iVar7 = (int)uVar14;
        uStack_60 = *(undefined4 *)(iVar7 + 0x20);
        uStack_5c = *(undefined4 *)(iVar7 + 0x30);
        piVar13 = (int *)(iVar7 + 0x34);
        uVar4 = *(uint *)(iVar9 + 8);
        uStack_68 = *(undefined4 *)(iVar9 + 0xc);
        uStack_64 = *(undefined4 *)(iVar9 + 0x10);
        if (iVar9 == -0x13) {
          iVar9 = FUN_0c20a01c(piVar13,uVar4 & 4 | 8,uVar4,*(undefined4 *)(iVar7 + 0x28));
          if (iVar9 != 0) {
            return -1;
          }
          do {
            iVar9 = *(int *)(iVar7 + 0x44);
            if (iVar9 == 0x2a) {
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              uVar11 = 0x9a;
            }
            else if (iVar9 == 0x2f) {
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              uVar11 = 0x9b;
            }
            else {
              if (iVar9 != 0x25) {
                return 0;
              }
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              uVar11 = 0x9c;
            }
            iVar9 = FUN_0c20a01c(piVar13,8);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) != *(int *)(iVar7 + 0x38)) {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
            }
            *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
            FUN_0c21a21c(iVar12,uVar11);
          } while( true );
        }
        uVar10 = uVar4;
        uVar15 = FUN_0c20a498();
        if ((int)uVar15 != 0) {
          return -1;
        }
        if (iVar9 == -0x12) {
          do {
            if (*(int *)(iVar7 + 0x44) == 0x2b) {
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              uVar11 = 0x9d;
            }
            else {
              if (*(int *)(iVar7 + 0x44) != 0x2d) {
                return 0;
              }
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              uVar11 = 0x9e;
            }
            iVar9 = FUN_0c20a498(piVar13,1,uVar4 & 0xfffffffb);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) != *(int *)(iVar7 + 0x38)) {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
            }
            *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
            FUN_0c21a21c(iVar12,uVar11);
          } while( true );
        }
        piVar8 = (int *)(iVar9 + 0x11);
        iVar9 = *(int *)(iVar7 + 0x44);
        uVar15 = uVar15 & 0xffffffff00000000;
        uVar14 = extraout_d4;
        switch(piVar8) {
        case (int *)0x0:
          while (iVar9 + 0x6aU < 3) {
            iVar12 = FUN_0c20305c(piVar13);
            if (iVar12 != 0) {
              return -1;
            }
            iVar12 = FUN_0c20a498(piVar13,2,uVar4 & 0xfffffffb);
            if (iVar12 != 0) {
              return -1;
            }
            iVar12 = *(int *)(iVar7 + 0x74);
            uVar10 = iVar9 + 0x10aU & 0xff;
            iVar9 = iVar12 + 0x100;
            if (*(int *)(iVar12 + 0x11c) == *(int *)(iVar7 + 0x38)) {
              *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
              FUN_0c21a21c(iVar9,uVar10);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
            else {
              FUN_0c21a21c(iVar9,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar9,&iStack_6c);
              *(undefined4 *)(iVar12 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
              *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
              FUN_0c21a21c(iVar9,uVar10);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
          }
          break;
        case (int *)0x1:
          while( true ) {
            iVar3 = (int)(uVar15 >> 0x20);
            iVar12 = (int)uVar15;
            if (iVar9 + 0x47 < 0 != SCARRY4(iVar9,0x47)) break;
            if (iVar9 == 0x3c) {
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              iVar9 = FUN_0c20a498(piVar13,3,uVar4 & 0xfffffffb);
              if (iVar9 != 0) {
                return -1;
              }
              piVar8 = *(int **)(iVar7 + 0x74);
              unaff_r8 = piVar8 + 0x40;
              if (*(int *)(iVar7 + 0x38) != piVar8[0x47]) {
                FUN_0c21a21c(unaff_r8,0xc0);
                iStack_6c = *(int *)(iVar7 + 0x38);
                FUN_0c21a158(unaff_r8,&iStack_6c);
                uVar2 = 0xa3;
                goto code_r0x0c20aac2;
              }
              piVar8[0x46] = piVar8[0x41];
              uVar15 = FUN_0c21a21c(unaff_r8,0xa3);
              iVar9 = *(int *)(iVar7 + 0x44);
              uVar14 = extraout_d4_01;
            }
            else {
              if (iVar9 != 0x3e) {
                return 0;
              }
              iVar9 = FUN_0c20305c(piVar13);
              if (iVar9 != 0) {
                return -1;
              }
              iVar9 = FUN_0c20a498(piVar13,3,uVar4 & 0xfffffffb);
              if (iVar9 != 0) {
                return -1;
              }
              piVar8 = *(int **)(iVar7 + 0x74);
              unaff_r8 = piVar8 + 0x40;
              if (*(int *)(iVar7 + 0x38) == piVar8[0x47]) {
                piVar8[0x46] = piVar8[0x41];
                uVar15 = FUN_0c21a21c(unaff_r8,0xa5);
                iVar9 = *(int *)(iVar7 + 0x44);
                uVar14 = extraout_d4_00;
              }
              else {
                FUN_0c21a21c(unaff_r8,0xc0);
                iStack_6c = *(int *)(iVar7 + 0x38);
                FUN_0c21a158(unaff_r8,&iStack_6c);
                uVar2 = 0xa5;
code_r0x0c20aac2:
                piVar8[0x47] = *(int *)(iVar7 + 0x38);
                piVar8[0x46] = piVar8[0x41];
                uVar15 = FUN_0c21a21c(unaff_r8,uVar2);
                iVar9 = *(int *)(iVar7 + 0x44);
                uVar14 = extraout_d4_02;
              }
            }
          }
          if (iVar9 + 0x66 < 0 != SCARRY4(iVar9,0x66)) {
            return 0;
          }
          puVar6 = (undefined2 *)(iVar9 + 0x66);
          puVar5 = &UNK_0c20a598;
          switch(puVar6) {
          case (undefined2 *)0x0:
            VectorAdd(uVar14,in_d24,4,1);
            do {
              if (iVar12 == 0) {
code_r0x0c2caa74:
                if (0 < (int)uVar4) {
                  iVar7 = FUN_0c2be718();
                  return iVar7;
                }
                return iVar12;
              }
              func_0x0c4c8db0(iVar12,*piVar13,unaff_r11);
              iVar7 = FUN_0c2be960();
              piVar8[2] = iVar7;
              if (iVar7 == 0) {
                iStack_6c = iVar7;
                iVar12 = FUN_0c2bea8c();
                *piVar8 = iStack_6c;
                goto code_r0x0c2caa74;
              }
              iVar9 = piVar13[2];
              iVar12 = piVar13[3];
              piVar8[3] = iVar12;
              iVar7 = func_0x0c4c8db0(iVar7,iVar9,iVar12 * 10);
              unaff_r8[2] = unaff_r8[2] | 0x2000;
              unaff_r8[0x41] = unaff_r8[0x41] + 1;
              piVar8 = piVar8 + 4;
              piVar13 = piVar13 + 4;
              while( true ) {
                uVar4 = uVar4 - 1;
                if (uVar4 == 0) {
                  return iVar7;
                }
code_r0x0c2caa46:
                if ((*piVar13 != 0) && (piVar13[2] != 0)) break;
                iVar7 = FUN_0c2be5c4();
              }
              *(char *)(piVar8 + 1) = (char)piVar13[1];
              iVar7 = func_0x0c4c85b0();
              unaff_r11 = iVar7 + 1;
              iVar12 = FUN_0c2be940();
              *piVar8 = iVar12;
            } while( true );
          case (undefined2 *)0x1:
          case (undefined2 *)0x3:
          case (undefined2 *)0x4:
          case (undefined2 *)0x5:
          case (undefined2 *)0x6:
          case (undefined2 *)0x7:
          case (undefined2 *)0x8:
          case (undefined2 *)0x9:
          case (undefined2 *)0xa:
          case (undefined2 *)0xb:
          case (undefined2 *)0xc:
          case (undefined2 *)0xd:
          case (undefined2 *)0xe:
          case (undefined2 *)0xf:
          case (undefined2 *)0x10:
          case (undefined2 *)0x11:
          case (undefined2 *)0x12:
          case (undefined2 *)0x13:
          case (undefined2 *)0x14:
          case (undefined2 *)0x15:
          case (undefined2 *)0x16:
          case (undefined2 *)0x17:
          case (undefined2 *)0x18:
          case (undefined2 *)0x19:
          case (undefined2 *)0x1a:
          case (undefined2 *)0x1b:
          case (undefined2 *)0x1c:
            *puVar6 = in_register_000003fa;
            *(char *)(iVar12 + 5) = (char)uVar15;
            iVar9 = FUN_0c2be8fc(unaff_r8);
            unaff_r8[0x5a] = iVar9;
            iVar12 = func_0x0c4c8db0(iVar9,uVar4,(int)piVar8 * 3);
            uVar4 = *(uint *)(iVar7 + 0x128);
            uVar10 = *(uint *)(iVar7 + 0x3c);
            *(int *)(iVar7 + 0x44) = iVar9;
            *(short *)(unaff_r8 + 0x5b) = (short)piVar8;
            *(short *)(iVar7 + 0x48) = (short)piVar8;
            *(uint *)(iVar7 + 0x128) = uVar4 | 0x1000;
            *(uint *)(iVar7 + 0x3c) = uVar10 | 8;
            return iVar12;
          case (undefined2 *)0x2:
            if (iVar12 != 0) {
              FUN_0c2bea8c();
              unaff_r8[0x40] = iVar12;
              unaff_r8[0x3d] = unaff_r8[0x3d] | 0x20;
              piVar8 = (int *)(iVar12 + unaff_r8[0x41] * 0x10);
              goto code_r0x0c2caa46;
            }
            iVar7 = FUN_0c2be718();
            return iVar7;
          case (undefined2 *)0x1d:
FUN_0c2ca96e:
            if ((((int)puVar5 <= (int)puVar6) &&
                ((int)(uint)*(ushort *)(unaff_r8 + 1) <= (int)puVar6)) &&
               ((int)(uint)*(ushort *)((int)unaff_r8 + 6) <= (int)puVar6)) goto code_r0x0c2ca8cc;
            break;
          case (undefined2 *)0x1e:
            puVar6 = (undefined2 *)(iVar9 + 0x65);
            if (iVar3 != 0) {
              if (iVar3 != 2) goto code_r0x0c2ca8cc;
              puVar5 = (undefined *)(uint)*(ushort *)((int)unaff_r8 + 2);
              goto FUN_0c2ca96e;
            }
            if ((int)(uint)*(ushort *)(unaff_r8 + 2) <= (int)puVar6) goto code_r0x0c2ca8cc;
            break;
          default:
            goto LAB_0c20a528;
          }
          FUN_0c2be274(piVar8,0x2cb5047c);
code_r0x0c2ca8cc:
          iVar9 = *unaff_r8;
          iVar12 = unaff_r8[1];
          *(int *)(iVar7 + 0xd4) = iVar9;
          *(int *)(iVar7 + 0xd8) = iVar12;
          *(short *)(iVar7 + 0xdc) = (short)unaff_r8[2];
          if (uVar4 == 0) {
            *(undefined2 *)(iVar7 + 0x4a) = 1;
          }
          else {
            *(short *)(iVar7 + 0x4a) = (short)uVar4;
          }
          *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) | 0x10;
          *(uint *)(iVar7 + 0x128) = *(uint *)(iVar7 + 0x128) | 0x2000;
          return iVar9;
        case (int *)0x2:
          while (iVar9 + 99U < 4) {
            uVar10 = *(uint *)((iVar9 + 99U) * 4 + 0x2cce6e00);
            iVar9 = FUN_0c20305c(piVar13);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = FUN_0c20a498(piVar13,4,uVar4 & 0xfffffffb);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            uVar10 = uVar10 & 0xff;
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar7 + 0x38) == *(int *)(iVar9 + 0x11c)) {
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,uVar10);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
            else {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,uVar10);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
          }
          break;
        case (int *)0x3:
          while (iVar9 == 0x26) {
            iVar9 = FUN_0c20305c(piVar13);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = FUN_0c20a498(piVar13,5,uVar4 & 0xfffffffb);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) == *(int *)(iVar7 + 0x38)) {
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xad);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
            else {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xad);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
          }
          break;
        case (int *)0x4:
          while (iVar9 == 0x5e) {
            iVar9 = FUN_0c20305c(piVar13);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = FUN_0c20a498(piVar13,6,uVar4 & 0xfffffffb);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) == *(int *)(iVar7 + 0x38)) {
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xae);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
            else {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xae);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
          }
          break;
        case (int *)0x5:
          while (iVar9 == 0x7c) {
            iVar9 = FUN_0c20305c(piVar13);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = FUN_0c20a498(piVar13,7,uVar4 & 0xfffffffb);
            if (iVar9 != 0) {
              return -1;
            }
            iVar9 = *(int *)(iVar7 + 0x74);
            iVar12 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) == *(int *)(iVar7 + 0x38)) {
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xaf);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
            else {
              FUN_0c21a21c(iVar12,0xc0);
              iStack_6c = *(int *)(iVar7 + 0x38);
              FUN_0c21a158(iVar12,&iStack_6c);
              *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x38);
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar12,0xaf);
              iVar9 = *(int *)(iVar7 + 0x44);
            }
          }
          break;
        default:
          uVar14 = heapcheck();
          if ((int)((ulonglong)uVar14 >> 0x20) != 0) {
            iVar7 = FUN_0c20a498();
            return iVar7;
          }
          iVar7 = FUN_0c20a01c(*(undefined4 *)((int)uVar14 + 0x60),uVar10 & 4 | 8);
          return iVar7;
        }
LAB_0c20a528:
        return 0;
      }
    }
  }
  else if (iVar7 + 0x6c < 0 == SCARRY4(iVar7,0x6c)) {
    switch(iVar7) {
    case -0x6c:
    case -0x6b:
      iVar9 = FUN_0c20305c();
      if (iVar9 != 0) {
        return -1;
      }
      iVar9 = FUN_0c20a01c(param_1,0);
      if (iVar9 != 0) {
        return -1;
      }
      iVar9 = FUN_0c20418c(param_1,&uStack_2c,&uStack_28,&uStack_20);
      if (iVar9 != 0) {
        return -1;
      }
      iVar9 = param_1[0x10];
      iVar12 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(iVar12,0xc0);
        iStack_1c = param_1[1];
        FUN_0c21a158(iVar12,&iStack_1c,4);
        *(int *)(iVar9 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c21a21c(iVar12,iVar7 - 6U & 0xff);
      FUN_0c1b724c(param_1,uStack_2c,uStack_28,uStack_20);
      goto LAB_0c20a0e8;
    case -0x4d:
      iVar9 = param_1[0x10];
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return -1;
      }
      iStack_1c = FUN_0c20a01c(param_1,0x10);
      if (iStack_1c != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar9 + 0x118);
      if (iVar7 < 0) goto code_r0x0c20a298;
      iVar12 = *(int *)(iVar9 + 0x100);
      bVar1 = *(byte *)(iVar12 + iVar7);
      if (bVar1 == 0x4a) {
        FUN_0c1b3f50(param_1,0x30);
        FUN_0c21a158(param_1[0x10] + 0x100,&iStack_1c,4);
        FUN_0c21a21c(param_1[0x10] + 0x100,3);
        return 0;
      }
      if (bVar1 < 0x4b) {
        if (bVar1 == 0x41) {
          iVar12 = *(int *)(iVar12 + iVar7 + 1);
          *(int *)(iVar9 + 0x104) = iVar7;
          *(undefined4 *)(iVar9 + 0x118) = 0xffffffff;
          uVar14 = sItJ(*param_1,iVar12);
          uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar7 = FUN_0c1d0e88(param_1,uVar2,(int)uVar14,uVar2);
          FUN_0c1b8294(*param_1,iVar7,(int)uVar14,uVar2);
          if (0xd3 < iVar12) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),iVar12);
          }
          if (iVar7 != 0) {
            return -1;
          }
        }
        else {
          if (bVar1 != 0x47) goto code_r0x0c20a298;
          *(int *)(iVar9 + 0x104) = iVar7;
          *(undefined4 *)(iVar9 + 0x118) = 0xffffffff;
        }
        FUN_0c1b3f50(param_1,0x98);
        return 0;
      }
      if (bVar1 == 0xb6) {
        iVar3 = *(int *)(iVar12 + iVar7 + 1);
        if ((iVar3 != 8) && (iVar3 != 0x73)) {
          if (-1 < (int)((uint)*(byte *)(iVar9 + 0x6e) << 0x1f)) {
            *(undefined1 *)(iVar12 + iVar7) = 0xb8;
            return 0;
          }
          iVar7 = FUN_0c202220(param_1,0x2cb3c8a8);
          goto code_r0x0c20a1ca;
        }
      }
      else if (bVar1 == 0xbc) {
        iVar7 = FUN_0c202220(param_1,0x2cb3c8d8);
code_r0x0c20a1ca:
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        return -iVar7;
      }
code_r0x0c20a298:
      FUN_0c1b3f50(param_1,0xe);
      FUN_0c1b3f50(param_1,10);
      return 0;
    case -0x4c:
      goto LAB_0c20a084;
    case -0x4b:
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c20a01c(param_1,0x10);
      if (iVar7 != 0) {
        return -1;
      }
      iVar9 = param_1[0x10];
      iVar7 = *(int *)(iVar9 + 0x118);
      if ((-1 < iVar7) && (*(char *)(*(int *)(iVar9 + 0x100) + iVar7) == -0x4a)) {
        *(undefined1 *)(*(int *)(iVar9 + 0x100) + iVar7) = 0xb5;
        iVar9 = param_1[0x10];
      }
      iVar7 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(iVar7,0xc0);
        iStack_1c = param_1[1];
        FUN_0c21a158(iVar7,&iStack_1c,4);
        *(int *)(iVar9 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c21a21c(iVar7,0x97);
      return 0;
    }
  }
  iVar7 = FUN_0c208a38(param_1,param_2 & 4 | 2);
  if (iVar7 != 0) {
    return -1;
  }
  if ((param_1[0xc] == 0) && (iVar7 = param_1[4], iVar7 + 0x6cU < 2)) {
    iVar9 = FUN_0c20418c(param_1,&uStack_28,&uStack_24,&iStack_1c);
    if (iVar9 != 0) {
      return -1;
    }
    FUN_0c1b3f50(param_1,iVar7 - 4U & 0xff);
    FUN_0c1b724c(param_1,uStack_28,uStack_24,iStack_1c);
    iVar7 = FUN_0c20305c(param_1);
    if (iVar7 != 0) {
      return -1;
    }
  }
LAB_0c20a0e8:
  if (((param_2 & 0x18) == 0) || (param_1[4] != -0x5d)) {
    return 0;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c1c9e88(*param_1,0x2cb3c934);
  }
  else {
    iVar7 = FUN_0c20305c(param_1);
    if ((iVar7 == 0) && (iVar7 = FUN_0c20a01c(param_1,8), iVar7 == 0)) {
      iVar7 = param_1[0x10];
      iVar9 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(iVar9,0xc0);
        iStack_1c = param_1[1];
        FUN_0c21a158(iVar9,&iStack_1c,4);
        *(int *)(iVar7 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c21a21c(iVar9,0x9f);
      return 0;
    }
  }
  return -1;
}


