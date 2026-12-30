// FUN_0c910388 @ 0xc910388  (thumb)

int FUN_0c910388(int param_1,byte *param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  byte *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined4 *puVar4;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_2 + 4);
    pbVar9 = *(byte **)(param_2 + 8);
  }
  else {
    uVar5 = (uint)(*param_2 >> 1);
    pbVar9 = param_2 + 1;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  if (3 < (int)uVar5) {
    pbVar7 = pbVar9 + uVar5;
    pbVar6 = pbVar9;
    while (pbVar1 = (byte *)func_0x0ca011a0(pbVar6,0x68,uVar5 - 3), pbVar1 != (byte *)0x0) {
      pbVar6 = pbVar1 + 1;
      if ((((*pbVar1 == 0x68) && (pbVar1[1] == 0x74)) && (pbVar1[2] == 0x74)) && (pbVar1[3] == 0x70)
         ) {
        if ((pbVar7 != pbVar1) && (pbVar9 == pbVar1)) {
          uVar8 = *(undefined4 *)(param_1 + 4);
          uStack_40 = 0;
          FUN_0c978f2c(uVar8,&uStack_30);
          uStack_30 = &uStack_40;
          bVar11 = (int)((uint)*param_2 << 0x1f) < 0;
          pbStack_2c = extraout_r1;
          if (bVar11) {
            pbStack_2c = *(byte **)(param_2 + 8);
          }
          if (!bVar11) {
            pbStack_2c = param_2 + 1;
          }
          puStack_28 = &UNK_0c9d02fd;
          iStack_24 = param_1;
          if (*(int *)(param_1 + 0x298) != 0) {
            FUN_0c979184(uVar8,pbStack_2c,param_1,*(int *)(param_1 + 0x298),0);
            *(undefined4 *)(param_1 + 0x298) = 0;
          }
          uVar8 = FUN_0c978f38(uVar8,&uStack_30,param_1 + 0x298);
          switch(uVar8) {
          case 0:
            FUN_0c9089b4(2,0x2cca6e44,0x2cca6e28);
            FUN_0c910208(param_1,extraout_r1_01,0,8,0);
            uStack_3c = 0;
            FUN_0c910128(param_1,&uStack_3c);
            return 0;
          case 1:
          case 3:
            break;
          case 2:
            uStack_3c = 0;
            iVar3 = FUN_0c910128(param_1,&uStack_3c);
            return iVar3;
          default:
            FUN_0c9089b4(2,0x2cca6e44,0x2cca6e54,uVar8);
          }
          uVar8 = uStack_40;
          uVar5 = func_0x0ca00c88(uStack_40);
          if (uVar5 < 0xb) {
            uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar5 << 1));
            iVar3 = (int)&uStack_3c + 1;
            if (uVar5 != 0) goto LAB_0c9105a6;
          }
          else {
            uVar10 = uVar5 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar10);
            uStack_3c = uVar10 | 1;
            uStack_38 = uVar5;
            iStack_34 = iVar3;
LAB_0c9105a6:
            iVar3 = func_0x0ca00680(iVar3,uVar8,uVar5);
          }
          *(undefined1 *)(iVar3 + uVar5) = 0;
          FUN_0c910128(param_1,&uStack_3c);
          if ((int)(uStack_3c << 0x1f) < 0) {
            FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
          }
          iVar3 = FUN_0c863d78(*(undefined4 *)(param_1 + 0x290),uStack_40,&uStack_48,&uStack_44);
          if (iVar3 != 0) {
            return iVar3;
          }
          puVar4 = &uStack_3c;
          uStack_3c = 0;
          goto LAB_0c9104d4;
        }
        break;
      }
      uVar5 = (int)pbVar7 - (int)pbVar6;
      if ((int)uVar5 < 4) break;
    }
  }
  pbVar6 = (byte *)func_0x0ca00c88(pbVar9);
  if (pbVar6 < (byte *)0xb) {
    uStack_30 = (undefined4 *)CONCAT31(uStack_30._1_3_,(char)((int)pbVar6 << 1));
    puVar2 = (undefined *)((int)&uStack_30 + 1);
    if (pbVar6 == (byte *)0x0) goto LAB_0c91045e;
  }
  else {
    puVar2 = (undefined *)FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
    uStack_30 = (undefined4 *)((uint)(pbVar6 + 0x10) & 0xfffffff0 | 1);
    pbStack_2c = pbVar6;
    puStack_28 = puVar2;
  }
  puVar2 = (undefined *)func_0x0ca00680(puVar2,pbVar9,pbVar6);
LAB_0c91045e:
  puVar4 = &uStack_30;
  pbVar6[(int)puVar2] = 0;
  FUN_0c910128(param_1,puVar4);
  if ((int)uStack_30 << 0x1f < 0) {
    FUN_0c688864(puStack_28,(uint)uStack_30 & 0xfffffffe);
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  iVar3 = FUN_0c863d78(*(undefined4 *)(param_1 + 0x290),param_2,&uStack_48,&uStack_44);
  if (iVar3 != 0) {
    return iVar3;
  }
  uStack_30 = (undefined4 *)0x0;
LAB_0c9104d4:
  FUN_0c910128(param_1,puVar4);
  FUN_0c910208(param_1,extraout_r1_00,0,8,0);
  return 0;
}


