// FUN_0c0cae74 @ 0xc0cae74  (thumb)

int FUN_0c0cae74(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,uint *param_6,
                undefined2 *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 uVar15;
  byte *pbVar16;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined2 *puStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar5 = *(byte *)(param_1 + 0x31c);
  if (2 < bVar5) {
    if (bVar5 != 3) {
      return 2;
    }
    iVar2 = 5;
    iVar11 = *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4);
    param_7[1] = 0;
    *param_7 = 0;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x314) + (iVar11 + 2) * 4);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    while( true ) {
      if (*(uint *)(param_1 + 0x10) < param_3) {
        return 6;
      }
      if (*(uint *)(param_1 + 0x360) <= uVar3) {
        return 3;
      }
      if (*(uint *)(param_1 + 0x360) - uVar3 < (param_3 + 3) * 4) {
        return 3;
      }
      iVar11 = FUN_0c0b61a8(param_5,(param_3 + 3) * 4 + *(int *)(param_1 + 0x35c) + -8 + uVar3);
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_0c0b6cf8(param_5,8);
      if (iVar11 != 0) {
        return iVar11;
      }
      uVar7 = FUN_0c0b626c(param_5);
      uVar1 = FUN_0c0b626c(param_5);
      FUN_0c0b6dca(param_5);
      if (uVar7 == uVar1) {
        return 0x9d;
      }
      if (uVar1 <= uVar7 && uVar7 != uVar1) {
        return 3;
      }
      if (uVar1 - uVar7 < 8) {
        return 3;
      }
      if (*(int *)(param_1 + 0x360) - uVar3 < uVar1) {
        return 3;
      }
      iVar11 = FUN_0c0b61a8(param_5,*(int *)(param_1 + 0x35c) + uVar3 + uVar7);
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_0c0b6cf8(param_5,uVar1 - uVar7);
      if (iVar11 != 0) {
        return iVar11;
      }
      FUN_0c0b624c(param_5);
      FUN_0c0b624c(param_5);
      uVar7 = FUN_0c0b626c(param_5);
      if (uVar7 == 0x6a706720) break;
      if (0x6a706720 < uVar7) {
        if (uVar7 != 0x7267626c) {
          if (uVar7 == 0x74696666) {
            iVar11 = 2;
          }
          else {
            iVar11 = 7;
          }
          goto LAB_0c0caf96;
        }
        break;
      }
      if (uVar7 != 0x64757065) {
        iVar11 = 7;
        goto LAB_0c0caf96;
      }
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        iVar11 = 3;
        goto LAB_0c0caf96;
      }
      param_3 = FUN_0c0b624c(param_5);
      FUN_0c0b6dca(param_5);
    }
    iVar11 = 2;
