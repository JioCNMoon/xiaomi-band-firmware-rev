// FUN_0c72c56c @ 0xc72c56c  (thumb)

/* WARNING: Instruction at (ram,0x0c7ecb1c) overlaps instruction at (ram,0x0c7ecb1a)
    */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c72c56c(int *param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  code *extraout_r1;
  code *pcVar11;
  int iVar12;
  code *pcVar13;
  code *pcVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  piVar15 = (int *)(*(byte *)(param_2 + 0x17) & 1);
  pbVar17 = *(byte **)(param_2 + 4);
  if ((*(byte *)(param_2 + 0x17) & 1) != 0) goto LAB_0c72c6fe;
  uVar2 = *(ushort *)(param_2 + 0x14);
  if ((uVar2 == 0x1002) || (uVar2 >> 10 == 0x3f)) goto LAB_0c72c63e;
  uVar7 = FUN_0c736a2c(uVar2);
  pbVar18 = (byte *)((uint)*(byte *)((int)param_1 + (uVar7 >> 3) + 0xb1) & 1 << (uVar7 & 7));
  FUN_0c731cf8(param_1,uVar2);
  if (pbVar18 == (byte *)0x0) goto LAB_0c72c634;
  uVar7 = (uint)*(ushort *)(param_2 + 0x14);
  if (0xc63 < uVar7) {
    if (0x35 < (uVar7 + 0xdfff & 0xffff)) goto LAB_0c72c634;
    pcVar14 = (code *)(uVar7 - 0x2001);
    pcVar13 = (code *)&UNK_0c72c7cc;
    pcVar11 = extraout_r1;
    switch(pcVar14) {
    case (code *)0x0:
      pcVar13 = (code *)&UNK_0c8a50c1;
      pcVar11 = *(code **)(uVar7 - 0x1ff1);
      if (pcVar11 != (code *)&UNK_0c8a50c1) {
code_r0x0c7eccae:
        (*pcVar11)(param_1);
        break;
      }
      piVar15 = (int *)param_1[8];
      if (piVar15 != param_1 + 4) {
        if (piVar15 == (int *)0x0) break;
        goto FUN_0c7ecaca;
      }
      pcVar11 = *(code **)(*piVar15 + 0x10);
      if (pcVar11 == (code *)&UNK_0c8a50c1) {
        param_1 = (int *)piVar15[8];
        if (param_1 != piVar15 + 4) {
          if (param_1 == (int *)0x0) break;
          pcVar14 = (code *)&UNK_0c8a57fd;
          if (*(code **)(*param_1 + 0x14) != (code *)&UNK_0c8a57fd) {
            (**(code **)(*param_1 + 0x14))(param_1);
            break;
          }
          piVar15 = (int *)param_1[8];
          pcVar11 = (code *)&UNK_0c8a50c1;
          goto FUN_0c7ecbaa;
        }
        pcVar11 = *(code **)(*param_1 + 0x10);
        if (pcVar11 == (code *)&UNK_0c8a50c1) {
          piVar9 = (int *)param_1[8];
          if (piVar9 == param_1 + 4) {
            if (*(code **)(*piVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(piVar15 + 10);
            }
            else {
              (**(code **)(*piVar9 + 0x10))(piVar9);
            }
          }
          else if (piVar9 != (int *)0x0) {
            if (*(code **)(*piVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
              check_update_snap_remaining(piVar9 + 2);
              FUN_0c688864(piVar9,0x28);
            }
            else {
              (**(code **)(*piVar9 + 0x14))(piVar9);
            }
          }
          break;
        }
        goto code_r0x0c7eccae;
      }
code_r0x0c7ecdec:
      (*pcVar11)(piVar15);
      break;
    case (code *)0x1:
    case (code *)0x2:
    case (code *)0x3:
    case (code *)0x4:
    case (code *)0x5:
    case (code *)0x6:
    case (code *)0x9:
    case (code *)0xa:
    case (code *)0xb:
    case (code *)0xc:
    case (code *)0xd:
    case (code *)0xe:
    case (code *)0xf:
    case (code *)0x10:
    case (code *)0x11:
    case (code *)0x12:
    case (code *)0x13:
    case (code *)0x14:
    case (code *)0x15:
    case (code *)0x16:
    case (code *)0x17:
    case (code *)0x18:
    case (code *)0x19:
    case (code *)0x1a:
    case (code *)0x1b:
    case (code *)0x1c:
    case (code *)0x1d:
    case (code *)0x1e:
    case (code *)0x1f:
    case (code *)0x20:
    case (code *)0x22:
    case (code *)0x24:
    case (code *)0x25:
    case (code *)0x26:
    case (code *)0x27:
    case (code *)0x28:
    case (code *)0x29:
    case (code *)0x2a:
    case (code *)0x2b:
    case (code *)0x2c:
    case (code *)0x2d:
    case (code *)0x2e:
    case (code *)0x2f:
    case (code *)0x32:
    case (code *)0x33:
    case (code *)0x34:
      FUN_0c688864(pbVar18);
      FUN_0c688864(param_1,0x28);
      FUN_0c688864(piVar15,0x28);
      return param_2;
    case (code *)0x7:
    case (code *)0x8:
      FUN_0c688864(pbVar17,0x28);
      FUN_0c688864(param_1,0x28);
      return param_2;
    case (code *)0x21:
FUN_0c7ecbaa:
      if (piVar15 == param_1 + 4) {
        if (*(code **)(*piVar15 + 0x10) == pcVar11) {
          check_update_snap_remaining(param_1 + 6);
        }
        else {
          (**(code **)(*piVar15 + 0x10))(piVar15);
        }
      }
      else if (piVar15 != (int *)0x0) {
        if (*(code **)(*piVar15 + 0x14) == pcVar14) {
          piVar9 = (int *)piVar15[8];
          if (piVar9 == piVar15 + 4) {
            if (*(code **)(*piVar9 + 0x10) == pcVar13) {
              check_update_snap_remaining(piVar15 + 6);
            }
            else {
              (**(code **)(*piVar9 + 0x10))(piVar9);
            }
          }
          else if (piVar9 != (int *)0x0) {
            if (*(code **)(*piVar9 + 0x14) == pcVar14) {
              check_update_snap_remaining(piVar9 + 2);
              FUN_0c688864(piVar9,0x28);
            }
            else {
              (**(code **)(*piVar9 + 0x14))(piVar9);
            }
          }
          FUN_0c688864(piVar15,0x28);
        }
        else {
          (**(code **)(*piVar15 + 0x14))(piVar15);
        }
      }
      pcVar11 = (code *)0x28;
    case (code *)0x35:
      coprocessor_function2(1,0xe,1,in_cr2,in_cr4,in_cr8);
      FUN_0c688864(param_1,pcVar11);
      break;
    case (code *)0x30:
      *(undefined2 *)(param_1 + 5) = 0xc7cc;
code_r0x0c7ecb1e:
      if (pbVar18 != (byte *)0x0) {
        if (*(code **)(*(int *)pbVar18 + 0x14) == pcVar14) {
          pbVar21 = *(byte **)(pbVar18 + 0x20);
          if (pbVar21 == pbVar18 + 0x10) {
            if (*(code **)(*(int *)pbVar21 + 0x10) == pcVar13) {
              check_update_snap_remaining(pbVar18 + 0x18);
            }
            else {
              (**(code **)(*(int *)pbVar21 + 0x10))(pbVar21);
            }
          }
          else if (pbVar21 != (byte *)0x0) {
            if (*(code **)(*(int *)pbVar21 + 0x14) == pcVar14) {
              check_update_snap_remaining(pbVar21 + 8);
              FUN_0c688864(pbVar21,0x28);
            }
            else {
              (**(code **)(*(int *)pbVar21 + 0x14))(pbVar21);
            }
          }
          FUN_0c688864(pbVar18,0x28);
        }
        else {
          (**(code **)(*(int *)pbVar18 + 0x14))(pbVar18);
        }
      }
    case (code *)0x23:
FUN_0c7ecb68:
      FUN_0c688864(pbVar17,0x28);
code_r0x0c7ecb70:
      FUN_0c688864(param_1,0x28);
code_r0x0c7ecb78:
      FUN_0c688864(piVar15,0x28);
      break;
    case (code *)0x31:
FUN_0c7ecaca:
      pcVar14 = (code *)&UNK_0c8a57fd;
      pcVar11 = *(code **)(*piVar15 + 0x14);
      if (pcVar11 != (code *)&UNK_0c8a57fd) goto code_r0x0c7ecdec;
      param_1 = (int *)piVar15[8];
      if (param_1 != piVar15 + 4) {
        if (param_1 == (int *)0x0) goto code_r0x0c7ecb78;
        pcVar11 = *(code **)(*param_1 + 0x14);
        if (pcVar11 != (code *)&UNK_0c8a57fd) goto code_r0x0c7ecefc;
        pbVar17 = (byte *)param_1[8];
        if (pbVar17 == (byte *)(param_1 + 4)) {
          pcVar11 = *(code **)(*(int *)pbVar17 + 0x10);
          if (pcVar11 != pcVar13) goto code_r0x0c7ed06a;
          pbVar18 = *(byte **)(pbVar17 + 0x20);
          if (pbVar18 == pbVar17 + 0x10) {
            if (*(code **)(*(int *)pbVar18 + 0x10) == pcVar13) {
              check_update_snap_remaining(pbVar17 + 0x18);
            }
            else {
              (**(code **)(*(int *)pbVar18 + 0x10))(pbVar18);
            }
          }
          else if (pbVar18 != (byte *)0x0) {
            if (*(code **)(*(int *)pbVar18 + 0x14) == (code *)&UNK_0c8a57fd) {
              check_update_snap_remaining(pbVar18 + 8);
              FUN_0c688864(pbVar18,0x28);
            }
            else {
              (**(code **)(*(int *)pbVar18 + 0x14))(pbVar18);
            }
          }
        }
        else if (pbVar17 != (byte *)0x0) {
          pcVar11 = *(code **)(*(int *)pbVar17 + 0x14);
          if (pcVar11 == (code *)&UNK_0c8a57fd) {
            pbVar18 = *(byte **)(pbVar17 + 0x20);
            if (pbVar18 != pbVar17 + 0x10) goto code_r0x0c7ecb1e;
            if (*(code **)(*(int *)pbVar18 + 0x10) == pcVar13) {
              check_update_snap_remaining(pbVar17 + 0x18);
            }
            else {
              (**(code **)(*(int *)pbVar18 + 0x10))(pbVar18);
            }
            goto FUN_0c7ecb68;
          }
code_r0x0c7ed06a:
          (*pcVar11)(pbVar17);
        }
        goto code_r0x0c7ecb70;
      }
      pcVar11 = *(code **)(*param_1 + 0x10);
      if (pcVar11 == pcVar13) {
        piVar9 = (int *)param_1[8];
        if (piVar9 == param_1 + 4) {
          pcVar11 = *(code **)(*piVar9 + 0x10);
          if (pcVar11 == pcVar13) {
            piVar16 = (int *)piVar9[8];
            if (piVar16 == piVar9 + 4) {
              if (*(code **)(*piVar16 + 0x10) == pcVar13) {
                check_update_snap_remaining(piVar16 + 2);
              }
              else {
                (**(code **)(*piVar16 + 0x10))(piVar16);
              }
            }
            else if (piVar16 != (int *)0x0) {
              if (*(code **)(*piVar16 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(piVar16 + 2);
                FUN_0c688864(piVar16,0x28);
              }
              else {
                (**(code **)(*piVar16 + 0x14))(piVar16);
              }
            }
          }
          else {
code_r0x0c7ed0f0:
            (*pcVar11)(piVar9);
          }
        }
        else if (piVar9 != (int *)0x0) {
          pcVar11 = *(code **)(*piVar9 + 0x14);
          if (pcVar11 != (code *)&UNK_0c8a57fd) goto code_r0x0c7ed0f0;
          piVar16 = (int *)piVar9[8];
          if (piVar16 == piVar9 + 4) {
            if (*(code **)(*piVar16 + 0x10) == pcVar13) {
              check_update_snap_remaining(piVar9 + 6);
            }
            else {
              (**(code **)(*piVar16 + 0x10))(piVar16);
            }
          }
          else if (piVar16 != (int *)0x0) {
            if (*(code **)(*piVar16 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar19 = (int *)piVar16[8];
              if (piVar19 == piVar16 + 4) {
                if (*(code **)(*piVar19 + 0x10) == pcVar13) {
                  check_update_snap_remaining(piVar16 + 6);
                }
                else {
                  (**(code **)(*piVar19 + 0x10))(piVar19);
                }
              }
              else if (piVar19 != (int *)0x0) {
                if (*(code **)(*piVar19 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar19 + 2);
                  FUN_0c688864(piVar19,0x28);
                }
                else {
                  (**(code **)(*piVar19 + 0x14))(piVar19);
                }
              }
              FUN_0c688864(piVar16,0x28);
            }
            else {
              (**(code **)(*piVar16 + 0x14))(piVar16);
            }
          }
          FUN_0c688864(piVar9,0x28);
        }
      }
      else {
code_r0x0c7ecefc:
        (*pcVar11)(param_1);
      }
      goto code_r0x0c7ecb78;
    default:
      goto LAB_0c72c634;
    }
    FUN_0c688864(param_2,0x28);
    return param_2;
  }
  if (uVar7 < 0xc43) {
    if (uVar7 == 0x406) {
      if (*(int *)(*piRam2013bdb4 + 0x10) != 0) {
        if (*(short *)pbVar17 != -1) goto code_r0x0c72c8f6;
        *(short *)pbVar17 = *(short *)(*(int *)(*piRam2013bdb4 + 0x10) + 8);
        bVar6 = *(byte *)(param_2 + 0x17);
        goto joined_r0x0c72cd08;
      }
      goto LAB_0c72c634;
    }
    if (uVar7 == 0xc01) {
      if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x1a) < 0) {
        *(int **)pbVar17 = piVar15;
        *(int **)(pbVar17 + 4) = piVar15;
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x19)) goto LAB_0c72c634;
        pbVar17[0] = 0x90;
        pbVar17[1] = 0x88;
        pbVar17[7] = 0x20;
        pbVar17[3] = 2;
        pbVar17[5] = 0x80;
        bVar6 = *(byte *)(param_2 + 0x17);
      }
      else {
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xf6) << 0x1e)) {
          pbVar17[5] = pbVar17[5] & 0xdf;
        }
        uVar7 = (uint)*(byte *)((int)param_1 + 0xf7);
        if (-1 < (int)(uVar7 << 0x1f)) {
          pbVar17[5] = pbVar17[5] & 0xbf;
          uVar7 = (uint)*(byte *)((int)param_1 + 0xf7);
        }
        if (-1 < (int)(uVar7 << 0x1c)) {
          pbVar17[6] = pbVar17[6] & 0xc0;
          pbVar17[7] = pbVar17[7] & 0xe3;
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x3e) << 0x1f)) {
          pbVar17[6] = pbVar17[6] & 0x7f;
        }
        if (-1 < (char)param_1[0x3d]) {
          pbVar17[5] = pbVar17[5] & 0xe7;
        }
        if (-1 < (char)param_1[0x3e]) {
          pbVar17[4] = pbVar17[4] & 0xfb;
          pbVar17[7] = pbVar17[7] & 0xef;
        }
        uVar7 = FUN_0c736a2c(0xc5f);
        bVar6 = *(byte *)((int)param_1 + (uVar7 >> 3) + 0xb1);
        FUN_0c731cf8(param_1,0xc5f);
        if (((uint)bVar6 & 1 << (uVar7 & 7)) == 0) {
          pbVar17[7] = pbVar17[7] & 0xfe;
        }
        uVar7 = FUN_0c736a2c(0xc53);
        bVar6 = *(byte *)((int)param_1 + (uVar7 >> 3) + 0xb1);
        FUN_0c731cf8(param_1,0xc53);
        if (((uint)bVar6 & 1 << (uVar7 & 7)) == 0) {
          pbVar17[5] = pbVar17[5] & 0x7f;
        }
        if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x19) < 0) goto LAB_0c72c634;
        pbVar17[7] = pbVar17[7] & 0xdf;
        bVar6 = *(byte *)(param_2 + 0x17);
      }
      goto joined_r0x0c72cd08;
    }
    if (uVar7 != 0x401) goto LAB_0c72c634;
    FUN_0c73622c(2);
    bVar6 = *(byte *)(param_2 + 0x17);
    goto joined_r0x0c72c8d4;
  }
  switch(uVar7) {
  case 0xc43:
    bVar3 = *(byte *)(param_1 + 0x3d) & 0x10;
    bVar6 = *(byte *)(param_1 + 0x3d) & 0x10;
    goto joined_r0x0c72c75e;
  case 0xc45:
    if (*pbVar17 == 2) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x1f)) {
        *pbVar17 = 1;
        goto code_r0x0c72c96c;
      }
    }
    else if (*pbVar17 == 1) {
code_r0x0c72c96c:
      bVar6 = *(byte *)(param_1 + 0x3d) & 0x40;
      if ((*(byte *)(param_1 + 0x3d) & 0x40) == 0) goto code_r0x0c72c762;
    }
