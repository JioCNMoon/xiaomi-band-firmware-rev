//  @ 0xc10f570  (thumb)

undefined4 FUN_0c10f570(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  while( true ) {
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a0ec(iVar1 + 0x1ac,0x2c64bb12,0x2c64cfcd);
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar1 + 0x1ac);
    iVar1 = func_0x0c06f4ac();
    iVar1 = func_0x0c069f94(auStack_11c,0xfa,iVar1 + 0xc4);
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(auStack_11c,0x2c64cfd9), iVar1 == 0)) break;
    uStack_120 = func_0x0c434888(auStack_11c);
    puStack_124 = auStack_11c;
    iVar1 = FUN_0c109f30(param_1,&UNK_0c17e315,&puStack_124,0x2c64cfdf,0);
    if ((iVar1 != 0) || (iVar1 = default_control_btn_click_handler(param_1,0,0,0,0,0), iVar1 != 0))
    {
      iVar1 = func_0x0c06f4ac();
      uVar2 = FUN_0c100cc8(param_1,0xffffffff,0);
      func_0x0c06a0ec(iVar1 + 0x1ac,0x2c706304,uVar2);
      iVar1 = func_0x0c06f4ac();
      func_0x0c06a2d0(iVar1 + 0x1ac);
    }
    FUN_0c0ffd16(param_1,0);
  }
  return 0;
}


