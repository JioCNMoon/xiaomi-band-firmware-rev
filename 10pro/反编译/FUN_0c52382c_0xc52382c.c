// FUN_0c52382c @ 0xc52382c  (FUN_0c3a2658)

void FUN_0c52382c(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [36];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar1 = func_0x0c31b204(0x2cb95c6c,auStack_30,0x20);
  if (iVar1 == 0) {
    func_0x0c130d20(6,0x2cbc7aac,0x2cbc7a94,0x2cd2ddf8,0);
  }
  else {
    iVar2 = func_0x0c12bcd8(auStack_30);
    iVar1 = iVar2;
    func_0x0c130d20(6,0x2cbc7aac,0x2cbc7a94,0x2cd2ddf8,iVar2);
    if (2 < iVar2) {
      func_0x0c130d20(3,0x2cbc7ac8,0x2cbc7a94,0x2cd2ddf8,iVar1);
      func_0x0c4c8980(auStack_30,0,0x20);
      func_0x0c12bd34(0,auStack_30,10);
      func_0x0c31b160(0x2cb95c6c,auStack_30,0x20);
      return;
    }
  }
  return;
}


