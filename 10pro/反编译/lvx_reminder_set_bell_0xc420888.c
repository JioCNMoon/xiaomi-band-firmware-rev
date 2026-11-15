// lvx_reminder_set_bell @ 0xc420888  (FUN_0c3a2658)

int lvx_reminder_set_bell(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [260];
  
  uVar1 = uRam200cf464;
  func_0x0c4c8980(auStack_118,0,0x100);
  func_0x0c12a8bc(auStack_118,0x100,0x2cb417c4,0x2010e890);
  uRam200cf464 = 0x100;
  iVar2 = func_0x0c41eab0();
  if (iVar2 == 0) {
    iVar2 = func_0x0c6f893c(0x2010e890,0x200cf464,0x200cf460);
  }
  else {
    uVar3 = func_0x0c4c85b0();
    iVar2 = func_0x0c6f87ac(iVar2,uVar3,0x2010e890,0x200cf464,0x200cf460);
  }
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb921c4,0x2cb91c34,0x2cd1d54c,iVar2);
    uRam200cf464 = uVar1;
    func_0x0c12a8bc(0x2010e890,0x100,0x2cb417c4,auStack_118);
    return iVar2;
  }
  func_0x0c130d20(4,0x2cb91eb0,0x2cb91c34,0x2cd1d54c);
  return 0;
}


