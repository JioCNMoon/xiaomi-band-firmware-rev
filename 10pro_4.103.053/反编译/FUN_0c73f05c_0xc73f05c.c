// FUN_0c73f05c @ 0xc73f05c  (thumb)

void FUN_0c73f05c(undefined4 param_1)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd9314;
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  func_0x0c597748(param_1);
  if (*(char *)(iRam2010cc90 + 0x2e) == '\0') {
    FUN_0c72cc90(0x41);
  }
  else {
    uStack_18 = 0x2cdd9314;
    FUN_0ca4ef40(6,0,0x2cc86630,0x2cc87ddc);
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 2;
  uStack_36 = 0x16;
  (*pcRam200eae90)(auStack_3c);
  return;
}


