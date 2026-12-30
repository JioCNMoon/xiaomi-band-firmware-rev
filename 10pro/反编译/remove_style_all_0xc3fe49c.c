// remove_style_all @ 0xc3fe49c  (thumb)

void remove_style_all(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  undefined1 uStack_98;
  
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 5;
  uStack_c8 = 0x11;
  iVar1 = FUN_0c31ae94(0x2cb87c34,1);
  uStack_98 = iVar1 == 1;
  uVar2 = FUN_0c31ae94(0x2cb87c34);
  FUN_0c130d20(3,0x2cb87c50,0x2cb877e8,0x2cd19810,uVar2,uStack_98);
  PcCmd(auStack_d0);
  return;
}


