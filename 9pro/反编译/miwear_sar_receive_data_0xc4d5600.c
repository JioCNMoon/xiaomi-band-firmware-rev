// miwear_sar_receive_data @ 0xc4d5600  (thumb)

void miwear_sar_receive_data
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [12];
  undefined2 uStack_8c;
  int iStack_88;
  undefined2 uStack_84;
  undefined1 auStack_82 [34];
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b6530,0x2c7b6768,param_4,param_5,param_7);
  }
  puVar2 = (undefined4 *)hula_hoop(0x170);
  if (puVar2 == (undefined4 *)0x0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b62b0);
    if (iVar4 != 0) {
      FUN_0c06aeb8(6,0x2c7b6578);
      return;
    }
  }
  else {
    func_0x0c4349f0(auStack_82,param_2,param_3);
    *(char *)(puVar2 + 4) = (char)param_4;
    iVar4 = param_7;
    if (param_7 != 0) {
      iVar4 = 1;
    }
    *(undefined1 *)((int)puVar2 + 0x13) = 1;
    uStack_84 = (undefined2)param_3;
    *puVar2 = 0x180016;
    *(undefined2 *)(puVar2 + 2) = 2;
    *(char *)(puVar2 + 6) = (char)iVar4;
    puVar2[3] = &uStack_84;
    puVar2[5] = param_5;
    puVar2[7] = param_7;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    func_0x0c5131a8(auStack_98,&uStack_60,0x40);
    iVar4 = func_0x0c5138d0(auStack_98,0x2c7cd844,puVar2);
    if (iVar4 == 0) {
      FUN_0c0e0aa0(puVar2);
      iVar4 = FUN_0c4ca1c8(0x2c7b62b0);
      if (iVar4 != 0) {
        if (iStack_88 == 0) {
          iStack_88 = 0x2c7afa4c;
        }
        draw_alipay_select_list(0x2c7b65c0,iStack_88);
        return;
      }
    }
    else {
      FUN_0c0e0aa0(puVar2);
      iVar4 = FUN_0c4cdc20(*(undefined2 *)(param_1 + 0xe),&uStack_60,uStack_8c,0,0);
      if (iVar4 == 0) {
        uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
        if (3 < uVar1) {
          draw_alipay_select_list(0x2c7b6628);
          return;
        }
      }
      else {
        iVar3 = FUN_0c4ca1c8(0x2c7b62b0);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b65e8,iVar4);
        }
      }
    }
  }
  return;
}


