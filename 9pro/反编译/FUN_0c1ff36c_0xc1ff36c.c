// FUN_0c1ff36c @ 0xc1ff36c  (thumb)

void FUN_0c1ff36c(int param_1)

{
  int *piVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_30;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    piVar1 = *(int **)(param_1 + 0xc);
    if (*piVar1 != 0) {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0x1b0001;
      piStack_30 = piVar1;
      FUN_0c3ca7b4(auStack_3c);
    }
  }
  return;
}


