// FUN_0c5b3aa8 @ 0xc5b3aa8  (thumb)

void FUN_0c5b3aa8(void)

{
  int in_r3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  if (in_r3 == 0x13) {
    cubicIn(0x2cbec9ec);
    if (iRam20120070 == 0) goto LAB_0c5b3ac0;
  }
  else if (iRam20120070 == 0) goto LAB_0c5b3ac0;
  FUN_0c98151c();
  iRam20120070 = 0;
LAB_0c5b3ac0:
  if (iRam2012006c != 0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x2b;
    (*pcRam200eb6e0)(auStack_3c);
  }
  return;
}