LAB_0c0caf96:
    FUN_0c0b6dca(param_5);
    return iVar11;
  }
  if (bVar5 == 0) {
    return 2;
  }
  uVar15 = *(undefined4 *)(param_1 + 0x68);
  iVar11 = *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4);
  if (*(int *)(param_1 + 0x360) == 0) {
    return 0x8e;
  }
  iVar2 = FUN_0c0b61a8(uVar15,*(undefined4 *)(param_1 + 0x35c));
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = *(uint *)(param_1 + 0x318);
  iStack_4c = *(int *)(param_1 + 0x54) + 0x4c;
  puStack_48 = param_7;
  uStack_40 = *(undefined4 *)(param_1 + 0x35c);
  uStack_44 = 0;
  iStack_30 = *(int *)(param_1 + 0x314);
  uStack_3c = *(undefined4 *)(param_1 + 0x360);
  iStack_2c = iStack_30 + uVar3;
  iVar11 = iVar11 * 0x30;
  if (uVar3 < iVar11 + 0x37U) {
    return 3;
  }
  iVar11 = iVar11 + 8;
  iVar2 = iStack_30 + iVar11;
  uVar7 = *(uint *)(iStack_30 + iVar11);
  uStack_38 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
  uVar7 = *(uint *)(iVar2 + 8);
  uStack_34 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
  uStack_42 = *(undefined1 *)(iVar2 + 0x2e);
  if (uVar3 < uStack_38) {
    return 3;
  }
  if (uVar3 - uStack_38 >> 3 < uStack_34) {
    return 3;
  }
  iStack_54 = param_1;
  uStack_50 = uVar15;
  iVar11 = FUN_0c0c9a28(&iStack_54,param_3,0,0,0,(param_4 << 9) >> 0x1f);
  if (iVar11 != 0) {
    return iVar11;
  }
  if ((param_4 & 0x500000) != 0) {
    return 0;
  }
  if (*(char *)((int)param_6 + 0x12) != '\a') {
    return 0;
  }
  puVar9 = (undefined4 *)**(undefined4 **)(param_1 + 0x54);
  iStack_54 = 0;
  if (puVar9 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar3 = *param_6;
  uVar7 = param_6[1];
  if ((0 < (int)uVar7) && ((int)((ulonglong)uVar7 * (ulonglong)uVar3 >> 0x20) != 0)) {
    pbVar14 = (byte *)0x0;
    iVar11 = 6;
    goto LAB_0c0cb0b4;
  }
  pbVar14 = (byte *)FUN_0c44f778(*puVar9,1,0,uVar7 * uVar3,0,&iStack_54);
  iVar11 = iStack_54;
  if (iStack_54 != 0) goto LAB_0c0cb0b4;
  pbVar13 = (byte *)param_6[3];
  if ((int)param_6[2] < 0) {
    pbVar13 = pbVar13 + -(param_6[2] * (*param_6 - 1));
  }
  pbVar12 = pbVar14;
  if ((int)uVar7 < 0) {
    pbVar12 = pbVar14 + -(uVar7 * (uVar3 - 1));
  }
  switch(*(undefined1 *)((int)param_6 + 0x12)) {
  case 1:
    for (uVar3 = *param_6; uVar3 != 0; uVar3 = uVar3 - 1) {
      uVar1 = param_6[1];
      uVar10 = uVar1 >> 3;
      pbVar8 = pbVar12;
      for (pbVar16 = pbVar13; pbVar16 != pbVar13 + (uVar1 >> 3); pbVar16 = pbVar16 + 1) {
        bVar5 = *pbVar16;
        uVar4 = (uint)bVar5;
        *pbVar8 = (byte)((int)uVar4 >> 7);
        pbVar8[1] = (byte)((uVar4 << 0x19) >> 0x1f);
        pbVar8[2] = (byte)((uVar4 << 0x1a) >> 0x1f);
        pbVar8[3] = (byte)((uVar4 << 0x1b) >> 0x1f);
        pbVar8[4] = (byte)((uVar4 << 0x1c) >> 0x1f);
        pbVar8[5] = (byte)((uVar4 << 0x1d) >> 0x1f);
        pbVar8[6] = (byte)((uVar4 << 0x1e) >> 0x1f);
        pbVar8[7] = bVar5 & 1;
        pbVar8 = pbVar8 + 8;
      }
      uVar1 = param_6[1];
      if ((uVar1 & 7) != 0) {
        uVar4 = (uint)pbVar13[uVar10];
        pbVar8 = pbVar12 + uVar10 * 8;
        do {
          pbVar16 = pbVar8 + 1;
          *pbVar8 = (byte)uVar4 >> 7;
          uVar4 = uVar4 << 1;
          pbVar8 = pbVar16;
        } while (pbVar12 + uVar10 * 8 + (uVar1 & 7) != pbVar16);
      }
      pbVar12 = pbVar12 + uVar7;
      pbVar13 = pbVar13 + param_6[2];
    }
    uVar6 = 2;
    break;
  case 2:
  case 5:
  case 6:
    for (uVar3 = *param_6; uVar3 != 0; uVar3 = uVar3 - 1) {
      func_0x0c4349f0(pbVar12,pbVar13);
      pbVar13 = pbVar13 + param_6[2];
      pbVar12 = pbVar12 + uVar7;
    }
    goto code_r0x0c0cb1e0;
  case 3:
    for (uVar3 = *param_6; uVar3 != 0; uVar3 = uVar3 - 1) {
      uVar1 = param_6[1];
      uVar10 = uVar1 >> 2;
      pbVar8 = pbVar12;
      for (pbVar16 = pbVar13; pbVar16 != pbVar13 + (uVar1 >> 2); pbVar16 = pbVar16 + 1) {
        bVar5 = *pbVar16;
        uVar4 = (uint)bVar5;
        *pbVar8 = (byte)((int)uVar4 >> 6);
        pbVar8[1] = (byte)((uVar4 << 0x1a) >> 0x1e);
        pbVar8[2] = (byte)((uVar4 << 0x1c) >> 0x1e);
        pbVar8[3] = bVar5 & 3;
        pbVar8 = pbVar8 + 4;
      }
      uVar1 = param_6[1];
      if ((uVar1 & 3) != 0) {
        uVar4 = (uint)pbVar13[uVar10];
        pbVar8 = pbVar12 + uVar10 * 4;
        do {
          pbVar16 = pbVar8 + 1;
          *pbVar8 = (byte)uVar4 >> 6;
          uVar4 = uVar4 << 2;
          pbVar8 = pbVar16;
        } while (pbVar12 + uVar10 * 4 + (uVar1 & 3) != pbVar16);
      }
      pbVar12 = pbVar12 + uVar7;
      pbVar13 = pbVar13 + param_6[2];
    }
    uVar6 = 4;
    break;
  case 4:
    uVar3 = *param_6;
    while (uVar3 != 0) {
      uVar1 = param_6[1] >> 1;
      for (uVar10 = 0; uVar1 != uVar10; uVar10 = uVar10 + 1) {
        bVar5 = pbVar13[uVar10];
        pbVar12[uVar10 * 2] = (byte)((int)(uint)bVar5 >> 4);
        pbVar12[uVar10 * 2 + 1] = bVar5 & 0xf;
      }
      uVar3 = uVar3 - 1;
      if ((int)(param_6[1] << 0x1f) < 0) {
        pbVar12[uVar1 * 2] = pbVar13[uVar1] >> 4;
      }
      pbVar12 = pbVar12 + uVar7;
      pbVar13 = pbVar13 + param_6[2];
    }
    uVar6 = 0x10;
    break;
  case 7:
    for (uVar3 = *param_6; uVar3 != 0; uVar3 = uVar3 - 1) {
      uVar1 = param_6[1];
      pbVar8 = pbVar13;
      for (pbVar16 = pbVar12; pbVar12 + uVar1 != pbVar16; pbVar16 = pbVar16 + 1) {
        bVar5 = pbVar8[3];
        if (bVar5 != 0) {
          bVar5 = bVar5 - (char)(((uint)((int)(short)(ushort)pbVar8[2] *
                                         (int)(short)(ushort)pbVar8[2] * 0x366d +
                                        (int)(short)(ushort)*pbVar8 * (int)(short)(ushort)*pbVar8 *
                                        0x127c + (int)(short)(ushort)pbVar8[1] *
                                                 (int)(short)(ushort)pbVar8[1] * 0xb717) >> 0x10) /
                                (uint)bVar5);
        }
        *pbVar16 = bVar5;
        pbVar8 = pbVar8 + 4;
      }
      pbVar12 = pbVar12 + uVar7;
      pbVar13 = pbVar13 + param_6[2];
    }
code_r0x0c0cb1e0:
    uVar6 = 0x100;
    break;
  default:
    uVar6 = 0;
  }
  iVar11 = iStack_54;
  if (iStack_54 == 0) {
    *(undefined2 *)(param_6 + 4) = uVar6;
    *(undefined1 *)((int)param_6 + 0x12) = 2;
    param_6[2] = uVar7;
    iVar2 = *(int *)(param_1 + 0x54);
    FUN_0c0b6ae4(iVar2);
    *(byte **)(iVar2 + 0x58) = pbVar14;
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x9c);
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
  }
  else {
LAB_0c0cb0b4:
    FUN_0c0b66ba(*puVar9,pbVar14);
  }
  return iVar11;
}


