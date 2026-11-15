// refresh_timer_cb @ 0xc69e808  (FUN_0c3a2658)

int refresh_timer_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c36f054(0x354);
  if (iVar1 == 0) {
    func_0x0c36f218(4,0x2ccd0b29,0x2ccd0b2f,(int)cRam2cd5489c,0x2ccd0b29,param_2);
  }
  else {
    func_0x0c695080(iVar1,0xc);
    func_0x0c695080(iVar1 + 4,0xc);
    func_0x0c695080(iVar1 + 8,200);
    func_0x0c695080(iVar1 + 0xc,200);
    uVar2 = func_0x0c69fea4();
    *(undefined4 *)(iVar1 + 0x350) = uVar2;
    func_0x0c69e794(iVar1);
  }
  return iVar1;
}


