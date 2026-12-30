// FUN_0c599588 @ 0xc599588  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c599588(int param_1)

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
    uStack_38 = 6;
  }
  else if (iVar1 == 1) {
    uStack_38 = 3;
  }
  else if (iVar1 == 2) {
    uStack_38 = 1;
    uStack_30 = 1;
  }
  else if (iVar1 == 3) {
    uStack_38 = 1;
    uStack_30 = 2;
  }
  (**(code **)(_FUN_0c5995dc + 4))(auStack_3c);
  return;
}


