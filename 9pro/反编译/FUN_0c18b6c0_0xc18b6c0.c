//  @ 0xc18b6c0  (thumb)

void FUN_0c18b6c0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if ((param_2 < 1) || (param_3 == (undefined4 *)0x0)) {
    func_0x0c06b0e8(3,0x2c671d66,0x2c6710ab,param_2);
  }
  else {
    puVar2 = param_3 + 1;
    func_0x0c06b0e8(7,0x2c671d77,0x2c6710ab,*param_3);
    func_0x0c4349c0(puVar2,0,0x18);
    func_0x0c2fe1f4(param_2,extraout_r1,0,0,0);
    iVar1 = func_0x0c2ff458(param_2,puVar2,0x18);
    if (iVar1 != 0x18) {
      watchface_manager_deal_edit_request(param_1,param_3);
      func_0x0c301460(param_2,extraout_r1_00,0,0);
      func_0x0c06b0e8(4,0x2c671d98,0x2c6710ab,*param_3,param_3[2]);
    }
    if (param_4 != 0) {
      param_3[5] = param_3[5] + 1;
    }
    uVar3 = widget_day22_enable();
    param_3[3] = (int)uVar3;
    func_0x0c2fe1f4(param_2,(int)((ulonglong)uVar3 >> 0x20),0,0,0);
    func_0x0c2ff076(param_2,puVar2,0x18);
  }
  return;
}


