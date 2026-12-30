// unsubscribeHumidity @ 0xc2fcec8  (FUN_0c3a2658)

undefined4 unsubscribeHumidity(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c75b88c(0x200c9ef8);
  if (iVar1 == 0) {
    func_0x0c129b1c(0x200c9f20);
    uRam20104638 = func_0x0c2e9104(&UNK_0c1f8ff9);
    uRam20104634 = func_0x0c2e9104(&UNK_0c1f8ff9);
    func_0x0c144f08(0x200c9f20);
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55aec,0x2ccffa58,iVar1,in_r3);
  }
  return 1;
}


