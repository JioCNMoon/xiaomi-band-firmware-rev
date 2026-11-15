//  @ 0xc206e44  (thumb)

void FUN_0c206e44(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c1bba44();
  func_0x0c1bba44();
  func_0x0c1bba44();
  iVar1 = FUN_0c1debbc();
  func_0x0c2eee14(iVar1,0x200ca518,0x99);
  func_0x0c1baf58(iVar1,0x11e,0x27d1);
  func_0x0c434f78(iVar1,0x3a);
  func_0x0c1c308a(iVar1,2);
  func_0x0c1bafe2(iVar1,2);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c303a(iVar1,uVar2);
  uVar2 = func_0x0c0645e0(0x2c693fd1);
  vibrate_custom_timer_cb(iVar1,uVar2);
  func_0x0c1bc880(iVar1);
  if (0x39 < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
    func_0x0c1baf58(iVar1,0x158,0x3a);
    get_connect_state(iVar1);
  }
  FUN_0c1f0008();
  return;
}


