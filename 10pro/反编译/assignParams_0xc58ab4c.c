// assignParams @ 0xc58ab4c  (FUN_0c3a2658)

void assignParams(void)

{
  undefined2 uVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_30;
  
  iStack_30 = func_0x0c4c8310();
  if (iStack_30 == 0) {
    uVar1 = 3;
  }
  else if (iStack_30 == 2) {
    uVar1 = 2;
  }
  else if (iStack_30 == 6) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0xe;
  uStack_38 = uVar1;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


