// send_mouse @ 0xc164c28  (FUN_0c3a2658)

void send_mouse(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = param_4;
  func_0x0c4c91d8(0x10);
  uVar1 = func_0x0c164c1c();
  iStack_c = 0;
  uStack_8 = param_3;
  func_0x0c12a308(0x20100778,&iStack_c);
  if ((iStack_c < 1) && (iVar2 = func_0x0c12a3ec(0x20100778), iVar2 < 0)) {
    func_0x0c130d20(2,0x2ccd054b,iVar2,iStack_c,uVar1);
  }
  return;
}


