// FUN_0c59261c @ 0xc59261c  (thumb)

void FUN_0c59261c(int param_1)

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
    uStack_38 = 4;
    uStack_30 = 3;
  }
  else if (iVar1 == 1) {
    uStack_38 = 4;
    uStack_30 = 4;
  }
  else if (iVar1 == 2) {
    uStack_38 = 4;
    uStack_30 = 5;
  }
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


