// FUN_0c301a4c @ 0xc301a4c  (thumb)

void FUN_0c301a4c(undefined1 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
  code *pcVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  FUN_0c129b1c(0x20104754);
  if (cRam20104730 == '\0') {
    FUN_0c144f08(0x20104754);
    return;
  }
  switch(*param_1) {
  case 0:
    uVar1 = *(ushort *)(param_1 + 2);
    uVar12 = (uint)uVar1;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    cVar10 = param_1[0x12];
    uStack_40 = 0;
    for (piVar9 = piRam20104740; piVar9 != (int *)0x2010473c; piVar9 = (int *)piVar9[1]) {
      if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
        iVar5 = (int)piVar9 + 0x25;
        iVar7 = FUN_0c130b48(param_1 + 0xc,iVar5,6);
        if (iVar7 != 0) goto code_r0x0c301e66;
        if (((char)piVar9[9] == '\0') && ((short)piVar9[0xb] == -1)) {
          *(ushort *)((int)piVar9 + 0x2e) = uVar1;
          *(ushort *)(piVar9 + 0xb) = (ushort)((uVar12 << 0x1a) >> 0x1b);
        }
        FUN_0c2e8f68(iVar5,&uStack_50);
        iVar7 = FUN_0c3042a4(7);
        if (iVar7 != 0) {
          FUN_0c130d20(7,0x2cb56c7c,0x2ccfff68,&uStack_50,(int)(short)piVar9[0xb],(short)piVar9[0xc]
                       ,cVar10);
        }
        iVar6 = piVar9[0x1b];
        iVar7 = piVar9[0x1c];
        *(char *)(piVar9 + 0x1c) = cVar10;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x4c);
          if (*(int *)(iVar6 + 0x4c) == 0) {
            iVar4 = iVar6;
          }
          if ((*(int *)(iVar6 + 0x50) != 0) &&
             (pcVar11 = *(code **)(*(int *)(iVar6 + 0x50) + 8), pcVar11 != (code *)0x0)) {
            (*pcVar11)(iVar4,iVar5,(short)piVar9[0xb],(short)piVar9[0xc],cVar10);
          }
        }
        if (cVar10 == '\x02') {
          piVar3 = piVar9 + 0x13;
          FUN_0c12a83c(piVar3,0x2cb56cc0,0x2cb56cb4,(short)piVar9[0xc]);
          uVar8 = FUN_0c2f2bd4();
          iVar7 = FUN_0c2e9db0(uVar8,piVar3,&UNK_0c3c0761,piVar9);
          piVar9[3] = iVar7;
          if (iVar7 == 0) {
            iVar7 = FUN_0c3042a4(3);
            if (iVar7 != 0) {
              FUN_0c130d20(3,0x2cb56cc8,piVar3);
            }
            iVar7 = FUN_0c3042a4(3);
            if (iVar7 != 0) {
              FUN_0c130d20(3,0x2cb56d38,uVar12);
            }
            uVar14 = (*(ushort *)(piVar9 + 0xb) & 0x1f) << 2 | *(byte *)(piVar9 + 9) + 1;
            RegExp(0x39480448,3,1,0x80003,uVar14,3);
            YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,3,0x2cb56884,1,0x2cc8c688,0x80003,
                            0x2cca6c9c,uVar14);
            iVar7 = FUN_0c3042a4(6);
            if (iVar7 != 0) {
              FUN_0c130d20(6,0x2cb56aa4,(short)piVar9[0xc]);
            }
            FUN_0c2f1b34(uRam20104734,(short)piVar9[0xc]);
            iVar7 = *piVar9;
            *(int *)piVar9[1] = iVar7;
            *(int *)(iVar7 + 4) = piVar9[1];
            aod_alarm_cb(piVar9);
            Chicken(uVar12);
          }
          else {
            iVar7 = FUN_0c3042a4(7);
            if (iVar7 != 0) {
              FUN_0c130d20(7,0x2cb56cfc,piVar3,piVar9[3]);
            }
            iVar7 = piVar9[0x1b];
            *(undefined1 *)((int)piVar9 + 0x71) = 2;
            if (iVar7 != 0) {
              iVar6 = *(int *)(iVar7 + 0x4c);
              if (*(int *)(iVar7 + 0x4c) == 0) {
                iVar6 = iVar7;
              }
              if ((*(int *)(iVar7 + 0x50) != 0) &&
                 (pcVar11 = *(code **)(*(int *)(iVar7 + 0x50) + 0xc), pcVar11 != (code *)0x0)) {
                (*pcVar11)(iVar6,iVar5,0,(short)piVar9[0xb],(short)piVar9[0xc],piVar3);
              }
            }
            FUN_0c2f89f0(6,iVar5);
          }
        }
        else if (cVar10 == '\0') {
          if ((char)iVar7 == '\x01') {
            uVar12 = (*(ushort *)(piVar9 + 0xb) & 0x1f) << 2 | *(byte *)(piVar9 + 9) + 1;
            RegExp(0x39480448,1,2,0x80001,uVar12,3);
            YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,2,0x2cc8c688,0x80001,
                            0x2cca6c9c,uVar12);
          }
          FUN_0c2f8a0c(6,iVar5);
          iVar7 = piVar9[0x1b];
          if (iVar7 != 0) {
            iVar6 = *(int *)(iVar7 + 0x4c);
            if (*(int *)(iVar7 + 0x4c) == 0) {
              iVar6 = iVar7;
            }
            if ((*(int *)(iVar7 + 0x50) != 0) &&
               (pcVar11 = *(code **)(*(int *)(iVar7 + 0x50) + 0xc), pcVar11 != (code *)0x0)) {
              (*pcVar11)(iVar6,iVar5,1,(short)piVar9[0xb],(short)piVar9[0xc],piVar9 + 0x13);
            }
          }
          FUN_0c301198(piVar9,0);
        }
        goto FUN_0c301b10;
      }
    }
    iVar7 = FUN_0c3042a4(4);
    if (iVar7 != 0) {
      FUN_0c130d20(4,0x2cb56ad0,uVar1 >> 6);
    }
