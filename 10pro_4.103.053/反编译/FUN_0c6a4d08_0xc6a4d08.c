// FUN_0c6a4d08 @ 0xc6a4d08  (thumb)

void FUN_0c6a4d08(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c597408();
  if (iVar1 == 3) {
    uVar2 = 1;
  }
  else if (iVar1 == 4) {
    uVar2 = 2;
  }
  else if (iVar1 == 5) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_0c6a354c();
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 5;
  uStack_30 = uVar2;
  (*pcRam200eae94)(auStack_3c);
  FUN_0c8a2bdc(uRam20108bc8,uRam20108bcc);
  FUN_0c8a991c(0x140000);
  return;
}


