// FUN_0c48f8d0 @ 0xc48f8d0  (FUN_0c3a2658)

void FUN_0c48f8d0(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if ((iRam20111d9c < 0xc) && (iVar1 = func_0x0c48f850(), iVar1 != 0)) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160032;
    uStack_30 = 0x20111d9c;
    (*pcRam200eb6e4)(auStack_3c);
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160031;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