code_r0x0c301e66:
    iVar7 = FUN_0c3042a4(3);
    if (iVar7 != 0) {
      FUN_0c130d20(3,0x2cb56c50,0x2ccfff68);
    }
    break;
  case 1:
    uVar1 = *(ushort *)(param_1 + 2);
    aod_alarm_cb(*(undefined4 *)(param_1 + 8));
    piVar9 = piRam20104740;
    if (cRam20104730 != '\0') {
      for (; piVar9 != (int *)0x2010473c; piVar9 = (int *)piVar9[1]) {
        if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
          cVar10 = (char)piVar9[0x18];
          if ((cVar10 == '\0') && (piVar9[3] != 0)) {
            FUN_0c2e9a74(piVar9[3],*(undefined2 *)((int)piVar9 + 0x4a),&UNK_0c3c0f19,&UNK_0c3c0fb1);
            cVar10 = (char)piVar9[0x18];
          }
          *(char *)(piVar9 + 0x18) = cVar10 + '\x01';
          goto code_r0x0c301cd0;
        }
      }
      iVar7 = FUN_0c3042a4(4);
      if (iVar7 != 0) {
        FUN_0c130d20(4,0x2cb56ad0,uVar1 >> 6);
      }
    }
code_r0x0c301cd0:
    FUN_0c2f8a28(6,param_1 + 0xc);
    break;
  case 2:
    FUN_0c2f8a44(6,param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 8);
    uVar1 = *(ushort *)(param_1 + 2);
    uVar2 = *(ushort *)(param_1 + 4);
    uVar12 = (uint)uVar2;
    if (iVar7 == 0) {
      iVar7 = FUN_0c3042a4(3);
      if (iVar7 != 0) {
        FUN_0c130d20(3,0x2cb56d70,0x2ccffedc);
      }
    }
    else {
      piVar9 = piRam20104740;
      if (cRam20104730 != '\0') {
        for (; piVar9 != (int *)0x2010473c; piVar9 = (int *)piVar9[1]) {
          if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
            if (*(char *)((int)piVar9 + 0x71) != '\0') {
              iVar5 = FUN_0c3042a4(4);
              if (iVar5 != 0) {
                FUN_0c130d20(4,0x2cb56dbc,uVar1,iVar7,uVar12);
              }
              piVar3 = (int *)report_screen_on_count_power_event(0x10);
              if (piVar3 == (int *)0x0) {
                FUN_0c300c84();
              }
              else {
                piVar3[2] = iVar7;
                *(ushort *)(piVar3 + 3) = uVar2;
                iVar7 = piVar9[7];
                *piVar3 = iVar7;
                piVar3[1] = (int)(piVar9 + 7);
                *(int **)(iVar7 + 4) = piVar3;
                piVar9[7] = (int)piVar3;
              }
              goto LAB_0c301b08;
            }
            if ((int *)piVar9[8] == piVar9 + 7) {
              piVar9[0x19] = piVar9[0x19] + uVar12;
              iVar5 = FUN_0c2e9bfc(piVar9[3],iVar7,uVar12,&UNK_0c3c0e91);
              if (iVar5 == 0) goto LAB_0c301b08;
              iVar5 = FUN_0c3042a4(3);
              if (iVar5 != 0) {
                FUN_0c130d20(3,0x2cb56e3c,*(undefined2 *)((int)piVar9 + 0x2e));
              }
              FUN_0c3006b0(piVar9);
              goto LAB_0c301db4;
            }
            iVar5 = FUN_0c3042a4(4);
            if (iVar5 != 0) {
              FUN_0c130d20(4,0x2cb56df8,uVar1,iVar7,uVar12);
            }
            piVar3 = (int *)report_screen_on_count_power_event(0x10);
            if (piVar3 == (int *)0x0) {
              FUN_0c300c84();
            }
            else {
              piVar3[2] = iVar7;
              *(ushort *)(piVar3 + 3) = uVar2;
              iVar7 = piVar9[7];
              *piVar3 = iVar7;
              piVar3[1] = (int)(piVar9 + 7);
              *(int **)(iVar7 + 4) = piVar3;
              piVar9[7] = (int)piVar3;
            }
            FUN_0c300614(piVar9);
            goto LAB_0c301b08;
          }
        }
        iVar5 = FUN_0c3042a4(4);
        if (iVar5 != 0) {
          FUN_0c130d20(4,0x2cb56ad0,uVar1 >> 6);
        }
      }
      iVar5 = FUN_0c3042a4(3);
      if (iVar5 != 0) {
        FUN_0c130d20(3,0x2cb56d90,0x2ccffedc);
      }
