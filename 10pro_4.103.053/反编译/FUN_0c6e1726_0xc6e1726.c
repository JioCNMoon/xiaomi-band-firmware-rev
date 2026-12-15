// FUN_0c6e1726 @ 0xc6e1726  (thumb)

bool FUN_0c6e1726(void)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  
  iVar1 = FUN_0c6e00c8();
  if (iVar1 == 0) {
    return false;
  }
  if (iVar1 == 0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c0 = 0x28;
  uStack_c8 = 0x35;
  auStack_d8[0] = 0x1b;
  iVar1 = FUN_0c9875a0(iVar1,auStack_d8,&UNK_0c9858f1,0,0);
  return iVar1 < 1;
}


