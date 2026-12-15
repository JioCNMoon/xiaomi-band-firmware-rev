// FUN_0c25f04e @ 0xc25f04e  (thumb)

undefined4 FUN_0c25f04e(byte *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar11;
  undefined8 uVar12;
  
LAB_0c25f054:
  if (unaff_r4 < 0x80) goto LAB_0c25f0be;
  uVar1 = FUN_0c277048(param_1,6,unaff_r7 + 3);
  if (uVar1 < 0x110000) {
    unaff_r7[1] = unaff_r7[3];
LAB_0c25f070:
    iVar5 = unaff_r7[6];
    iVar2 = unaff_r7[7];
    if (uVar1 < 0x10000) {
      unaff_r4 = uVar1;
      if (iVar5 < iVar2) {
        if (unaff_r7[8] != 0) goto LAB_0c25f2be;
        if (uVar1 < 0x100) goto LAB_0c25f308;
      }
LAB_0c25f094:
      iVar5 = FUN_0c22ea20(unaff_r7 + 4,unaff_r4);
      if (iVar5 == 0) {
        param_1 = (byte *)unaff_r7[1];
        pbVar7 = *(byte **)(unaff_r5 + 0x3c);
LAB_0c25f0a2:
        if (pbVar7 <= param_1) {
LAB_0c25f0f0:
          if (unaff_r8 != 0) {
            FUN_0c25ede8();
          }
          goto LAB_0c25f0f8;
        }
        unaff_r4 = (uint)*param_1;
        if (unaff_r4 < 0x20) {
          if (*(int *)(unaff_r5 + 0x40) == 0) {
            iVar5 = unaff_r7[4];
            uVar9 = unaff_r7[5];
            if (unaff_r8 == 0) goto LAB_0c25f4f4;
            *unaff_r7 = uVar9;
            FUN_0c25ede8();
            iVar5 = *(int *)(iVar5 + 0x10);
            uVar9 = *unaff_r7;
            goto LAB_0c25f0fe;
          }
          if (unaff_r4 == 0xd) {
            if (param_1[1] == 10) {
              param_1 = param_1 + 2;
            }
            else {
              param_1 = param_1 + 1;
            }
            unaff_r4 = 10;
            unaff_r7[1] = param_1;
          }
          else {
            unaff_r7[1] = param_1 + 1;
          }
LAB_0c25f0be:
          iVar5 = unaff_r7[6];
          if (iVar5 < (int)unaff_r7[7]) {
            iVar11 = unaff_r7[5];
            if (unaff_r7[8] == 0) {
              uVar3 = (undefined1)unaff_r4;
              pbVar6 = (byte *)unaff_r7[1];
              goto LAB_0c25f226;
            }
            uVar10 = (undefined2)unaff_r4;
            param_1 = (byte *)unaff_r7[1];
            goto LAB_0c25f2c6;
          }
          goto LAB_0c25f094;
        }
        pbVar6 = param_1 + 1;
        unaff_r7[1] = pbVar6;
        if (unaff_r4 == 0x60) {
LAB_0c25f3ae:
          puVar4 = (undefined4 *)unaff_r7[0x12];
          puVar4[6] = unaff_r4;
          *puVar4 = 0xffffff81;
          uVar12 = FUN_0c212220(unaff_r7 + 4);
          uVar9 = unaff_r7[1];
          *(undefined8 *)(unaff_r7[0x12] + 0x10) = uVar12;
          *(undefined4 *)unaff_r7[0x13] = uVar9;
          return 0;
        }
        if (unaff_r4 == 0x24) {
          if (param_1[1] == 0x7b) {
            unaff_r7[1] = param_1 + 2;
            goto LAB_0c25f3ae;
          }
          iVar5 = unaff_r7[6];
          if (iVar5 < (int)unaff_r7[7]) {
            iVar11 = unaff_r7[5];
            if (unaff_r7[8] == 0) {
              uVar3 = 0x24;
              goto LAB_0c25f226;
            }
            uVar10 = 0x24;
            param_1 = pbVar6;
            goto LAB_0c25f2c6;
          }
          goto LAB_0c25f094;
        }
        if (unaff_r4 != 0x5c) goto LAB_0c25f054;
        unaff_r4 = (uint)param_1[1];
        if (0x27 < unaff_r4) {
          if (unaff_r4 == 0x5c) goto LAB_0c25f2f4;
          if (unaff_r4 - 0x30 < 10) {
            if (((*(int *)(unaff_r5 + 0x40) == 0) || (unaff_r4 != 0x30)) || (param_1[2] - 0x30 < 10)
               ) goto LAB_0c25f57e;
            iVar5 = unaff_r7[6];
            unaff_r7[1] = param_1 + 2;
            if ((int)unaff_r7[7] <= iVar5) goto LAB_0c25f53e;
            unaff_r4 = unaff_r7[8];
            iVar11 = unaff_r7[5];
            uVar1 = unaff_r4;
            goto joined_r0x0c25f4c0;
          }
          if (unaff_r4 < 0x80) goto LAB_0c25f42e;
          uVar1 = FUN_0c277048(pbVar6,6,unaff_r7 + 3);
          if (uVar1 < 0x110000) {
            param_1 = (byte *)unaff_r7[3];
            unaff_r7[1] = param_1;
            if (uVar1 - 0x2028 < 2) goto LAB_0c25f232;
            goto LAB_0c25f070;
          }
          goto LAB_0c25f546;
        }
        switch(unaff_r4) {
        case 0:
          if (pbVar7 <= pbVar6) goto LAB_0c25f0f0;
          iVar5 = unaff_r7[6];
          unaff_r7[1] = param_1 + 2;
          if (iVar5 < (int)unaff_r7[7]) {
            uVar1 = unaff_r7[8];
            iVar11 = unaff_r7[5];
joined_r0x0c25f4c0:
            uVar3 = (undefined1)unaff_r4;
            pbVar6 = param_1 + 2;
            if (uVar1 == 0) goto LAB_0c25f226;
            uVar10 = 0;
            param_1 = param_1 + 2;
            goto LAB_0c25f2c6;
          }
LAB_0c25f53e:
          unaff_r4 = 0;
          goto LAB_0c25f094;
        default:
LAB_0c25f42e:
          uVar1 = FUN_0c2726d8(unaff_r7 + 1,1);
          if (uVar1 == 0xffffffff) {
LAB_0c25f57e:
            iVar5 = unaff_r7[4];
            uVar9 = unaff_r7[5];
            if (unaff_r8 == 0) {
              iVar5 = *(int *)(iVar5 + 0x10);
            }
            else {
              *unaff_r7 = uVar9;
              FUN_0c25ede8();
              iVar5 = *(int *)(iVar5 + 0x10);
              uVar9 = *unaff_r7;
            }
            goto LAB_0c25f0fe;
          }
          if (-1 < (int)uVar1) goto LAB_0c25f070;
          param_1 = (byte *)(unaff_r7[1] + 1);
          break;
        case 10:
          goto code_r0x0c25f342;
        case 0xd:
          if (param_1[2] == 10) {
            pbVar6 = param_1 + 2;
          }
          goto code_r0x0c25f342;
        case 0x22:
        case 0x27:
LAB_0c25f2f4:
          param_1 = param_1 + 2;
        }
        iVar5 = unaff_r7[6];
        unaff_r7[1] = param_1;
        if ((int)unaff_r7[7] <= iVar5) goto LAB_0c25f094;
        if (unaff_r7[8] == 0) {
LAB_0c25f308:
          iVar11 = unaff_r7[5];
          uVar3 = (undefined1)unaff_r4;
          pbVar6 = (byte *)unaff_r7[1];
LAB_0c25f226:
          param_1 = pbVar6;
          *(undefined1 *)(iVar11 + iVar5 + 0x10) = uVar3;
          unaff_r7[6] = iVar5 + 1;
LAB_0c25f232:
          pbVar7 = *(byte **)(unaff_r5 + 0x3c);
        }
        else {
LAB_0c25f2be:
          iVar11 = unaff_r7[5];
LAB_0c25f484:
          uVar10 = (undefined2)unaff_r4;
          param_1 = (byte *)unaff_r7[1];
LAB_0c25f2c6:
          *(undefined2 *)(iVar11 + (iVar5 + 8) * 2) = uVar10;
          unaff_r7[6] = iVar5 + 1;
          pbVar7 = *(byte **)(unaff_r5 + 0x3c);
        }
        goto LAB_0c25f0a2;
      }
    }
    else {
      if ((iVar5 < iVar2) && (unaff_r7[8] != 0)) {
        iVar8 = iVar5 + 1;
        iVar11 = unaff_r7[5];
        unaff_r4 = (uVar1 & 0x3ff) + 0xdc00;
        *(short *)(iVar11 + (iVar5 + 8) * 2) = (short)(uVar1 - 0x10000 >> 10) + -0x2800;
        unaff_r7[6] = iVar8;
        iVar5 = iVar8;
        if (iVar8 < iVar2) goto LAB_0c25f484;
        goto LAB_0c25f094;
      }
      iVar5 = FUN_0c22ea20(unaff_r7 + 4);
      if (iVar5 == 0) {
        iVar5 = unaff_r7[6];
        unaff_r4 = (uVar1 & 0x3ff) + 0xdc00;
        if ((iVar5 < (int)unaff_r7[7]) && (unaff_r7[8] != 0)) goto LAB_0c25f2be;
        goto LAB_0c25f094;
      }
    }
LAB_0c25f0f8:
    uVar9 = unaff_r7[5];
    iVar5 = *(int *)(unaff_r7[4] + 0x10);
  }
  else {
LAB_0c25f546:
    iVar5 = unaff_r7[4];
    uVar9 = unaff_r7[5];
    if (unaff_r8 == 0) {
LAB_0c25f4f4:
      iVar5 = *(int *)(iVar5 + 0x10);
    }
    else {
      *unaff_r7 = uVar9;
      FUN_0c25ede8();
      iVar5 = *(int *)(iVar5 + 0x10);
      uVar9 = *unaff_r7;
    }
  }
LAB_0c25f0fe:
  (**(code **)(iVar5 + 4))(iVar5 + 0x10,uVar9);
  return 0xffffffff;
code_r0x0c25f342:
  param_1 = pbVar6 + 1;
  unaff_r7[1] = param_1;
  goto LAB_0c25f0a2;
}


