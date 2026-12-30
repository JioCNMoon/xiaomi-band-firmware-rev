// FUN_0c651f48 @ 0xc651f48  (thumb)

undefined4
FUN_0c651f48(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  ushort *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined1 auStack_68 [68];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cb9da58,0x2cd4b920);
  iVar3 = FUN_0c64b194();
  if (iVar3 == 0) {
    return 7;
  }
  uVar7 = 0;
  FUN_0c126d90(0x2cc0aebc,param_3,param_4);
  uStack_88 = 0x80102;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  func_0x0c4c8db0((int)&uStack_88 + 3,param_3,param_4);
  uStack_94 = 0x30;
  uStack_a0 = 0x70000;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_98 = 0xf6000000;
  uStack_a4 = 0;
  uStack_9c = 0;
  uVar4 = FUN_0c64b180();
  iVar3 = FUN_0c2f118c(uVar4,&uStack_a4,&uStack_88,param_4 + 3U & 0xffff,0,0,0x200dfb60);
  if (iVar3 == 0) {
    uVar4 = 0x12;
  }
  else {
    *param_1 = iVar3;
    uRam20126d3c = 0;
    if (param_7 != (byte *)0x0) {
      bVar1 = param_7[0x16];
      uVar6 = (uint)*(ushort *)(param_7 + 4);
      bVar2 = *param_7;
      uVar8 = (uint)*(ushort *)(param_7 + 6);
      uVar9 = (uint)*(ushort *)(param_7 + 8);
      uStack_b8 = uVar6;
      uStack_b4 = uVar8;
      uStack_b0 = uVar9;
      uStack_a8 = (uint)bVar2;
      puVar5 = (ushort *)report_screen_on_count_power_event(bVar1 + 2);
      puStack_ac = puVar5;
      if (puVar5 == (ushort *)0x0) {
        FUN_0c130d20(3,0x2cc1663c,0x2cb9da58,0x2cd4b8dc);
      }
      else {
        func_0x0c4c8db0(puVar5 + 1,param_7 + 10,(uint)bVar1);
        *puVar5 = (ushort)bVar1;
        FUN_0c130d20(6,0x2cc16668,0x2cb9da58,0x2cd4b8dc,(uint)bVar2,uVar6,uVar8,uVar9);
        FUN_0c130d20(6,0x2cc166a4,0x2cb9da58,0x2cd4b8dc);
        if (*puStack_ac != 0) {
          do {
            FUN_0c130d20(6,0x2cc166d4,0x2cb9da58,0x2cd4b8dc,
                         *(undefined1 *)((int)puStack_ac + uVar7 + 2),uVar6,uVar8,uVar9);
            uVar7 = uVar7 + 1;
          } while (uVar7 < *puStack_ac);
        }
        iVar3 = FUN_0c9fdf38(0x14,0x16,&uStack_b8,0x14,auStack_68,0x40);
        if (iVar3 != 0) {
          FUN_0c648a1c(0xb,auStack_68,iVar3);
        }
        aod_alarm_cb(puStack_ac);
      }
    }
    FUN_0c223d1c(0x20126d40);
    uVar4 = 0;
  }
  return uVar4;
}