LAB_0c301db4:
      aod_alarm_cb(iVar7);
    }
LAB_0c301b08:
    FUN_0c2f8a28(6,param_1 + 0xc);
    break;
  case 3:
    uVar12 = (uint)*(ushort *)(param_1 + 2);
    uVar14 = (uVar12 << 0x1a) >> 0x1b;
    puVar13 = param_1 + 0xc;
    for (iVar7 = iRam20104748; iVar7 != 0x20104744; iVar7 = *(int *)(iVar7 + 4)) {
      if (uVar14 == *(ushort *)(iVar7 + 8)) {
        iVar5 = FUN_0c300988(puVar13,uVar14,iVar7 + 0xc,1,*(undefined4 *)(iVar7 + 0x20));
        if (iVar5 == 0) {
          iVar5 = FUN_0c3042a4(4);
          if (iVar5 != 0) {
            FUN_0c130d20(4,0x2cb56ee4,*(undefined2 *)(iVar7 + 8));
          }
          uVar14 = (*(ushort *)(iVar7 + 8) & 0x1f) << 2 | 2;
          RegExp(0x39480448,1,1,0x80003,uVar14,3);
          YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,1,0x2cc8c688,0x80003,
                          0x2cca6c9c,uVar14);
          FUN_0c2fd9d0(puVar13,uVar12,0);
        }
        else {
          func_0x0c4c8980(&uStack_50,0,0x28);
          FUN_0c2e9580(iVar7 + 0xc,&uStack_50,0x28);
          iVar6 = FUN_0c3042a4(7);
          if (iVar6 != 0) {
            FUN_0c130d20(7,0x2cb56ea8,*(undefined2 *)(iVar7 + 8),&uStack_50,
                         *(undefined2 *)(iVar5 + 0x30));
          }
          *(int *)(iVar5 + 8) = iVar7;
          FUN_0c2fd9d0(puVar13,*(undefined2 *)(iVar5 + 0x2e),1);
        }
        goto FUN_0c301b10;
      }
    }
    iVar7 = FUN_0c3042a4(4);
    if (iVar7 != 0) {
      FUN_0c130d20(4,0x2cb56c04,0x2ccffebc,uVar14);
    }
    iVar7 = FUN_0c3042a4(4);
    if (iVar7 != 0) {
      FUN_0c130d20(4,0x2cb56e6c,uVar14);
    }
    uVar12 = ((int)uVar12 >> 1 & 0x1fU) << 2 | 2;
    RegExp(0x39480448,1,1,0x80030,uVar12,3);
    YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,1,0x2cc8c688,0x80030,0x2cca6c9c,
                    uVar12);
    break;
  case 4:
    uVar1 = *(ushort *)(param_1 + 2);
    for (piVar9 = piRam20104740; piVar9 != (int *)0x2010473c; piVar9 = (int *)piVar9[1]) {
      if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
        piVar9[0x12] = CONCAT22(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 4));
        goto FUN_0c301b10;
      }
    }
    iVar7 = FUN_0c3042a4(4);
    if (iVar7 != 0) {
      FUN_0c130d20(4,0x2cb56ad0,uVar1 >> 6);
    }
  }
FUN_0c301b10:
  FUN_0c144f08(0x20104754);
  aod_alarm_cb(param_1);
  return;
}


