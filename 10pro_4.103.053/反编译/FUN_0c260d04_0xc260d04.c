// FUN_0c260d04 @ 0xc260d04  (thumb)

undefined4 FUN_0c260d04(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_30;
  byte *pbStack_2c;
  int iStack_28;
  byte *apbStack_24 [2];
  
  iVar4 = param_1[4];
  if (iVar4 == 0x3b) {
    if (*(int **)(*(int *)(*param_1 + 0x10) + 0x78) <= &iStack_30) {
      FUN_0c215d6c(param_1,param_1 + 4);
      pbVar7 = (byte *)param_1[0xe];
      iVar4 = param_1[2];
      param_1[0xd] = (int)pbVar7;
      param_1[0xc] = 0;
      param_1[1] = param_1[5];
      pbStack_2c = pbVar7;
LAB_0c25fc44:
      param_1[5] = iVar4;
      param_1[6] = (int)pbVar7;
      uVar1 = (uint)*pbVar7;
      switch(uVar1) {
      case 0:
        goto code_r0x0c25feb0;
      default:
        if (uVar1 < 0x80) goto LAB_0c25ff48;
        uVar1 = FUN_0c277048(pbVar7,6,&pbStack_2c);
        if (uVar1 - 0x2028 < 2) {
          iVar4 = param_1[2];
          goto LAB_0c25fdbe;
        }
        iVar4 = FUN_0c27263c();
        if (iVar4 == 0) {
          if (uVar1 < 0x80) {
            uVar6 = *(uint *)(((int)uVar1 >> 5) * 4 + 0x2cd8af00) >> (uVar1 & 0x1f) & 1;
          }
          else {
            uVar6 = FUN_0c275f6c(uVar1);
          }
          if (uVar6 == 0) {
            FUN_0c25ede8(param_1,0x2cbe31d8);
            goto LAB_0c2600ee;
          }
          iStack_28 = 0;
          goto LAB_0c25fde2;
        }
LAB_0c25fe66:
        iVar4 = param_1[2];
        pbVar7 = pbStack_2c;
        goto LAB_0c25fc44;
      case 9:
      case 0xb:
      case 0xc:
      case 0x20:
        pbVar7 = pbVar7 + 1;
        pbStack_2c = pbVar7;
        goto LAB_0c25fc44;
      case 10:
        goto code_r0x0c25fdba;
      case 0xd:
        if (pbVar7[1] == 10) {
          pbVar7 = pbVar7 + 1;
        }
code_r0x0c25fdba:
        pbStack_2c = pbVar7 + 1;
LAB_0c25fdbe:
        iVar4 = iVar4 + 1;
        param_1[2] = iVar4;
        param_1[0xc] = 1;
        pbVar7 = pbStack_2c;
        goto LAB_0c25fc44;
      case 0x21:
        if (pbVar7[1] != 0x3d) {
          uVar1 = 0x21;
          goto LAB_0c25ff48;
        }
        if (pbVar7[2] == 0x3d) {
          iVar4 = -0x60;
          pbStack_2c = pbVar7 + 3;
        }
        else {
          iVar4 = -0x61;
          pbStack_2c = pbVar7 + 2;
        }
        param_1[4] = iVar4;
        goto LAB_0c25fda6;
      case 0x22:
      case 0x27:
        iVar4 = FUN_0c25ef30(param_1,uVar1,1,pbVar7 + 1,param_1 + 4,&pbStack_2c);
        if (iVar4 != 0) goto LAB_0c2600ee;
        goto LAB_0c25fda6;
      case 0x23:
        pbStack_2c = pbVar7 + 1;
        apbStack_24[0] = pbVar7 + 2;
        uVar1 = (uint)pbVar7[1];
        if (uVar1 == 0x5c) {
          if (pbVar7[2] == 0x75) {
            uVar1 = FUN_0c2726d8(apbStack_24,1);
            goto LAB_0c25ff82;
          }
          uVar6 = 0x1c;
          iVar4 = 2;
LAB_0c2601d4:
          uVar6 = *(uint *)(iVar4 * 4 + 0x2cd8af00) >> uVar6 & 1;
        }
        else {
          if (uVar1 < 0x80) {
LAB_0c2601ce:
            iVar4 = (int)uVar1 >> 5;
            uVar6 = uVar1 & 0x1f;
            goto LAB_0c2601d4;
          }
          uVar1 = FUN_0c277048(pbStack_2c,6,apbStack_24);
LAB_0c25ff82:
          if (uVar1 < 0x80) goto LAB_0c2601ce;
          uVar6 = FUN_0c275f6c(uVar1);
        }
        if (uVar6 != 0) {
          pbStack_2c = apbStack_24[0];
          iStack_28 = 0;
          iVar4 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar1,1);
          if (iVar4 == 0) goto LAB_0c2600ee;
          param_1[8] = iVar4;
          param_1[4] = -0x57;
          goto LAB_0c25fda6;
        }
        FUN_0c25ede8(param_1,0x2cbe31f0);
        goto LAB_0c2600ee;
      case 0x24:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5f:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
        pbStack_2c = pbVar7 + 1;
        iStack_28 = 0;
LAB_0c25fde2:
        uVar1 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar1,0);
        if (uVar1 == 0) goto LAB_0c2600ee;
        param_1[8] = uVar1;
        param_1[9] = iStack_28;
        param_1[10] = 0;
        if (uVar1 < 0x27) {
LAB_0c260180:
          if (iStack_28 == 0) {
            param_1[4] = uVar1 - 0x56;
          }
          else {
            param_1[10] = 1;
            param_1[4] = -0x7d;
          }
        }
        else {
          if (uVar1 < 0x30) {
            iVar4 = param_1[0x10];
            if ((int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1f) < 0) goto LAB_0c260180;
            if (uVar1 == 0x2f) {
              if ((int)((uint)*(byte *)(iVar4 + 0x6c) << 0x1f) < 0) goto LAB_0c260180;
              if (((*(char *)(iVar4 + 0x6d) == '\x03') && (*(int *)(iVar4 + 100) == 0)) &&
                 (*(int *)(iVar4 + 4) != 0)) {
                iVar4 = (uint)*(byte *)(*(int *)(iVar4 + 4) + 0x6c) << 0x1f;
                goto joined_r0x0c26017c;
              }
            }
          }
          else if (uVar1 == 0x30) {
            if ((param_1[0x11] != 0) ||
               (iVar4 = param_1[0x10], (int)((uint)*(byte *)(iVar4 + 0x6c) << 0x1e) < 0))
            goto LAB_0c260180;
            if ((*(char *)(iVar4 + 0x6d) == '\x03') &&
               ((*(int *)(iVar4 + 100) == 0 && (*(int *)(iVar4 + 4) != 0)))) {
              iVar4 = (uint)*(byte *)(*(int *)(iVar4 + 4) + 0x6c) << 0x1e;
joined_r0x0c26017c:
              if (iVar4 < 0) goto LAB_0c260180;
            }
          }
          param_1[4] = -0x7d;
        }
        goto LAB_0c25fda6;
      case 0x25:
        if (pbVar7[1] != 0x3d) {
          uVar1 = 0x25;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x79;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c25fda6;
      case 0x26:
        if (pbVar7[1] == 0x3d) {
          param_1[4] = -0x73;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar7[1] != 0x26) {
          uVar1 = 0x26;
          goto LAB_0c25ff48;
        }
        if (pbVar7[2] == 0x3d) {
          iVar4 = -0x6f;
          pbStack_2c = pbVar7 + 3;
        }
        else {
          iVar4 = -0x5f;
          pbStack_2c = pbVar7 + 2;
        }
        param_1[4] = iVar4;
        goto LAB_0c25fda6;
      case 0x2a:
        if (pbVar7[1] == 0x3d) {
          param_1[4] = -0x7b;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar7[1] != 0x2a) {
          uVar1 = 0x2a;
          goto LAB_0c25ff48;
        }
        if (pbVar7[2] == 0x3d) {
          iVar4 = -0x70;
          pbStack_2c = pbVar7 + 3;
        }
        else {
          iVar4 = -0x5d;
          pbStack_2c = pbVar7 + 2;
        }
        param_1[4] = iVar4;
        goto LAB_0c25fda6;
      case 0x2b:
        if (pbVar7[1] == 0x3d) {
          param_1[4] = -0x78;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar7[1] != 0x2b) {
          uVar1 = 0x2b;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x6b;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c25fda6;
      case 0x2d:
        if (pbVar7[1] != 0x3d) {
          if (pbVar7[1] == 0x2d) {
            if (((param_1[0x12] != 0) && (pbVar7[2] == 0x3e)) && (uVar1 = 0x2d, param_1[1] != iVar4)
               ) goto LAB_0c25feec;
            param_1[4] = -0x6c;
            pbStack_2c = pbVar7 + 2;
            goto LAB_0c25fda6;
          }
          uVar1 = 0x2d;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x77;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c25fda6;
      case 0x2e:
        if (pbVar7[1] == 0x2e) {
          uVar1 = 0x2e;
          if (pbVar7[2] != 0x2e) goto LAB_0c25ff48;
          param_1[4] = -0x5b;
          pbStack_2c = pbVar7 + 3;
          goto LAB_0c25fda6;
        }
        if (9 < pbVar7[1] - 0x30) {
          uVar1 = 0x2e;
          goto LAB_0c25ff48;
        }
        break;
      case 0x2f:
        bVar5 = pbVar7[1];
        if (bVar5 == 0x2a) goto LAB_0c26022a;
        if (bVar5 == 0x2f) {
          pbStack_2c = pbVar7 + 2;
          uVar1 = (uint)pbVar7[2];
          pbVar7 = pbStack_2c;
          goto LAB_0c25feec;
        }
        if (bVar5 == 0x3d) {
          iVar4 = -0x7a;
          pbStack_2c = pbVar7 + 2;
        }
        else {
          iVar4 = 0x2f;
          pbStack_2c = pbVar7 + 1;
        }
        param_1[4] = iVar4;
        goto LAB_0c25fda6;
      case 0x30:
        if ((pbVar7[1] - 0x30 < 10) && ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0)) {
          FUN_0c25ede8(param_1,0x2cbe3218);
          goto LAB_0c2600ee;
        }
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        break;
      case 0x3c:
        bVar5 = pbVar7[1];
        if (bVar5 == 0x3d) {
          param_1[4] = -0x66;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (bVar5 == 0x3c) {
          if (pbVar7[2] == 0x3d) {
            iVar4 = -0x76;
            pbStack_2c = pbVar7 + 3;
          }
          else {
            iVar4 = -0x6a;
            pbStack_2c = pbVar7 + 2;
          }
          param_1[4] = iVar4;
          goto LAB_0c25fda6;
        }
        if ((((param_1[0x12] == 0) || (bVar5 != 0x21)) || (pbVar7[2] != 0x2d)) ||
           (pbVar7[3] != 0x2d)) {
          uVar1 = 0x3c;
          goto LAB_0c25ff48;
        }
LAB_0c25feec:
        if (uVar1 != 0) goto LAB_0c25ff00;
LAB_0c25feee:
        if (pbVar7 < (byte *)param_1[0xf]) {
          do {
            pbStack_2c = pbVar7 + 1;
            do {
              uVar1 = (uint)*pbStack_2c;
              pbVar7 = pbStack_2c;
              if (uVar1 == 0) goto LAB_0c25feee;
LAB_0c25ff00:
              if ((uVar1 == 0xd) || (uVar1 == 10)) goto LAB_0c260140;
              if (-1 < (int)(uVar1 << 0x18)) break;
              iVar4 = FUN_0c277048(pbVar7,6,&pbStack_2c);
              if (iVar4 - 0x2028U < 2) goto LAB_0c25fe66;
              pbVar7 = pbStack_2c;
            } while (iVar4 != -1);
          } while( true );
        }
LAB_0c260140:
        iVar4 = param_1[2];
        goto LAB_0c25fc44;
      case 0x3d:
        if (pbVar7[1] == 0x3d) {
          if (pbVar7[2] == 0x3d) {
            iVar4 = -0x62;
            pbStack_2c = pbVar7 + 3;
          }
          else {
            iVar4 = -99;
            pbStack_2c = pbVar7 + 2;
          }
          param_1[4] = iVar4;
        }
        else {
          if (pbVar7[1] != 0x3e) {
            uVar1 = 0x3d;
            goto LAB_0c25ff48;
          }
          param_1[4] = -0x5c;
          pbStack_2c = pbVar7 + 2;
        }
        goto LAB_0c25fda6;
      case 0x3e:
        if (pbVar7[1] == 0x3d) {
          param_1[4] = -100;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar7[1] != 0x3e) {
          uVar1 = 0x3e;
          goto LAB_0c25ff48;
        }
        if (pbVar7[2] == 0x3e) {
          if (pbVar7[3] == 0x3d) {
            iVar4 = -0x74;
            pbStack_2c = pbVar7 + 4;
          }
          else {
            iVar4 = -0x68;
            pbStack_2c = pbVar7 + 3;
          }
          param_1[4] = iVar4;
        }
        else {
          if (pbVar7[2] == 0x3d) {
            iVar4 = -0x75;
            pbStack_2c = pbVar7 + 3;
          }
          else {
            iVar4 = -0x69;
            pbStack_2c = pbVar7 + 2;
          }
          param_1[4] = iVar4;
        }
        goto LAB_0c25fda6;
      case 0x3f:
        if (pbVar7[1] == 0x3f) {
          if (pbVar7[2] == 0x3d) {
            iVar4 = -0x6d;
            pbStack_2c = pbVar7 + 3;
          }
          else {
            iVar4 = -0x5a;
            pbStack_2c = pbVar7 + 2;
          }
          param_1[4] = iVar4;
          goto LAB_0c25fda6;
        }
        if ((pbVar7[1] != 0x2e) || (pbVar7[2] - 0x30 < 10)) {
          uVar1 = 0x3f;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x59;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c25fda6;
      case 0x5c:
        if (pbVar7[1] == 0x75) {
          apbStack_24[0] = pbVar7 + 1;
          uVar1 = FUN_0c2726d8(apbStack_24,1);
          if (-1 < (int)uVar1) {
            if (uVar1 < 0x80) {
              uVar6 = *(uint *)(((int)uVar1 >> 5) * 4 + 0x2cd8af00) >> (uVar1 & 0x1f) & 1;
            }
            else {
              uVar6 = FUN_0c275f6c();
            }
            if (uVar6 != 0) {
              pbStack_2c = apbStack_24[0];
              iStack_28 = 1;
              goto LAB_0c25fde2;
            }
          }
          uVar1 = 0x5c;
          pbVar7 = pbStack_2c;
        }
        else {
          uVar1 = 0x5c;
        }
        goto LAB_0c25ff48;
      case 0x5e:
        if (pbVar7[1] != 0x3d) {
          uVar1 = 0x5e;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x72;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c25fda6;
      case 0x60:
        iVar4 = FUN_0c25f9f8(param_1,pbVar7 + 1);
        if (iVar4 != 0) goto LAB_0c2600ee;
        pbStack_2c = (byte *)param_1[0xe];
        goto LAB_0c25fda6;
      case 0x7c:
        if (pbVar7[1] == 0x3d) {
          param_1[4] = -0x71;
          pbStack_2c = pbVar7 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar7[1] != 0x7c) {
          uVar1 = 0x7c;
          goto LAB_0c25ff48;
        }
        if (pbVar7[2] == 0x3d) {
          iVar4 = -0x6e;
          pbStack_2c = pbVar7 + 3;
        }
        else {
          iVar4 = -0x5e;
          pbStack_2c = pbVar7 + 2;
        }
        param_1[4] = iVar4;
        goto LAB_0c25fda6;
      }
      uVar8 = FUN_0c22c5d4(*param_1,pbVar7,&pbStack_2c,0,0x34);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar4 == 6) goto LAB_0c2600ee;
      iVar2 = iVar4;
      if (iVar4 != -0xc) {
        uVar9 = FUN_0c277048(pbStack_2c,6,apbStack_24);
        iVar2 = (int)((ulonglong)uVar9 >> 0x20);
        uVar1 = (uint)uVar9;
        if (uVar1 < 0x80) {
          if (-1 < (int)((*(uint *)(((int)uVar1 >> 5) * 4 + 0x2cd8aef0) >> (uVar1 & 0x1f)) << 0x1f))
          {
LAB_0c25fd9a:
            *(undefined8 *)(param_1 + 8) = uVar8;
            param_1[4] = -0x80;
            goto LAB_0c25fda6;
          }
        }
        else {
          uVar9 = FUN_0c275f88();
          iVar2 = (int)((ulonglong)uVar9 >> 0x20);
          if (((int)uVar9 == 0) && (1 < uVar1 - 0x200c)) goto LAB_0c25fd9a;
        }
      }
      FUN_0c214a60(*param_1,iVar2,(int)uVar8,iVar4);
      FUN_0c25ede8(param_1,0x2cbe3248);
      goto LAB_0c2600ee;
    }
    uVar3 = 0x2cbbcd90;
  }
  else {
    if (((iVar4 == -0x56) || (iVar4 == 0x7d)) || (param_1[0xc] != 0)) {
      return 0;
    }
    uVar3 = 0x2cbe32c4;
  }
  apbStack_24[0] = &stack0xfffffff8;
  iVar4 = *param_1;
  FUN_0c23cb50(iVar4,3,uVar3,apbStack_24[0],0);
  iStack_30 = param_1[0x10];
  if (iStack_30 != 0) {
    iStack_30 = *(int *)(iStack_30 + 0x68);
    if (iStack_30 != 0) {
      iStack_30 = 1;
    }
    iStack_30 = iStack_30 << 1;
  }
  FUN_0c225c98(iVar4,iStack_30,*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x84),param_1[3],param_1[2]);
  return 0xffffffff;
code_r0x0c25feb0:
  if (pbVar7 < (byte *)param_1[0xf]) {
    uVar1 = 0;
LAB_0c25ff48:
    param_1[4] = uVar1;
    pbStack_2c = pbVar7 + 1;
  }
  else {
    param_1[4] = -0x56;
    pbStack_2c = pbVar7;
  }
LAB_0c25fda6:
  param_1[0xe] = (int)pbStack_2c;
  return 0;
LAB_0c26022a:
  pbStack_2c = pbVar7 + 2;
LAB_0c260230:
  bVar5 = *pbStack_2c;
  if (bVar5 != 0) goto LAB_0c260244;
  while (pbStack_2c < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_2c = pbStack_2c + 1;
      bVar5 = *pbStack_2c;
      if (bVar5 == 0) break;
LAB_0c260244:
      if (bVar5 == 0x2a) {
        if (pbStack_2c[1] == 0x2f) {
          pbVar7 = pbStack_2c + 2;
          iVar4 = param_1[2];
          pbStack_2c = pbVar7;
          goto LAB_0c25fc44;
        }
      }
      else {
        if (bVar5 == 10) {
          pbStack_2c = pbStack_2c + 1;
          param_1[2] = param_1[2] + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if (bVar5 == 0xd) {
          pbStack_2c = pbStack_2c + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if ((int)((uint)bVar5 << 0x18) < 0) {
          iVar4 = FUN_0c277048(pbStack_2c,6,&pbStack_2c);
          if (iVar4 - 0x2028U < 2) {
            param_1[0xc] = 1;
            goto LAB_0c260230;
          }
          if (iVar4 != -1) goto LAB_0c260230;
        }
      }
    }
  }
  FUN_0c25ede8(param_1,0x2cbe31bc);
LAB_0c2600ee:
  param_1[4] = -0x58;
  return 0xffffffff;
}


