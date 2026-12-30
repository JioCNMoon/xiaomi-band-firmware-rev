// FUN_0c6448cc @ 0xc6448cc  (thumb)

void FUN_0c6448cc(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined2 *unaff_r4;
  undefined1 uVar9;
  int unaff_r5;
  int unaff_r6;
  byte *unaff_r8;
  int iVar10;
  char in_NG;
  byte *in_stack_00000000;
  uint in_stack_00000020;
  int iStack_30;
  undefined4 uStack_2c;
  undefined2 *puStack_24;
  byte *pbStack_20;
  uint uStack_1c;
  
  if (in_NG == '\0') {
    return;
  }
  pbVar2 = (byte *)async_complete_screen_state_change(1);
  if (pbVar2 == (byte *)0x0) {
    puVar4 = (undefined2 *)FUN_0c124180(0x2cc12258,0x106,0);
  }
  else {
    func_0x0c4c8db0(pbVar2,unaff_r6 + 1,unaff_r5 + -1);
    uVar8 = (int)unaff_r4 - 3U & 0xff;
    if ((uVar8 < 9) && ((int)((0x185U >> uVar8) << 0x1f) < 0)) {
      FUN_0c64481c(pbVar2);
      aod_alarm_cb(pbVar2);
      return;
    }
    in_stack_00000000 = unaff_r8;
    FUN_0c130d20(6,0x2cc122c8,0x2cb9da58,0x2cd49e08);
    iVar3 = hostname(pbVar2);
    if (iVar3 != 0) {
      in_stack_00000000 = pbVar2;
      FUN_0c130d20(3,0x2cc122f0,0x2cc10980,0x2cd49e08);
    }
    aod_alarm_cb(pbVar2);
    if (unaff_r8 != (byte *)0x0) {
      unaff_r5 = 10;
    }
    uVar9 = (undefined1)unaff_r5;
    if (unaff_r8 == (byte *)0x0) {
      uVar9 = 0;
    }
    puVar4 = (undefined2 *)report_screen_on_count_power_event(0x90);
    unaff_r4 = puVar4;
    if (puVar4 != (undefined2 *)0x0) {
      *(undefined1 *)((int)puVar4 + 9) = uVar9;
      *puVar4 = 0x33;
      *(undefined1 *)(puVar4 + 4) = 1;
      iVar3 = report_screen_on_count_power_event(0x100);
      if (iVar3 != 0) {
        uVar8 = FUN_0c70fef0(0x51,puVar4,iVar3,0x100);
        if (uVar8 != 0) {
          uVar5 = FUN_0c6469d0();
          in_stack_00000000 = &UNK_0c70464d;
          FUN_0c718698(uVar5,iVar3,uVar8 & 0xffff,0);
        }
        aod_alarm_cb(puVar4);
        aod_alarm_cb(iVar3);
        return;
      }
      goto LAB_0c6449d6;
    }
  }
  iVar3 = FUN_0c124180(0x2cc12258,0x125,puVar4);
LAB_0c6449d6:
  FUN_0c124180(0x2cc12258,0x12a,iVar3);
  if ((int)unaff_r4 < 0xd4) {
    puVar6 = (undefined4 *)(in_stack_00000020 >> 0x11);
    uStack_1c = in_stack_00000020;
    register0x00000054 = (BADSPACEBASE *)&iStack_30;
    puStack_24 = unaff_r4;
    pbStack_20 = pbVar2;
    FUN_0c221d24(puVar6,extraout_r1,0x58);
    unaff_r8 = (byte *)*puVar6;
    bVar1 = *unaff_r8;
    uVar5 = *(undefined4 *)(unaff_r8 + 4);
    iVar10 = *(int *)(unaff_r8 + 8);
    FUN_0c129b1c(0x200df010);
    for (iVar3 = iRam200df00c; iVar3 != 0x200df008; iVar3 = *(int *)(iVar3 + 4)) {
      if (((*(byte *)(iVar3 + 8) == bVar1) && (iVar10 == *(int *)(iVar3 + 0x14))) &&
         (iVar7 = FUN_0c130b48(*(undefined4 *)(iVar3 + 0x10),uVar5,iVar10), iVar7 == 0)) {
        FUN_0c144f08(0x200df010);
        iVar10 = puVar6[0xb];
        *(int *)(iVar3 + 0xc) = iVar10;
        if (iVar10 < 0) {
          uStack_2c = *(undefined4 *)(iVar3 + 0x18);
          iStack_30 = iVar10;
          FUN_0c130d20(4,0x2cc12344,0x2cc10980,0x2cd49db8);
          FUN_0c644688(*(undefined1 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x10),
                       *(undefined4 *)(iVar3 + 0x14));
        }
        if (*(code **)(unaff_r8 + 0x10) != (code *)0x0) {
          (**(code **)(unaff_r8 + 0x10))(*(undefined4 *)(unaff_r8 + 0xc),puVar6[0xb]);
        }
        goto LAB_0c644a6e;
      }
    }
    FUN_0c144f08(0x200df010);
    FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(unaff_r8 + 4),*(undefined2 *)(unaff_r8 + 8));
    unaff_r4 = (undefined2 *)(uint)*unaff_r8;
  }
  *(undefined2 **)register0x00000054 = unaff_r4;
  FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49db8);
  if (*(code **)(unaff_r8 + 0x10) != (code *)0x0) {
    (**(code **)(unaff_r8 + 0x10))(*(undefined4 *)(unaff_r8 + 0xc),0xffffffff);
  }
LAB_0c644a6e:
  aod_alarm_cb(*(undefined4 *)(unaff_r8 + 4));
  aod_alarm_cb(unaff_r8);
  return;
}


