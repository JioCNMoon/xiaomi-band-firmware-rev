// FUN_0c91afb0 @ 0xc91afb0  (thumb)

uint FUN_0c91afb0(undefined4 param_1,uint *param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint *puStack_90;
  uint *puStack_8c;
  uint *puStack_84;
  uint *puStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte bStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  int iStack_24;
  
  uStack_58 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  puStack_34 = (uint *)0x0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  uStack_30 = 0;
  uStack_2c = 0x400;
  uStack_54 = 0;
  uStack_50 = 0;
  bStack_28 = 0;
  iStack_24 = 0;
  uStack_4c = 0;
  piStack_48 = (int *)FUN_0c689664(0x14);
  if (piStack_48 != (int *)0x0) {
    piStack_48[2] = 0;
    piStack_48[3] = 0;
    *piStack_48 = 0;
    piStack_48[4] = 0;
    piStack_48[1] = 0x10000;
  }
  uStack_78 = uStack_40;
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0x100;
  bStack_60 = 0;
  iStack_5c = 0;
  puVar9 = param_2;
  do {
    puStack_90 = puVar9;
    puVar9 = (uint *)((int)puStack_90 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_90 - 9);
    puStack_8c = param_2;
    puStack_84 = puStack_90;
    puStack_80 = param_2;
    piStack_44 = piStack_48;
    if (0x17 < uVar5) {
      if ((byte)*puStack_90 == 0) {
        iStack_24 = (int)puStack_90 - (int)param_2;
        bStack_60 = 1;
        bStack_28 = 1;
        uStack_6c = 0;
        goto LAB_0c91b0e2;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
  FUN_0c797140(&uStack_78,&puStack_90,&uStack_58);
  if (bStack_60 != 0) {
    bStack_28 = bStack_60;
    uStack_6c = uStack_70;
    iStack_24 = iStack_5c;
LAB_0c91b0e2:
    do {
      uStack_70 = uStack_6c;
      iStack_5c = iStack_24;
      aod_alarm_cb(iStack_38);
      iStack_38 = 0;
      puStack_34 = (uint *)0x0;
      uStack_30 = 0;
      aod_alarm_cb(uStack_70);
      if (iStack_74 != 0) {
        FUN_0c688864(iStack_74,1);
      }
      if (bStack_28 != 0) {
        uVar5 = 0;
        goto LAB_0c91b116;
      }
      uVar5 = 0;
      sVar4 = uStack_4c._2_2_;
      if (uStack_4c._2_2_ != 4) {
        uVar5 = 0;
        goto LAB_0c91b116;
      }
      do {
        while( true ) {
          uVar8 = uVar5;
          if (uStack_58 <= uVar8) goto LAB_0c91b218;
          iVar3 = uStack_50 + uVar8 * 0x10;
          if ((int)((uint)*(ushort *)(iVar3 + 0xe) << 0x15) < 0) break;
          uVar5 = uVar8 + 1;
          if (sVar4 != 4) goto LAB_0c91b1da;
        }
        if (-1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x13)) {
          iVar3 = *(int *)(iVar3 + 8);
        }
        FUN_0c15dc40(param_3,iVar3);
        FUN_0c15d6e0(param_3,10);
        uVar5 = uVar8 + 1;
        sVar4 = uStack_4c._2_2_;
      } while (uStack_4c._2_2_ == 4);
LAB_0c91b1da:
      iVar3 = uVar8 + 1;
      FUN_0c124180(0x2cc8eadc,0x5c0,0);
      bVar1 = bStack_28;
LAB_0c91b1e6:
      bStack_28 = bVar1;
      FUN_0c124180(0x2cc8eadc,0x872,iVar3);
LAB_0c91b1f2:
      uStack_6c = uStack_70;
      iStack_24 = (int)puVar9 - (int)puStack_8c;
      bStack_60 = 2;
      bStack_28 = 2;
    } while( true );
  }
  puStack_80 = puStack_8c;
  puVar9 = puStack_90;
  do {
    puStack_90 = puVar9;
    uVar5 = (byte)*puStack_90 - 9 & 0xff;
    if (0x17 < uVar5) break;
    puVar9 = (uint *)((int)puStack_90 + 1);
  } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
  bStack_28 = (byte)*puStack_90;
  puVar9 = puStack_90;
  puStack_84 = puStack_90;
  if (bStack_28 != 0) goto LAB_0c91b1f2;
  iStack_24 = iStack_5c;
  uStack_6c = uStack_70;
  iVar3 = 0;
  puVar9 = puStack_34;
  bVar1 = 0;
  if ((int)puStack_34 - iStack_38 != 0x10) goto LAB_0c91b1e6;
  puVar6 = puStack_34 + -4;
  if (puVar6 != &uStack_58) {
    uStack_58 = *puVar6;
    uStack_54 = puStack_34[-3];
    uStack_50 = puStack_34[-2];
    uStack_4c = puStack_34[-1];
    ((byte *)((int)puStack_34 + -2))[0] = 0;
    ((byte *)((int)puStack_34 + -2))[1] = 0;
    puStack_34 = puVar6;
    goto LAB_0c91b0e2;
  }
  puStack_34 = puVar6;
  FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c91b218:
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_3 + 4);
    iVar3 = uVar5 - 1;
    pbVar7 = (byte *)(*(int *)(param_3 + 8) + iVar3);
    if (*(char *)(*(int *)(param_3 + 8) + iVar3) != '\n') goto LAB_0c91b22e;
    *(int *)(param_3 + 4) = iVar3;
  }
  else {
    bVar1 = *param_3 >> 1;
    uVar5 = (uint)bVar1;
    pbVar7 = param_3 + uVar5;
    if (param_3[uVar5] != 10) goto LAB_0c91b22e;
    *param_3 = (bVar1 - 1) * '\x02';
  }
  *pbVar7 = 0;
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar5 = *(uint *)(param_3 + 4);
  }
  else {
    uVar5 = (uint)(*param_3 >> 1);
  }
LAB_0c91b22e:
  if (uVar5 != 0) {
    uVar5 = 1;
  }
LAB_0c91b116:
  piVar2 = piStack_44;
  if (piStack_44 != (int *)0x0) {
    iVar3 = *piStack_44;
    while (iVar3 != 0) {
      if (iVar3 == piVar2[2]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      aod_alarm_cb();
      *piVar2 = iVar3;
    }
    if (piVar2[4] != 0) {
      FUN_0c688864(piVar2[4],1);
    }
    FUN_0c688864(piVar2,0x14);
  }
  aod_alarm_cb(iStack_38);
  if (iStack_3c != 0) {
    FUN_0c688864(iStack_3c,1);
  }
  return uVar5;
}


