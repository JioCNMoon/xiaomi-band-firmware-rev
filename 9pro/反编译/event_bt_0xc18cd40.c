// event_bt @ 0xc18cd40  (thumb)

void event_bt(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x44))();
  iVar2 = detail_get_time();
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6724e4,0x2c6710ab,uVar1);
  }
  else {
    (**(code **)(*param_1 + 0x54))(param_1,0x2c6724f5);
    FUN_0c18795c(param_1,0x2c673034,0,0,0);
    FUN_0c18795c(param_1,0x2c63c578,0,0,0);
    FUN_0c18795c(param_1,0x2c673024,0,0,0);
    FUN_0c18795c(param_1,0x2c67303c,0,0,0);
    FUN_0c18795c(param_1,0x2c673054,0,0,0);
    FUN_0c18795c(param_1,0x2c67305c,0,0,0);
    FUN_0c18795c(param_1,0x2c67306c,0,0,0);
    FUN_0c18795c(param_1,0x2c673044,0,0,0);
    FUN_0c18795c(param_1,0x2c67302c,0,0,0);
  }
  return;
}


