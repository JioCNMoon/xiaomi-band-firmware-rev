// render_devices_view_sync @ 0xc134a3c  (thumb)

undefined4 render_devices_view_sync(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int aiStack_2c [3];
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_0c45c87c(param_1,5);
    }
    aiStack_2c[1] = 0;
    aiStack_2c[2] = 0;
    aiStack_2c[0] = param_2;
    iVar1 = draw_message_empty(aiStack_2c);
    while (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xc);
      iVar1 = draw_message_empty(aiStack_2c);
      puVar4 = *(undefined4 **)(iVar3 + 8);
      while (puVar4 != (undefined4 *)0x0) {
        uVar2 = *puVar4;
        puVar4 = (undefined4 *)puVar4[2];
        iVar3 = (*param_4)(param_1,uVar2,param_3);
        if (iVar3 == 1) {
          if (*(int *)(param_1 + 0x74) != 0) {
            page_clicked_cb(param_1,5);
          }
          return 1;
        }
      }
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      page_clicked_cb(param_1,5);
    }
  }
  return 0;
}


