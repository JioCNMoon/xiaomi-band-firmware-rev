// epoll_pwait @ 0xc5e2f0c  (FUN_0c3a2658)

void epoll_pwait(void)

{
  int iVar1;
  
  if ((char)sRam201243a8 == '\0') {
    func_0x0c4c7fa0(uRam20124398,0x2cbf8a3c);
  }
  else {
    func_0x0c4c7fa0(uRam20124398,0x2cbf8a14);
  }
  if (sRam201243a8._1_1_ == '\0') {
    func_0x0c4c7fa0(uRam2012439c,0x2cbf8a3c);
  }
  else {
    func_0x0c4c7fa0(uRam2012439c,0x2cbf8a14);
  }
  if (sRam201243a8 != 0) {
    func_0x0c4c7d88(uRam201243a0,0xff,0);
    func_0x0c4c7d88(uRam201243a4,0xff,0);
    iVar1 = func_0x0c4c86e0(uRam201243a0,0);
    if (iVar1 != 0) {
      func_0x0c4c8960(iVar1,2);
    }
    iVar1 = func_0x0c4c86e0(uRam201243a4,0);
    if (iVar1 != 0) {
      func_0x0c4c8960(iVar1,2);
    }
    func_0x0c5e2d28();
    return;
  }
  func_0x0c4c7d88(uRam201243a0,0x99,0);
  func_0x0c4c7d88(uRam201243a4,0x99,0);
  iVar1 = func_0x0c4c86e0(uRam201243a0,0);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,2);
  }
  iVar1 = func_0x0c4c86e0(uRam201243a4,0);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,2);
  }
  func_0x0c408af0(uRam200de238,0x2cb2de68);
  func_0x0c408b40(uRam200de238,uRam200de240);
  return;
}