code_r0x0c72c8f6:
    bVar6 = *(byte *)(param_2 + 0x17);
    goto joined_r0x0c72cd08;
  case 0xc47:
    bVar3 = *(byte *)(param_1 + 0x3d) & 0x20;
    bVar6 = *(byte *)(param_1 + 0x3d) & 0x20;
joined_r0x0c72c75e:
    if (bVar3 != 0) break;
code_r0x0c72c762:
    *pbVar17 = bVar6;
    bVar6 = *(byte *)(param_2 + 0x17);
joined_r0x0c72cd08:
    if (-1 < (int)((uint)bVar6 << 0x1f)) goto LAB_0c72c76e;
    bVar6 = *(byte *)(param_2 + 0x10);
    uVar7 = (uint)bVar6;
    iVar20 = uVar7 + 4;
    puVar8 = (undefined1 *)ctrl_data_init(iVar20);
    *puVar8 = 1;
    iVar12 = 0;
    puVar8[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    puVar8[1] = (char)*(undefined2 *)(param_2 + 0x14);
    puVar8[3] = bVar6;
    goto LAB_0c72c72a;
  case 0xc49:
    if ((int)((uint)*(byte *)((int)param_1 + 0xf6) << 0x1c) < 0) {
      bVar6 = 1;
    }
    else {
      bVar6 = ((*(byte *)((int)param_1 + 0xf6) | *(byte *)((int)param_1 + 0xf5)) & 0x10) != 0 ||
              (*(byte *)((int)param_1 + 0xf5) & 8) != 0;
    }
    goto code_r0x0c72c762;
  case 0xc63:
    uVar7 = FUN_0c736a2c(0x140d);
    bVar6 = *(byte *)((int)param_1 + (uVar7 >> 3) + 0xb1);
    FUN_0c731cf8(param_1,0x140d);
    if (((uint)bVar6 & 1 << (uVar7 & 7)) != 0) {
      pbVar17[1] = pbVar17[1] | 0x40;
    }
    uVar7 = (uint)*(byte *)((int)param_1 + 0x101);
    if ((int)(uVar7 << 0x1f) < 0) {
      pbVar17[1] = pbVar17[1] | 0x80;
      pbVar17[2] = pbVar17[2] | 0x34;
      uVar7 = (uint)*(byte *)((int)param_1 + 0x101);
    }
    if ((int)(uVar7 << 0x1e) < 0) {
      pbVar17[2] = pbVar17[2] | 0xf;
      uVar7 = (uint)*(byte *)((int)param_1 + 0x101);
    }
    if ((int)(uVar7 << 0x1b) < 0) {
      pbVar17[2] = pbVar17[2] | 0x40;
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x102) << 0x1d) < 0) {
      pbVar17[3] = pbVar17[3] | 1;
    }
    uVar7 = FUN_0c736a2c(0xc84);
    bVar6 = *(byte *)((int)param_1 + (uVar7 >> 3) + 0xb1);
    FUN_0c731cf8(param_1,0xc84);
    if (((uint)bVar6 & 1 << (uVar7 & 7)) != 0) {
      pbVar17[3] = pbVar17[3] | 2;
    }
    if (((int)((uint)*(byte *)((int)param_1 + 0x102) << 0x1e) < 0) ||
       ((int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1b) < 0)) {
      pbVar17[2] = pbVar17[2] | 0x80;
      bVar6 = *(byte *)(param_2 + 0x17);
      goto joined_r0x0c72cd08;
    }
  }
