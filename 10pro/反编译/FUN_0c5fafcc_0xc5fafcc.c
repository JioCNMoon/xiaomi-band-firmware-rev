// FUN_0c5fafcc @ 0xc5fafcc  (thumb)

int FUN_0c5fafcc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  puStack_50 = (undefined4 *)0x0;
  uStack_4c = 0;
  FUN_0c130d20(6,0x2cc01c04,0x2cc018a8,0x2cd45398);
  iVar2 = FUN_0c5fabb4(&puStack_50,&uStack_4c);
  uVar10 = uStack_4c;
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc01c20,0x2cc018a8,0x2cd45398);
    return iVar2;
  }
  uVar12 = uStack_4c / 0x1c;
  iVar2 = uVar12 * 0x4a8;
  puVar3 = (undefined4 *)async_complete_screen_state_change(iVar2,1);
  FUN_0c130d20(6,0x2cc01c3c,0x2cc018a8,0x2cd45398,uVar12);
  puVar1 = puStack_50;
  if (0x1b < uVar10) {
    puVar6 = puVar3;
    puVar9 = puStack_50;
    uVar10 = 0;
    do {
      uVar7 = *puVar9;
      *puVar6 = uVar7;
      puVar6[1] = puVar9[1];
      puVar6[2] = puVar9[2];
      puVar6[3] = puVar9[3];
      *(undefined1 *)(puVar6 + 4) = *(undefined1 *)(puVar9 + 4);
      *(undefined1 *)((int)puVar6 + 0x11) = *(undefined1 *)((int)puVar9 + 0x11);
      *(undefined1 *)((int)puVar6 + 0x12) = *(undefined1 *)((int)puVar9 + 0x12);
      *(undefined1 *)((int)puVar6 + 0x13) = *(undefined1 *)((int)puVar9 + 0x13);
      *(undefined1 *)((int)puVar6 + 0x15) = *(undefined1 *)((int)puVar9 + 0x15);
      *(undefined2 *)((int)puVar6 + 0x16) = *(undefined2 *)((int)puVar9 + 0x16);
      puVar6[6] = puVar9[6];
      *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(puVar9 + 5);
      uVar11 = uVar10 + 1;
      FUN_0c130d20(6,0x2cc01c5c,0x2cc018a8,0x2cd45398,uVar7,uVar10);
      puVar6 = puVar6 + 0x12a;
      puVar9 = puVar9 + 7;
      uVar10 = uVar11;
    } while (uVar11 < uVar12);
  }
  uStack_48 = 0;
  iStack_44 = 0;
  iVar4 = FUN_0c5fadc8(&uStack_48,&iStack_44);
  iVar8 = iStack_44 / 0x4a8;
  iVar5 = FUN_0c110a98(0x2cc01b9c,0x406,0x1b6);
  FUN_0c130d20(6,0x2cc01aac,0x2cc018a8,0x2cd45398,0x2cc01b9c);
  iVar8 = iVar8 * 0x4a8 + 0x18;
  if (iVar5 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc01ad8,0x2cc018a8,0x2cd45398,*puVar6);
    aod_alarm_cb(puVar1);
    aod_alarm_cb(puVar3);
    aod_alarm_cb(uStack_48);
    return -3;
  }
  iVar13 = iVar8;
  FUN_0c130d20(6,0x2cc01c7c,0x2cc018a8,0x2cd45398,iVar8);
  if (iVar4 == -8) {
    FUN_0c130d20(6,0x2cc01c90,0x2cc018a8,0x2cd45398,iVar13);
    uStack_40 = 0x4955;
    uStack_3e = 0;
    uStack_38 = 0;
    uStack_2a = 0;
    uStack_3c = 0xffff;
    uStack_3a = 0xffff;
    uStack_36 = 0;
    uStack_34 = 0;
    uStack_32 = 0;
    uStack_30._0_2_ = 0;
    uStack_30._2_2_ = 0;
    uStack_2c = 0;
    uVar7 = FUN_0c131664(0);
    uStack_34 = 0;
    uStack_32 = 0x4a8;
    uStack_38 = (undefined2)uVar7;
    uStack_36 = (undefined2)((uint)uVar7 >> 0x10);
    uStack_3e = 0x1502;
    uStack_30 = uVar12;
    iVar8 = FUN_0c112640(iVar5,&uStack_40,0x18);
    if (iVar8 == 0x18) goto LAB_0c5fb11c;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc01cb0,0x2cc018a8,0x2cd45398,*puVar6);
  }
  else {
    FUN_0c110524(iVar5,extraout_r1,iVar8,iVar8 >> 0x1f,0);
    if (-1 < extraout_r1_00) {
LAB_0c5fb11c:
      iVar8 = FUN_0c112640(iVar5,puVar3,iVar2);
      if (iVar2 == iVar8) {
        iVar2 = hostname(0x2cc01a84);
        if (iVar2 == 0) {
          FUN_0c130d20(6,0x2cc01b78,0x2cc018a8,0x2cd45398);
        }
        else {
          FUN_0c130d20(3,0x2cc01b54,0x2cc018a8,0x2cd45398);
        }
        goto LAB_0c5fb144;
      }
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc01cc8,0x2cc018a8,0x2cd45398,*puVar6,iVar8,iVar5,puVar3,iVar2);
    }
  }
  iVar4 = -1;
LAB_0c5fb144:
  FUN_0c0f9e48(iVar5);
  aod_alarm_cb(puVar1);
  aod_alarm_cb(puVar3);
  aod_alarm_cb(uStack_48);
  return iVar4;
}


