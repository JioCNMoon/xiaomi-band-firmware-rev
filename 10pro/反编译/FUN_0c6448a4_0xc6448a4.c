// FUN_0c6448a4 @ 0xc6448a4  (thumb)

void FUN_0c6448a4(undefined4 param_1,byte *param_2,int param_3,int param_4,byte *param_5)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  byte bVar8;
  uint unaff_r9;
  int iVar9;
  byte **ppbVar10;
  int iStack_58;
  undefined4 uStack_54;
  byte *pbStack_4c;
  byte *pbStack_48;
  undefined1 *puStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_28;
  byte *pbStack_24;
  undefined1 auStack_20 [4];
  
  ppbVar10 = &pbStack_28;
  if (param_5 != (byte *)0x0) {
    pbStack_24 = param_5;
    pbStack_28 = param_2;
    FUN_0c130d20(6,0x2cc122a4,0x2cc10980,0x2cd49e08);
  }
  if ((9 < ((uint)(param_2 + -2) & 0xff)) ||
     (-1 < (int)((0x30bU >> ((uint)(param_2 + -2) & 0xff)) << 0x1f))) {
    return;
  }
  pbVar1 = (byte *)async_complete_screen_state_change(1,param_4);
  if (pbVar1 == (byte *)0x0) {
    pbVar3 = (byte *)FUN_0c124180(0x2cc12258,0x106,0);
  }
  else {
    func_0x0c4c8db0(pbVar1,param_3 + 1,param_4 + -1);
    if ((((uint)(param_2 + -3) & 0xff) < 9) &&
       ((int)((0x185U >> ((uint)(param_2 + -3) & 0xff)) << 0x1f) < 0)) {
      FUN_0c64481c(pbVar1,param_2,param_5);
      aod_alarm_cb(pbVar1);
      return;
    }
    pbStack_28 = param_5;
    FUN_0c130d20(6,0x2cc122c8,0x2cb9da58,0x2cd49e08);
    iVar2 = hostname(pbVar1);
    if (iVar2 != 0) {
      pbStack_28 = pbVar1;
      FUN_0c130d20(3,0x2cc122f0,0x2cc10980,0x2cd49e08);
    }
    aod_alarm_cb(pbVar1);
    if (param_5 != (byte *)0x0) {
      param_4 = 10;
    }
    bVar8 = (byte)param_4;
    if (param_5 == (byte *)0x0) {
      bVar8 = 0;
    }
    pbVar3 = (byte *)report_screen_on_count_power_event(0x90);
    param_2 = pbVar3;
    if (pbVar3 != (byte *)0x0) {
      pbVar3[9] = bVar8;
      pbVar3[0] = 0x33;
      pbVar3[1] = 0;
      pbVar3[8] = 1;
      iVar2 = report_screen_on_count_power_event(0x100);
      if (iVar2 != 0) {
        uVar4 = FUN_0c70fef0(0x51,pbVar3,iVar2,0x100);
        if (uVar4 != 0) {
          uVar5 = FUN_0c6469d0();
          pbStack_28 = &UNK_0c70464d;
          FUN_0c718698(uVar5,iVar2,uVar4 & 0xffff,0);
        }
        aod_alarm_cb(pbVar3);
        aod_alarm_cb(iVar2);
        return;
      }
      goto LAB_0c6449d6;
    }
  }
  iVar2 = FUN_0c124180(0x2cc12258,0x125,pbVar3);
LAB_0c6449d6:
  FUN_0c124180(0x2cc12258,0x12a,iVar2);
  if ((int)param_2 < 0xd4) {
    puVar6 = (undefined4 *)(unaff_r9 >> 0x11);
    pbStack_3c = param_5;
    ppbVar10 = (byte **)&iStack_58;
    pbStack_4c = param_2;
    pbStack_48 = pbVar1;
    puStack_40 = auStack_20;
    pbStack_38 = pbVar1;
    FUN_0c221d24(puVar6,extraout_r1,0x58);
    param_5 = (byte *)*puVar6;
    bVar8 = *param_5;
    uVar5 = *(undefined4 *)(param_5 + 4);
    iVar9 = *(int *)(param_5 + 8);
    FUN_0c129b1c(0x200df010);
    for (iVar2 = iRam200df00c; iVar2 != 0x200df008; iVar2 = *(int *)(iVar2 + 4)) {
      if (((*(byte *)(iVar2 + 8) == bVar8) && (iVar9 == *(int *)(iVar2 + 0x14))) &&
         (iVar7 = FUN_0c130b48(*(undefined4 *)(iVar2 + 0x10),uVar5,iVar9), iVar7 == 0)) {
        FUN_0c144f08(0x200df010);
        iVar9 = puVar6[0xb];
        *(int *)(iVar2 + 0xc) = iVar9;
        if (iVar9 < 0) {
          uStack_54 = *(undefined4 *)(iVar2 + 0x18);
          iStack_58 = iVar9;
          FUN_0c130d20(4,0x2cc12344,0x2cc10980,0x2cd49db8);
          FUN_0c644688(*(undefined1 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0x14));
        }
        if (*(code **)(param_5 + 0x10) != (code *)0x0) {
          (**(code **)(param_5 + 0x10))(*(undefined4 *)(param_5 + 0xc),puVar6[0xb]);
        }
        goto LAB_0c644a6e;
      }
    }
    FUN_0c144f08(0x200df010);
    FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(param_5 + 4),*(undefined2 *)(param_5 + 8));
    param_2 = (byte *)(uint)*param_5;
  }
  *ppbVar10 = param_2;
  FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49db8);
  if (*(code **)(param_5 + 0x10) != (code *)0x0) {
    (**(code **)(param_5 + 0x10))(*(undefined4 *)(param_5 + 0xc),0xffffffff);
  }
LAB_0c644a6e:
  aod_alarm_cb(*(undefined4 *)(param_5 + 4));
  aod_alarm_cb(param_5);
  return;
}


