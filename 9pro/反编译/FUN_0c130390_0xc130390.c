// FUN_0c130390 @ 0xc130390  (thumb)

void FUN_0c130390(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  int iStack_44;
  uint uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  
  if (param_2 == 0) {
    puVar14 = (uint *)(param_1 + 0xcbc);
    iVar13 = param_1 + 0x8f4;
  }
  else {
    puVar14 = (uint *)(param_1 + 0xcb8);
    iVar13 = param_1 + 0x904;
  }
  iVar8 = param_1 + 0x8d4;
  if (param_2 == 0) {
    iVar8 = param_1 + 0x8b4;
  }
  do {
    if (*param_3 == 0) {
      return;
    }
    iVar2 = alarm_del_cb(param_3,0x2c655c12,4);
    if (((iVar2 == 0) || (0x2c < param_3[4])) || (*(char *)(param_3[4] + 0x2c6565e0) == '\0')) {
      iVar2 = alarm_del_cb(param_3,0x2c655775,6);
      if (((iVar2 == 0) || (0x2c < param_3[6])) || (*(char *)(param_3[6] + 0x2c6565e0) == '\0')) {
        iVar2 = alarm_del_cb(param_3,0x2c65576f,5);
        if (((iVar2 == 0) || (0x2c < param_3[5])) || (*(char *)(param_3[5] + 0x2c6565e0) == '\0')) {
          iVar2 = alarm_del_cb(param_3,0x2c65577c,6);
          if (((iVar2 == 0) || (0x2c < param_3[6])) || (*(char *)(param_3[6] + 0x2c6565e0) == '\0'))
          goto LAB_0c1305e0;
          *puVar14 = *puVar14 | 0x40;
          *(uint *)(iVar13 + 8) = *(uint *)(iVar13 + 8) | 0x40;
          bVar17 = *(int *)(iVar13 + 4) == 0x40;
        }
        else {
          *puVar14 = *puVar14 | 1;
          *(uint *)(iVar13 + 8) = *(uint *)(iVar13 + 8) | 1;
          bVar17 = *(int *)(iVar13 + 4) == 1;
        }
        if (bVar17) {
          *(undefined4 *)(iVar13 + 8) = 0;
          goto LAB_0c130594;
        }
      }
      else {
        if (-1 < *(int *)(iVar13 + 8) << 0x1e) {
          *puVar14 = *puVar14 | 2;
          *(uint *)(iVar13 + 8) = *(uint *)(iVar13 + 8) | 2;
          iVar2 = alarm_del_cb(param_3,0x2c655775,6);
          if ((iVar2 != 0) && ((param_3[6] == 0x20 || (param_3[6] == 9)))) {
            iVar2 = func_0x0c434888(0x2c655775);
            pbVar10 = param_3 + iVar2;
            do {
              pbVar12 = pbVar10;
              bVar9 = *pbVar12;
              if (bVar9 == 0) break;
              pbVar10 = pbVar12 + 1;
            } while ((bVar9 == 0x20) || (bVar9 == 9));
            iVar2 = FUN_0c13cbc4(pbVar12,iVar8);
            if (iVar2 == 0) goto LAB_0c1305e0;
          }
LAB_0c130594:
          FUN_0c12d600(param_1,0x2c655f26);
          bVar9 = *(byte *)(param_1 + 0xc8c) | 0x20;
          goto LAB_0c1304d6;
        }
        FUN_0c12d600(param_1,0x2c655f4d);
      }
    }
    else {
      *puVar14 = *puVar14 | 8;
      *(uint *)(iVar13 + 8) = *(uint *)(iVar13 + 8) | 8;
      if ((*(int *)(iVar13 + 4) == 8) || (*(int *)(iVar13 + 4) == 0x20)) {
        iVar2 = *(int *)(param_1 + 0xc);
        if (param_2 == 0) {
          piVar16 = (int *)(iVar2 + 0x26c);
          pbVar10 = (byte *)(iVar2 + 0x268);
        }
        else {
          piVar16 = (int *)(iVar2 + 0x280);
          pbVar10 = (byte *)(iVar2 + 0x269);
        }
        iVar3 = alarm_del_cb(param_3,0x2c655c12,4);
        if (iVar3 != 0) {
          iVar3 = func_0x0c434888(0x2c655c12);
          pbVar12 = param_3 + iVar3;
          do {
            pbVar11 = pbVar12;
            bVar9 = *pbVar11;
            uVar15 = (uint)bVar9;
            if (uVar15 == 0) {
              bVar1 = *pbVar10;
              if (bVar1 == 4) {
                FUN_0c12d600(param_1,0x2c655ed2);
                delay_start_vibration(iVar2 + 0x26c);
                delay_start_vibration(iVar2 + 0x280);
              }
              else {
                if (bVar1 == 3) {
                  FUN_0c12d600(param_1,0x2c655ee6);
                  delay_start_vibration(iVar2 + 0x26c);
                  delay_start_vibration(iVar2 + 0x280);
                  *pbVar10 = bVar9;
                  goto LAB_0c130594;
                }
                if (bVar1 != 0) {
                  FUN_0c12d600(param_1,0x2c655efe);
                  goto LAB_0c130594;
                }
              }
              bVar9 = 1;
              goto LAB_0c1304ca;
            }
            pbVar12 = pbVar11 + 1;
          } while ((uVar15 == 0x20) || (uVar15 - 9 < 5));
          puVar4 = (undefined *)FUN_0c12df80(pbVar11,&iStack_44,&uStack_40);
          uVar15 = uStack_40;
          iVar2 = iStack_44;
          if (puVar4 != (undefined *)0x0) goto LAB_0c130594;
          puStack_3c = puVar4;
          puStack_38 = puVar4;
          puStack_34 = puVar4;
          on_notification_ota_destroy(&puStack_3c);
          puStack_38 = (undefined *)iVar2;
          puStack_34 = (undefined *)uVar15;
          *piVar16 = 0;
          puStack_3c = &UNK_0c1b3179;
          if (((uVar15 < 0x20) || (iVar3 = FUN_0c06674e(iVar2,0x2c655e3d,8), iVar3 != 0)) ||
             (iVar3 = FUN_0c06674e(iVar2 + 8,0x2c6568e9,4), iVar3 != 0)) {
            FUN_0c12d600(param_1,0x2c655e45);
            iVar3 = 0x3d;
          }
          else {
            *piVar16 = *(int *)(iVar2 + 0x14);
            func_0x0c4349f0(piVar16 + 1,iVar2 + 0x18,8);
            iVar3 = 0;
            if (*piVar16 << 8 < 0) {
              if (uVar15 < 0x30) {
                uVar7 = 0;
              }
              else {
                uVar7 = (uint)*(ushort *)(iVar2 + 0x28);
                uVar6 = *(uint *)(iVar2 + 0x2c);
                if (uVar7 != 0) {
                  if (((uVar15 < uVar6) || (uVar15 < uVar7 + uVar6)) || (uVar6 < 0x30)) {
                    FUN_0c12d600(param_1,0x2c655e71);
                    iVar3 = 0x3d;
                  }
                  else {
                    (*pcRam200a19cc)(piVar16[4]);
                    iVar5 = (*pcRam200a19d0)(uVar7);
                    piVar16[4] = iVar5;
                    if (iVar5 != 0) {
                      func_0x0c4349f0(iVar5,uVar6 + iVar2,uVar7);
                      goto LAB_0c130562;
                    }
                    iVar3 = 0x1b;
                  }
                  FUN_0c12d600(param_1,0x2c655e45);
                  goto LAB_0c1304ba;
                }
              }
LAB_0c130562:
              piVar16[3] = uVar7;
            }
          }
LAB_0c1304ba:
          on_notification_ota_destroy(&puStack_3c);
          if (iVar3 != 0) goto LAB_0c130594;
          bVar9 = 2;
LAB_0c1304ca:
          *pbVar10 = bVar9;
        }
        bVar9 = *(byte *)(param_1 + 0xc8c) & 0xdf;
LAB_0c1304d6:
        *(byte *)(param_1 + 0xc8c) = bVar9;
      }
    }
LAB_0c1305e0:
    do {
      bVar9 = *param_3;
      pbVar10 = param_3;
      if (bVar9 == 0) break;
      pbVar10 = param_3 + 1;
      param_3 = param_3 + 1;
    } while (bVar9 != 0x2c);
    do {
      param_3 = pbVar10;
      uVar15 = (uint)*param_3;
      if (uVar15 == 0) break;
      pbVar10 = param_3 + 1;
    } while ((uVar15 == 0x20) || (uVar15 - 9 < 5));
  } while( true );
}


