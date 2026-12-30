// FUN_0c595f18 @ 0xc595f18  (thumb)

void FUN_0c595f18(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  func_0x0c4c8980(auStack_3c,0,0x2c);
  iVar1 = *(int *)(param_1 + 0xc);
  uStack_36 = 0x51;
  if (iVar1 == 0) {
    uStack_38 = 8;
    uStack_30 = 6;
  }
  else if (iVar1 == 1) {
    uStack_38 = 8;
    uStack_30 = 7;
  }
  else if (iVar1 == 3) {
    uStack_38 = 8;
    uStack_30 = 8;
  }
  else if (iVar1 == 2) {
    uStack_38 = 8;
    uStack_30 = 9;
  }
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


