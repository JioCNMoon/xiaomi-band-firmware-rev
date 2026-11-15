// alarm_page_msgbox_set_content @ 0xc9f4d04  (FUN_0c3a2658)

undefined4 alarm_page_msgbox_set_content(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined2 uStack_a6;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  undefined4 uStack_a0;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x80009;
  uVar2 = param_1;
  func_0x0c130d20(6,0x2ccbc614,0x2cbf5f50,0x2cdc2340,9,param_1);
  uStack_a8 = 1;
  uStack_a6 = 0x60;
  uStack_a4 = 1;
  uStack_a2 = 0x60;
  uStack_a0 = 0;
  uStack_ac = param_1;
  iVar1 = func_0x0c9f7254(&uStack_b0);
  if (-1 < iVar1) {
    return 1;
  }
  func_0x0c130d20(3,0x2ccbc5ec,0x2cbf5f50,0x2cdc2340,iVar1,uVar2);
  return 0;
}


