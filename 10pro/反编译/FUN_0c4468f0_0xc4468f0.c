// FUN_0c4468f0 @ 0xc4468f0  (thumb)

undefined8 * FUN_0c4468f0(undefined8 *param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)report_screen_on_count_power_event(0x10);
    uVar1 = *(ushort *)(param_1 + 1);
    uVar6 = (uint)uVar1;
    uVar3 = report_screen_on_count_power_event(uVar6 << 5);
    *puVar2 = *param_1;
    *(ushort *)(puVar2 + 1) = uVar1;
    *(undefined4 *)((int)puVar2 + 0xc) = uVar3;
    uRam2010ff18 = uVar6;
    FUN_0c130d20(6,0x2cb97218,0x2cb9720c,0x2cd1f08c,uVar6);
    if (*(short *)(param_1 + 1) != 0) {
      iVar7 = 0;
      do {
        puVar8 = (undefined4 *)(*(int *)((int)param_1 + 0xc) + iVar7 * 0x20);
        *(undefined1 *)(*(int *)((int)puVar2 + 0xc) + iVar7 * 0x20 + 0x10) =
             *(undefined1 *)(puVar8 + 4);
        uVar3 = puVar8[7];
        iVar4 = *(int *)((int)puVar2 + 0xc) + iVar7 * 0x20;
        *(undefined4 *)(iVar4 + 0x18) = puVar8[6];
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
        uVar3 = puVar8[1];
        puVar5 = (undefined4 *)(*(int *)((int)puVar2 + 0xc) + iVar7 * 0x20);
        *puVar5 = *puVar8;
        puVar5[1] = uVar3;
        iVar4 = *(int *)((int)puVar2 + 0xc);
        uVar3 = FUN_0c1306b4(puVar8[2]);
        *(undefined4 *)(iVar4 + iVar7 * 0x20 + 8) = uVar3;
        *(undefined4 *)(*(int *)((int)puVar2 + 0xc) + iVar7 * 0x20 + 0xc) = puVar8[3];
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    return puVar2;
  }
  return (undefined8 *)0x0;
}