LAB_0c72c634:
  bVar6 = *(byte *)(param_2 + 0x17);
joined_r0x0c72c8d4:
  if ((bVar6 & 1) == 0) {
LAB_0c72c63e:
    if (pbVar17 == (byte *)0x0) {
      puVar8 = (undefined1 *)ctrl_data_init(4);
      iVar22 = 3;
      iVar20 = 4;
      *puVar8 = 1;
      puVar8[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
      uVar1 = *(undefined2 *)(param_2 + 0x14);
      puVar8[3] = 0;
      puVar8[1] = (char)uVar1;
      goto LAB_0c72c668;
    }
LAB_0c72c76e:
    iVar12 = *(ushort *)(param_2 + 0x10) + 0x2cd9f7a4;
    bVar6 = FUN_0c7364d8(pbVar17,pbVar17 + 0xffff,iVar12,1);
    uVar7 = (uint)bVar6;
    iVar20 = uVar7 + 4;
    puVar8 = (undefined1 *)ctrl_data_init(iVar20);
    *puVar8 = 1;
    puVar8[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    puVar8[1] = (char)*(undefined2 *)(param_2 + 0x14);
    puVar8[3] = bVar6;
  }
  else {
LAB_0c72c6fe:
    bVar6 = *(byte *)(param_2 + 0x10);
    uVar7 = (uint)bVar6;
    iVar20 = uVar7 + 4;
    puVar8 = (undefined1 *)ctrl_data_init(iVar20);
    *puVar8 = 1;
    puVar8[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    uVar1 = *(undefined2 *)(param_2 + 0x14);
    puVar8[3] = bVar6;
    puVar8[1] = (char)uVar1;
    if (pbVar17 == (byte *)0x0) {
      iVar22 = uVar7 + 3;
      goto LAB_0c72c668;
    }
    iVar12 = 0;
  }
LAB_0c72c72a:
  iVar22 = uVar7 + 3;
  if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1f) < 0) {
    func_0x0c4c8db0(puVar8 + 4,pbVar17,uVar7);
  }
  else {
    FUN_0c73675c(pbVar17,pbVar17 + 0xffff,puVar8 + 4,iVar12,1);
  }
LAB_0c72c668:
  FUN_0c731664(puVar8 + 1,iVar22,0);
  uVar5 = uRam2cc2b7e0;
  uVar4 = uRam2cc2b7dc;
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x17) << 0x1c)) {
    FUN_0c73c790(param_1,puVar8,iVar20);
    iVar20 = status_init(puVar8);
    return iVar20;
  }
  FUN_0c72a0f0(0x2cc2b798,*(undefined2 *)(param_2 + 0x14));
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  piVar9 = (int *)ctrl_data_init(0xc);
  *piVar9 = (int)param_1;
  puVar10 = (undefined4 *)ctrl_data_init(6);
  uStack_2c = CONCAT11((char)((uint)uVar5 >> 8),(char)((ushort)uVar1 >> 8));
  uStack_30 = CONCAT13((char)uVar1,(int3)uVar4);
  piVar9[1] = (int)puVar10;
  *puVar10 = uStack_30;
  *(undefined2 *)(puVar10 + 1) = uStack_2c;
  piVar15 = piRam2013bdb4;
  piVar9[2] = piVar9[1] + 6;
  FUN_0c72b988(piVar15,&UNK_0c7ed8e1,&UNK_0c7ed8e1,piVar9,1);
  iVar20 = status_init(puVar8);
  return iVar20;
}


