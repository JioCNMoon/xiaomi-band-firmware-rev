// event_handler @ 0xc18e200  (thumb)

void event_handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  detail_get_time(0x2c6727a5);
  iVar1 = FUN_0c18da68(param_1);
  if (iVar1 == 0) {
    FUN_0c186e0e(param_1);
    FUN_0c18a204(param_1 + 0x20);
    FUN_0c18795c(param_1,0x2c673054,0,0,0);
    FUN_0c18795c(param_1,0x2c67305c,0,0,0);
    FUN_0c18795c(param_1,0x2c67302c,0,0,0);
    FUN_0c18795c(param_1,0x2c673034,0,0,0);
    FUN_0c18795c(param_1,0x2c67303c,0,0,0);
    FUN_0c18795c(param_1,0x2c67306c,0,0,0);
    FUN_0c18795c(param_1,0x2c63c580,0,0,0);
    FUN_0c18795c(param_1,0x2c63c568,0,0,0);
    add_section(param_1,0x3308);
    uVar2 = screen_status(0x2c67308c,0,0,1);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = FUN_0c1879d0(param_1,0x2c67301c,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = FUN_0c1879d0(param_1,0x2c673004,0,3);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  return;
}


