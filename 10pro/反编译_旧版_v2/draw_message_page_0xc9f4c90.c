// draw_message_page @ 0xc9f4c90  (FUN_0c3a2658)

undefined4 draw_message_page(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x70008;
  uVar2 = 3;
  uStack_ac = 3;
  func_0x0c130d20(6,0x2ccbc5d4,0x2cbf5f50,0x2cdc235c,8,3);
  iVar1 = func_0x0c9f7254(&uStack_b0);
  if (-1 < iVar1) {
    return 1;
  }
  func_0x0c130d20(3,0x2ccbc5ec,0x2cbf5f50,0x2cdc235c,iVar1,uVar2);
  return 0;
}


