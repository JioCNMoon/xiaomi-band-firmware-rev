// file_poll @ 0xc5e3454  (FUN_0c3a2658)

void file_poll(void)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  
  if ((char)uRam201243b8 == '\0') {
    uVar2 = _uRam201243c8;
  }
  else {
    uRam201243b0 = CONCAT44(uRam201243c4,uRam201243c0);
    func_0x0c130d20(6,0x2cbf8ae0,0x2cbf71b0,0x2cd42e98,uRam201243b0);
    func_0x0c5e2d28();
    uVar2 = _uRam201243c8;
  }
  if ((char)uRam201243c8 == '\0') {
    cRam201243ca = (char)(uVar2 >> 0x10);
  }
  else {
    uRam201243c8._1_1_ = (undefined1)(uVar2 >> 8);
    uVar3 = uRam201243c8._1_1_;
    uRam201243a8 = uRam201243c8._1_1_;
    _uRam201243c8 = uVar2;
    func_0x0c130d20(6,0x2cbf8af4,0x2cbf71b0,0x2cd42e98,uVar3);
    uVar2 = _uRam201243c8;
  }
  bVar1 = cRam201243ca != '\0';
  _uRam201243c8 = uVar2;
  if (bVar1) {
    uRam201243cb = (undefined1)(uVar2 >> 0x18);
    uVar3 = uRam201243cb;
    uRam201243a9 = uRam201243cb;
    func_0x0c130d20(6,0x2cbf8b0c,0x2cbf71b0,0x2cd42e98,uVar3);
  }
  if ((_uRam201243c8 & 0xff00ff) != 0) {
    epoll_pwait();
  }
  uRam201243b8 = 0;
  uRam201243bc = 0;
  uRam201243c0 = 0;
  uRam201243c4 = 0;
  _uRam201243c8 = 0;
  uRam201243cc = 0;
  uRam20124390 = 0;
  return;
}


