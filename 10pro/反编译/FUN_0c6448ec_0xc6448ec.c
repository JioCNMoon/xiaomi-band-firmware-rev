// FUN_0c6448ec @ 0xc6448ec  (thumb)

void FUN_0c6448ec(void)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint in_r3;
  undefined1 uVar8;
  byte *unaff_r8;
  byte *unaff_r9;
  int iVar9;
  byte *in_stack_00000000;
  uint in_stack_00000020;
  int iStack_30;
  undefined4 uStack_2c;
  undefined2 *puStack_24;
  
  if ((int)((0x185U >> (in_r3 & 0xff)) << 0x1f) < 0) {
    FUN_0c64481c();
    aod_alarm_cb();
    return;
  }
  in_stack_00000000 = unaff_r8;
  FUN_0c130d20(6,0x2cc122c8,0x2cb9da58,0x2cd49e08);
  iVar2 = hostname();
  if (iVar2 != 0) {
    in_stack_00000000 = unaff_r9;
    FUN_0c130d20(3,0x2cc122f0,0x2cc10980,0x2cd49e08);
  }
  aod_alarm_cb();
  if (unaff_r8 == (byte *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 10;
  }
  puVar3 = (undefined2 *)report_screen_on_count_power_event(0x90);
  if (puVar3 == (undefined2 *)0x0) {
    iVar2 = FUN_0c124180(0x2cc12258,0x125,0);
  }
  else {
    *(undefined1 *)((int)puVar3 + 9) = uVar8;
    *puVar3 = 0x33;
    *(undefined1 *)(puVar3 + 4) = 1;
    iVar2 = report_screen_on_count_power_event(0x100);
    if (iVar2 != 0) {
      uVar4 = FUN_0c70fef0(0x51,puVar3,iVar2,0x100);
      if (uVar4 != 0) {
        uVar5 = FUN_0c6469d0();
        in_stack_00000000 = &UNK_0c70464d;
        FUN_0c718698(uVar5,iVar2,uVar4 & 0xffff,0);
      }
      aod_alarm_cb(puVar3);
      aod_alarm_cb(iVar2);
      return;
    }
  }
  FUN_0c124180(0x2cc12258,0x12a,iVar2);
  if ((int)puVar3 < 0xd4) {
    puVar6 = (undefined4 *)(in_stack_00000020 >> 0x11);
    register0x00000054 = (BADSPACEBASE *)&iStack_30;
    puStack_24 = puVar3;
    FUN_0c221d24(puVar6,extraout_r1,0x58);
    unaff_r8 = (byte *)*puVar6;
    bVar1 = *unaff_r8;
    uVar5 = *(undefined4 *)(unaff_r8 + 4);
    iVar9 = *(int *)(unaff_r8 + 8);
    FUN_0c129b1c(0x200df010);
    for (iVar2 = iRam200df00c; iVar2 != 0x200df008; iVar2 = *(int *)(iVar2 + 4)) {
      if (((*(byte *)(iVar2 + 8) == bVar1) && (iVar9 == *(int *)(iVar2 + 0x14))) &&
         (iVar7 = FUN_0c130b48(*(undefined4 *)(iVar2 + 0x10),uVar5,iVar9), iVar7 == 0)) {
        FUN_0c144f08(0x200df010);
        iVar9 = puVar6[0xb];
        *(int *)(iVar2 + 0xc) = iVar9;
        if (iVar9 < 0) {
          uStack_2c = *(undefined4 *)(iVar2 + 0x18);
          iStack_30 = iVar9;
          FUN_0c130d20(4,0x2cc12344,0x2cc10980,0x2cd49db8);
          FUN_0c644688(*(undefined1 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0x14));
        }
        if (*(code **)(unaff_r8 + 0x10) != (code *)0x0) {
          (**(code **)(unaff_r8 + 0x10))(*(undefined4 *)(unaff_r8 + 0xc),puVar6[0xb]);
        }
        goto LAB_0c644a6e;
      }
    }
    FUN_0c144f08(0x200df010);
    FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(unaff_r8 + 4),*(undefined2 *)(unaff_r8 + 8));
    puVar3 = (undefined2 *)(uint)*unaff_r8;
  }
  *(undefined2 **)register0x00000054 = puVar3;
  FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49db8);
  if (*(code **)(unaff_r8 + 0x10) != (code *)0x0) {
    (**(code **)(unaff_r8 + 0x10))(*(undefined4 *)(unaff_r8 + 0xc),0xffffffff);
  }
LAB_0c644a6e:
  aod_alarm_cb(*(undefined4 *)(unaff_r8 + 4));
  aod_alarm_cb(unaff_r8);
  return;
}


