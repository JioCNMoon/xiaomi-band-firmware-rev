// FUN_0c54fc40 @ 0xc54fc40  (thumb)

void FUN_0c54fc40(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c545044();
    if (iVar1 != 0) {
      if (iRam2011ad84 != 0) {
        FUN_0c98151c();
        iRam2011ad84 = 0;
      }
      FUN_0c543ca4();
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x210002;
      (*pcRam200eb6e0)(auStack_3c);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb919c,0x2cbd229c,0x2cd35edc);
  return;
}


