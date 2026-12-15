// FUN_0c32c118 @ 0xc32c118  (thumb)

int FUN_0c32c118(int param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint unaff_r6;
  byte *pbVar13;
  int *piVar14;
  uint unaff_r9;
  byte *pbVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  
  uVar9 = *(uint *)(param_1 + 4);
  uVar7 = uVar9 * 8;
  if (uVar9 < 0x20000000) {
    if (uVar7 < 0x80) {
      iVar11 = 1;
      puVar10 = param_3;
    }
    else {
      *(byte *)param_3 = (byte)uVar7 | 0x80;
      if (uVar7 < 0x4000) {
        iVar11 = 2;
        uVar7 = uVar7 >> 7;
        puVar10 = (uint *)((int)param_3 + 1);
      }
      else {
        *(byte *)((int)param_3 + 1) = (byte)(uVar7 >> 7) | 0x80;
        if (uVar7 < 0x200000) {
          iVar11 = 3;
          uVar7 = uVar7 >> 0xe;
          puVar10 = (uint *)((int)param_3 + 2);
        }
        else {
          *(byte *)((int)param_3 + 2) = (byte)(uVar7 >> 0xe) | 0x80;
          if (uVar7 < 0x10000000) {
            iVar11 = 4;
            uVar7 = uVar7 >> 0x15;
            puVar10 = (uint *)((int)param_3 + 3);
          }
          else {
            *(byte *)((int)param_3 + 3) = (byte)(uVar7 >> 0x15) | 0x80;
            iVar11 = 5;
            uVar7 = uVar7 >> 0x1c;
            puVar10 = param_3 + 1;
          }
        }
      }
    }
    *(byte *)puVar10 = (byte)uVar7;
  }
  else {
    unaff_r9 = uVar7 >> 7;
    unaff_r6 = uVar7 >> 0x15;
    iVar11 = 5;
    *(byte *)(param_3 + 1) = (byte)(uVar7 >> 0x1c) | (byte)((uVar9 >> 0x1d) << 4);
    *param_3 = uVar7 & 0xff | (unaff_r9 & 0xff) << 8 | (uVar7 >> 0xe & 0xff) << 0x10 |
               unaff_r6 << 0x18 | 0x80808080;
  }
  switch(*(undefined1 *)(param_1 + 9)) {
  case 0:
  case 0xd:
    uVar7 = *param_2;
    pbVar13 = (byte *)((int)param_3 + iVar11);
    bVar4 = (byte)(uVar7 >> 0x18);
    if (-1 < (int)uVar7) {
      if (uVar7 < 0x80) {
        iVar12 = 1;
        *pbVar13 = (byte)uVar7;
      }
      else {
        *pbVar13 = (byte)uVar7 | 0x80;
        bVar2 = (byte)(uVar7 >> 7);
        if (uVar7 < 0x4000) {
          iVar12 = 2;
          pbVar13[1] = bVar2;
        }
        else {
          pbVar13[1] = bVar2 | 0x80;
          bVar2 = (byte)(uVar7 >> 0xe);
          if (uVar7 < 0x200000) {
            iVar12 = 3;
            pbVar13[2] = bVar2;
          }
          else {
            pbVar13[2] = bVar2 | 0x80;
            bVar2 = (byte)(uVar7 >> 0x15);
            if (uVar7 < 0x10000000) {
              iVar12 = 4;
              pbVar13[3] = bVar2;
            }
            else {
              pbVar13[3] = bVar2 | 0x80;
              iVar12 = 5;
              pbVar13[4] = bVar4 >> 4;
            }
          }
        }
      }
      return iVar12 + iVar11;
    }
    *(uint *)((int)param_3 + iVar11) =
         uVar7 & 0xff | (uVar7 >> 7 & 0xff) << 8 | (uVar7 >> 0xe & 0xff) << 0x10 |
         (uVar7 >> 0x15) << 0x18 | 0x80808080;
    pbVar13[4] = bVar4 >> 4 | 0xf0;
    pbVar13[5] = 0xff;
    pbVar13[6] = 0xff;
    pbVar13[7] = 0xff;
    pbVar13[8] = 0xff;
    pbVar13[9] = 1;
    return iVar11 + 10;
  case 1:
    uVar7 = (int)*param_2 >> 0x1f ^ *param_2 << 1;
    goto joined_r0x0c32c360;
  case 2:
  case 7:
  case 10:
    iVar12 = iVar11 + 4;
    *(byte *)param_3 = (byte)*param_3 | 5;
    *(uint *)((int)param_3 + iVar11) = *param_2;
    break;
  case 3:
  case 8:
    iVar12 = FUN_0c32b03c(*param_2,param_2[1],(byte *)((int)param_3 + iVar11));
    iVar12 = iVar12 + iVar11;
    break;
  case 4:
    uVar9 = *param_2;
    uVar7 = (int)param_2[1] >> 0x1f;
    iVar12 = FUN_0c32b03c(uVar9 * 2 ^ uVar7,param_2[1] * 2 + (uint)CARRY4(uVar9,uVar9) ^ uVar7,
                          (byte *)((int)param_3 + iVar11));
    iVar12 = iVar12 + iVar11;
    break;
  case 5:
  case 9:
  case 0xb:
    *(byte *)param_3 = (byte)*param_3 | 1;
    uVar7 = param_2[1];
    *(uint *)((int)param_3 + iVar11) = *param_2;
    iVar12 = iVar11 + 8;
    *(uint *)((int)param_3 + iVar11 + 4) = uVar7;
    break;
  case 6:
    uVar7 = *param_2;
joined_r0x0c32c360:
    bVar4 = (byte)uVar7;
    if (uVar7 < 0x80) {
      pbVar13 = (byte *)((int)param_3 + iVar11);
      iVar12 = 0;
    }
    else {
      *(byte *)((int)param_3 + iVar11) = bVar4 | 0x80;
      bVar4 = (byte)(uVar7 >> 7);
      if (uVar7 < 0x4000) {
        iVar12 = 1;
        pbVar13 = (byte *)((int)param_3 + iVar11 + 1);
      }
      else {
        *(byte *)((int)param_3 + iVar11 + 1) = bVar4 | 0x80;
        bVar4 = (byte)(uVar7 >> 0xe);
        if (uVar7 < 0x200000) {
          iVar12 = 2;
          pbVar13 = (byte *)((int)param_3 + iVar11 + 2);
        }
        else {
          *(byte *)((int)param_3 + iVar11 + 2) = bVar4 | 0x80;
          bVar4 = (byte)(uVar7 >> 0x15);
          if (uVar7 < 0x10000000) {
            iVar12 = 3;
            pbVar13 = (byte *)((int)param_3 + iVar11 + 3);
          }
          else {
            *(byte *)((int)param_3 + iVar11 + 3) = bVar4 | 0x80;
            iVar12 = 4;
            bVar4 = (byte)(uVar7 >> 0x1c);
            pbVar13 = (byte *)((int)param_3 + iVar11 + 4);
          }
        }
      }
    }
    *pbVar13 = bVar4;
    return iVar11 + 1 + iVar12;
  case 0xc:
    uVar7 = *param_2;
    iVar12 = iVar11 + 1;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    *(byte *)((int)param_3 + iVar11) = (byte)uVar7;
    break;
  case 0xe:
    pbVar13 = (byte *)((int)param_3 + iVar11);
    *(byte *)param_3 = (byte)*param_3 | 2;
    uVar7 = *param_2;
    if (uVar7 == 0) {
      *(byte *)((int)param_3 + iVar11) = 0;
      iVar11 = iVar11 + 1;
    }
    else {
      uVar9 = func_0x0c5975d8(uVar7);
      if (uVar9 < 0x80) {
        iVar12 = 1;
        pbVar15 = pbVar13;
        uVar8 = uVar9;
      }
      else {
        *pbVar13 = (byte)uVar9 | 0x80;
        if (uVar9 < 0x4000) {
          iVar12 = 2;
          pbVar15 = pbVar13 + 1;
          uVar8 = uVar9 >> 7;
        }
        else {
          pbVar13[1] = (byte)(uVar9 >> 7) | 0x80;
          if (uVar9 < 0x200000) {
            iVar12 = 3;
            pbVar15 = pbVar13 + 2;
            uVar8 = uVar9 >> 0xe;
          }
          else {
            pbVar13[2] = (byte)(uVar9 >> 0xe) | 0x80;
            if (uVar9 < 0x10000000) {
              iVar12 = 4;
              pbVar15 = pbVar13 + 3;
              uVar8 = uVar9 >> 0x15;
            }
            else {
              pbVar13[3] = (byte)(uVar9 >> 0x15) | 0x80;
              iVar12 = 5;
              pbVar15 = pbVar13 + 4;
              uVar8 = uVar9 >> 0x1c;
            }
          }
        }
      }
      *pbVar15 = (byte)uVar8;
      func_0x0c595e30(pbVar13 + iVar12,uVar7,uVar9);
      iVar11 = iVar12 + uVar9 + iVar11;
    }
    return iVar11;
  case 0xf:
    pbVar13 = (byte *)((int)param_3 + iVar11);
    *(byte *)param_3 = (byte)*param_3 | 2;
    uVar7 = *param_2;
    if (uVar7 < 0x80) {
      iVar12 = 1;
      pbVar15 = pbVar13;
      uVar9 = uVar7;
    }
    else {
      *(byte *)((int)param_3 + iVar11) = (byte)uVar7 | 0x80;
      if (uVar7 < 0x4000) {
        iVar12 = 2;
        pbVar15 = pbVar13 + 1;
        uVar9 = uVar7 >> 7;
      }
      else {
        pbVar13[1] = (byte)(uVar7 >> 7) | 0x80;
        if (uVar7 < 0x200000) {
          iVar12 = 3;
          pbVar15 = pbVar13 + 2;
          uVar9 = uVar7 >> 0xe;
        }
        else {
          pbVar13[2] = (byte)(uVar7 >> 0xe) | 0x80;
          if (uVar7 < 0x10000000) {
            iVar12 = 4;
            pbVar15 = pbVar13 + 3;
            uVar9 = uVar7 >> 0x15;
          }
          else {
            pbVar13[3] = (byte)(uVar7 >> 0x15) | 0x80;
            iVar12 = 5;
            pbVar15 = pbVar13 + 4;
            uVar9 = uVar7 >> 0x1c;
          }
        }
      }
    }
    *pbVar15 = (byte)uVar9;
    func_0x0c595e30(pbVar13 + iVar12,param_2[1],uVar7);
    iVar12 = iVar11 + uVar7 + iVar12;
    break;
  case 0x10:
    pbVar13 = (byte *)((int)param_3 + iVar11);
    *(byte *)param_3 = (byte)*param_3 | 2;
    if (*param_2 == 0) {
      iVar12 = 1;
      *(byte *)((int)param_3 + iVar11) = 0;
    }
    else {
      pbVar15 = pbVar13 + 1;
      uVar7 = FUN_0c32b97c(*param_2,pbVar15);
      if (uVar7 < 0x80) {
        iVar12 = 0;
        uVar9 = uVar7;
      }
      else {
        bVar4 = (byte)uVar7 | 0x80;
        if (uVar7 < 0x4000) {
          func_0x0c595c58(pbVar13 + 2,pbVar15,uVar7);
          *pbVar13 = bVar4;
          iVar12 = 1;
          pbVar13 = pbVar15;
          uVar9 = uVar7 >> 7;
        }
        else {
          bVar2 = (byte)(uVar7 >> 7);
          if (uVar7 < 0x200000) {
            func_0x0c595c58(pbVar13 + 3,pbVar15,uVar7);
            iVar12 = 2;
            pbVar13[1] = bVar2 | 0x80;
            *pbVar13 = bVar4;
            pbVar13 = pbVar13 + 2;
            uVar9 = uVar7 >> 0xe;
          }
          else {
            if (uVar7 < 0x10000000) {
              iVar12 = 4;
            }
            else {
              iVar12 = 5;
            }
            func_0x0c595c58(pbVar13 + iVar12,pbVar15,uVar7);
            pbVar13[1] = bVar2 | 0x80;
            *pbVar13 = bVar4;
            pbVar13[2] = (byte)(uVar7 >> 0xe) | 0x80;
            if (uVar7 < 0x10000000) {
              iVar12 = 3;
              pbVar13 = pbVar13 + 3;
              uVar9 = uVar7 >> 0x15;
            }
            else {
              iVar12 = 4;
              pbVar13[3] = (byte)(uVar7 >> 0x15) | 0x80;
              pbVar13 = pbVar13 + 4;
              uVar9 = uVar7 >> 0x1c;
            }
          }
        }
      }
      *pbVar13 = (byte)uVar9;
      iVar12 = uVar7 + 1 + iVar12;
    }
    iVar12 = iVar11 + iVar12;
    break;
  default:
    uVar18 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
    iVar12 = (int)((ulonglong)uVar18 >> 0x20);
    puVar3 = (undefined4 *)uVar18;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    piVar14 = (int *)*puVar3;
    if (*piVar14 != 0x28aaeef9) {
      iVar5 = 0;
      iVar6 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
      iVar12 = iVar11;
      goto LAB_0c32c6d0;
    }
    unaff_r6 = 0;
    *puVar3 = 0;
    uVar7 = piVar14[6];
    if (iVar12 == 0) {
      iVar12 = 0x200d31f0;
    }
    if (uVar7 != 0) {
      unaff_r9 = 0x2c;
LAB_0c32c5cc:
      iVar11 = unaff_r9 * unaff_r6 + piVar14[7];
      if ((-1 < *(int *)(iVar11 + 0x1c) << 0x1d) ||
         (*(int *)(iVar11 + 4) == *(int *)((int)puVar3 + *(int *)(iVar11 + 0xc)))) {
        if (*(char *)(iVar11 + 8) == '\x02') {
          iVar5 = *(int *)((int)puVar3 + *(int *)(iVar11 + 0x10));
          if (iVar5 == 0) goto LAB_0c32c5f8;
          cVar1 = *(char *)(iVar11 + 9);
          iVar6 = *(int *)((int)puVar3 + *(int *)(iVar11 + 0xc));
          if (cVar1 == '\x0e') {
LAB_0c32c6d0:
            if (iVar6 != 0) {
              piVar16 = (int *)(iVar5 + -4);
              iVar11 = 0;
              do {
                piVar16 = piVar16 + 1;
                if (*piVar16 != 0) {
                  (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
                }
                iVar11 = iVar11 + 1;
              } while (iVar6 != iVar11);
            }
          }
          else if (cVar1 == '\x0f') {
            if (iVar6 != 0) {
              iVar11 = 0;
              do {
                if (*(int *)(iVar5 + 4 + iVar11 * 8) != 0) {
                  (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
                }
                iVar11 = iVar11 + 1;
              } while (iVar6 != iVar11);
            }
          }
          else if ((cVar1 == '\x10') && (iVar6 != 0)) {
            puVar17 = (undefined4 *)(iVar5 + -4);
            iVar11 = 0;
            do {
              puVar17 = puVar17 + 1;
              iVar11 = iVar11 + 1;
              FUN_0c32c594(*puVar17,iVar12);
            } while (iVar6 != iVar11);
          }
          (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),iVar5);
          uVar7 = piVar14[6];
          unaff_r6 = unaff_r6 + 1;
          if (uVar7 <= unaff_r6) goto LAB_0c32c5fe;
          goto LAB_0c32c5cc;
        }
        cVar1 = *(char *)(iVar11 + 9);
        if (cVar1 != '\x0e') {
          if (cVar1 == '\x0f') {
            iVar6 = *(int *)((int)puVar3 + *(int *)(iVar11 + 0x10) + 4);
            if ((iVar6 != 0) &&
               ((*(int *)(iVar11 + 0x18) == 0 || (*(int *)(*(int *)(iVar11 + 0x18) + 4) != iVar6))))
            goto LAB_0c32c67c;
          }
          else if (((cVar1 == '\x10') &&
                   (iVar6 = *(int *)((int)puVar3 + *(int *)(iVar11 + 0x10)), iVar6 != 0)) &&
                  (*(int *)(iVar11 + 0x18) != iVar6)) {
            FUN_0c32c594(iVar6,iVar12);
            uVar7 = piVar14[6];
          }
          goto LAB_0c32c5f8;
        }
        iVar6 = *(int *)((int)puVar3 + *(int *)(iVar11 + 0x10));
        if ((iVar6 != 0) && (*(int *)(iVar11 + 0x18) != iVar6)) {
LAB_0c32c67c:
          (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
          uVar7 = piVar14[6];
          unaff_r6 = unaff_r6 + 1;
          if (uVar7 <= unaff_r6) goto LAB_0c32c5fe;
          goto LAB_0c32c5cc;
        }
      }
LAB_0c32c5f8:
      unaff_r6 = unaff_r6 + 1;
      if (uVar7 <= unaff_r6) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
LAB_0c32c5fe:
    uVar7 = puVar3[1];
    iVar11 = puVar3[2];
    uVar9 = 0;
    if (uVar7 != 0) {
      do {
        while (*(int *)(iVar11 + uVar9 * 0x10 + 0xc) == 0) {
          uVar9 = uVar9 + 1;
          if (uVar7 <= uVar9) goto LAB_0c32c61e;
        }
        (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8));
        uVar7 = puVar3[1];
        uVar9 = uVar9 + 1;
        iVar11 = puVar3[2];
      } while (uVar9 < uVar7);
    }
LAB_0c32c61e:
    if (iVar11 != 0) {
      (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),iVar11);
    }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar11 = (**(code **)(iVar12 + 4))(*(undefined4 *)(iVar12 + 8),puVar3);
    return iVar11;
  }
  return iVar12;
}


