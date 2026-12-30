// FUN_0c2ea5ec @ 0xc2ea5ec  (thumb)

void FUN_0c2ea5ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined1 auStack_44 [16];
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar3 = *param_1;
  uStack_20 = param_4;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    fusion_center_page_control_next(iVar3 + 0xb4);
    *puVar1 = *(undefined4 *)(iVar3 + 0xec);
    puVar1[1] = (undefined4 *)(iVar3 + 0xec);
    *(undefined4 **)(*(int *)(iVar3 + 0xec) + 4) = puVar1;
    *(undefined4 **)(iVar3 + 0xec) = puVar1;
    FUN_0c21cdc4(iVar3 + 0xb4);
    FUN_0c2215a4(iVar3 + 0x40);
    return;
  }
  uVar4 = 0xc2ea645;
  puVar2 = puVar1;
  uVar5 = FUN_0c124180(0x2cb52dd8,0x13b);
  uStack_4c = (undefined4)((ulonglong)uVar5 >> 0x20);
  puStack_48 = puVar2;
  puStack_34 = puVar1;
  iStack_30 = iVar3;
  uStack_2c = param_3;
  puStack_28 = &uStack_20;
  uStack_24 = uVar4;
  FUN_0c21ce98(auStack_44,0);
  iVar3 = *(int *)uVar5;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = &UNK_0c3aa191;
    puVar1[3] = &uStack_4c;
    fusion_center_page_control_next(iVar3 + 0xb4);
    *puVar1 = *(undefined4 *)(iVar3 + 0xec);
    puVar1[1] = (undefined4 *)(iVar3 + 0xec);
    *(undefined4 **)(*(int *)(iVar3 + 0xec) + 4) = puVar1;
    *(undefined4 **)(iVar3 + 0xec) = puVar1;
    FUN_0c21cdc4(iVar3 + 0xb4);
    FUN_0c2215a4(iVar3 + 0x40);
    cHdI(auStack_44);
    FUN_0c21ceb4(auStack_44);
    return;
  }
  FUN_0c124180(0x2cb52dd8,0x13b,0);
  FUN_0c2f5340(1,&UNK_0c2ea90c,(uint)auStack_50 >> 0x10);
  return;
}


