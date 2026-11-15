// app_settings_state_init @ 0xc0e901e  (thumb)

void app_settings_state_init
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uStack_34;
  undefined1 auStack_32 [6];
  undefined2 uStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  
  uVar1 = FUN_0c0e9008(param_1,1);
  iVar2 = func_0x0c071170(param_4);
  if (iVar2 != 0) {
    func_0x0c4349f0(iVar2,param_3,param_4);
    func_0x0c4349f0(auStack_32,param_1);
    uStack_2c = (undefined2)*param_2;
    uStack_24 = (undefined2)param_4;
    uStack_34 = uVar1;
    iStack_28 = iVar2;
    func_0x0c4cd6a4(0x80,&uStack_34);
    func_0x0c070790(iVar2);
  }
  return;
}


