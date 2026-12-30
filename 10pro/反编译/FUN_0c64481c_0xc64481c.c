// FUN_0c64481c @ 0xc64481c  (thumb)

void FUN_0c64481c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  uint unaff_r9;
  byte **ppbVar11;
  int iStack_80;
  undefined4 uStack_7c;
  byte *pbStack_74;
  byte *pbStack_70;
  undefined1 *puStack_68;
  byte *pbStack_60;
  byte *apbStack_50 [2];
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  byte *pbStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined4 uStack_1c;
  
  iVar1 = report_screen_on_count_power_event(0x100);
  if (iVar1 != 0) {
    uVar8 = param_2 - 1U & 0xff;
    if (uVar8 < 0xb) {
      uStack_20 = *(undefined1 *)(uVar8 + 0x2cd49da0);
    }
    else {
      uStack_20 = 1;
    }
    if (param_3 != 0) {
      param_3 = 1;
    }
    uStack_1f = (undefined1)param_3;
    uStack_1c = param_1;
    iVar2 = FUN_0c9fdf38(0xd,0xf,&uStack_20,8);
    if (iVar2 == 0) {
      aod_alarm_cb(iVar1);
      return;
    }
    FUN_0c648a1c(0xb,iVar1,iVar2);
    aod_alarm_cb(iVar1);
    return;
  }
  FUN_0c124180(0x2cc12258,0xba,0);
  ppbVar11 = apbStack_50;
  iStack_44 = param_2;
  uStack_3c = param_1;
  puStack_38 = &uStack_20;
  iStack_34 = param_3;
  if (pbStack_28 != (byte *)0x0) {
    apbStack_50[0] = extraout_r1;
    FUN_0c130d20(6,0x2cc122a4,0x2cc10980,0x2cd49e08);
  }
  if ((9 < ((uint)(extraout_r1 + -2) & 0xff)) ||
     (-1 < (int)((0x30bU >> ((uint)(extraout_r1 + -2) & 0xff)) << 0x1f))) {
    return;
  }
  pbVar3 = (byte *)async_complete_screen_state_change(1,param_4);
  if (pbVar3 == (byte *)0x0) {
    pbVar4 = (byte *)FUN_0c124180(0x2cc12258,0x106,0);
    pbVar9 = extraout_r1;
  }
  else {
    func_0x0c4c8db0(pbVar3,0x59,param_4 + -1);
    if ((((uint)(extraout_r1 + -3) & 0xff) < 9) &&
       ((int)((0x185U >> ((uint)(extraout_r1 + -3) & 0xff)) << 0x1f) < 0)) {
      FUN_0c64481c(pbVar3,extraout_r1,pbStack_28);
      aod_alarm_cb(pbVar3);
      return;
    }
    apbStack_50[0] = pbStack_28;
    FUN_0c130d20(6,0x2cc122c8,0x2cb9da58,0x2cd49e08);
    iVar1 = hostname(pbVar3);
    if (iVar1 != 0) {
      apbStack_50[0] = pbVar3;
      FUN_0c130d20(3,0x2cc122f0,0x2cc10980,0x2cd49e08);
    }
    aod_alarm_cb(pbVar3);
    if (pbStack_28 != (byte *)0x0) {
      param_4 = 10;
    }
    bVar10 = (byte)param_4;
    if (pbStack_28 == (byte *)0x0) {
      bVar10 = 0;
    }
    pbVar4 = (byte *)report_screen_on_count_power_event(0x90);
    pbVar9 = pbVar4;
    if (pbVar4 != (byte *)0x0) {
      pbVar4[9] = bVar10;
      pbVar4[0] = 0x33;
      pbVar4[1] = 0;
      pbVar4[8] = 1;
      iVar1 = report_screen_on_count_power_event(0x100);
      if (iVar1 != 0) {
        uVar8 = FUN_0c70fef0(0x51,pbVar4,iVar1,0x100);
        if (uVar8 != 0) {
          uVar5 = FUN_0c6469d0();
          apbStack_50[0] = &UNK_0c70464d;
          FUN_0c718698(uVar5,iVar1,uVar8 & 0xffff,0);
        }
        aod_alarm_cb(pbVar4);
        aod_alarm_cb(iVar1);
        return;
      }
      goto LAB_0c6449d6;
    }
  }
  iVar1 = FUN_0c124180(0x2cc12258,0x125,pbVar4);
LAB_0c6449d6:
  FUN_0c124180(0x2cc12258,0x12a,iVar1);
  if ((int)pbVar9 < 0xd4) {
    puVar6 = (undefined4 *)(unaff_r9 >> 0x11);
    ppbVar11 = (byte **)&iStack_80;
    pbStack_74 = pbVar9;
    pbStack_70 = pbVar3;
    puStack_68 = auStack_48;
    pbStack_60 = pbVar3;
    FUN_0c221d24(puVar6,extraout_r1_00,0x58);
    pbStack_28 = (byte *)*puVar6;
    bVar10 = *pbStack_28;
    uVar5 = *(undefined4 *)(pbStack_28 + 4);
    iVar2 = *(int *)(pbStack_28 + 8);
    FUN_0c129b1c(0x200df010);
    for (iVar1 = iRam200df00c; iVar1 != 0x200df008; iVar1 = *(int *)(iVar1 + 4)) {
      if (((*(byte *)(iVar1 + 8) == bVar10) && (iVar2 == *(int *)(iVar1 + 0x14))) &&
         (iVar7 = FUN_0c130b48(*(undefined4 *)(iVar1 + 0x10),uVar5,iVar2), iVar7 == 0)) {
        FUN_0c144f08(0x200df010);
        iVar2 = puVar6[0xb];
        *(int *)(iVar1 + 0xc) = iVar2;
        if (iVar2 < 0) {
          uStack_7c = *(undefined4 *)(iVar1 + 0x18);
          iStack_80 = iVar2;
          FUN_0c130d20(4,0x2cc12344,0x2cc10980,0x2cd49db8);
          FUN_0c644688(*(undefined1 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),
                       *(undefined4 *)(iVar1 + 0x14));
        }
        if (*(code **)(pbStack_28 + 0x10) != (code *)0x0) {
          (**(code **)(pbStack_28 + 0x10))(*(undefined4 *)(pbStack_28 + 0xc),puVar6[0xb]);
        }
        goto LAB_0c644a6e;
      }
    }
    FUN_0c144f08(0x200df010);
    FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(pbStack_28 + 4),*(undefined2 *)(pbStack_28 + 8));
    pbVar9 = (byte *)(uint)*pbStack_28;
  }
  *ppbVar11 = pbVar9;
  FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49db8);
  if (*(code **)(pbStack_28 + 0x10) != (code *)0x0) {
    (**(code **)(pbStack_28 + 0x10))(*(undefined4 *)(pbStack_28 + 0xc),0xffffffff);
  }
LAB_0c644a6e:
  aod_alarm_cb(*(undefined4 *)(pbStack_28 + 4));
  aod_alarm_cb(pbStack_28);
  return;
}


