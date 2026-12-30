// FUN_0c5b66ba @ 0xc5b66ba  (thumb)

void FUN_0c5b66ba(int param_1)

{
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  piRam20120110 = *(int **)(param_1 + 0xc);
  if (piRam20120110 != (int *)0x0) {
    piRam20120110 = (int *)*piRam20120110;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_30 = 0x20120110;
  uStack_36 = 0x2b;
  (*pcRam200eb6e8)(auStack_3c);
  if (iRam20120138 != 0) {
    func_0x0c4c8c08();
    iRam20120138 = 0;
  }
  return;
}


