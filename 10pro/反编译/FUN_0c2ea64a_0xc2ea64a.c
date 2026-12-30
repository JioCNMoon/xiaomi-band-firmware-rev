// FUN_0c2ea64a @ 0xc2ea64a  (thumb)

void FUN_0c2ea64a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  
  uStack_2c = param_4;
  uStack_28 = param_3;
  FUN_0c21ce98(auStack_24,0);
  iVar2 = *param_1;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = &UNK_0c3aa191;
    puVar1[3] = &uStack_2c;
    fusion_center_page_control_next(iVar2 + 0xb4);
    *puVar1 = *(undefined4 *)(iVar2 + 0xec);
    puVar1[1] = (undefined4 *)(iVar2 + 0xec);
    *(undefined4 **)(*(int *)(iVar2 + 0xec) + 4) = puVar1;
    *(undefined4 **)(iVar2 + 0xec) = puVar1;
    FUN_0c21cdc4(iVar2 + 0xb4);
    FUN_0c2215a4(iVar2 + 0x40);
    cHdI(auStack_24);
    FUN_0c21ceb4(auStack_24);
    return;
  }
  FUN_0c124180(0x2cb52dd8,0x13b,0);
  FUN_0c2f5340(1,&UNK_0c2ea90c,(uint)auStack_30 >> 0x10);
  return;
}


