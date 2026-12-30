// FUN_0c248d30 @ 0xc248d30  (thumb)

void FUN_0c248d30(int param_1,char param_2)

{
  char cVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  char cStack_14f;
  char cStack_14e;
  undefined1 uStack_14d;
  char cStack_14c;
  undefined1 uStack_14b;
  char cStack_14a;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  func_0x0c4349c0(auStack_160,0,0x150);
  param_2 = '\x02' - param_2;
  auStack_160[0] = 0x42a02;
  uStack_158 = 0x23;
  uStack_150 = 1;
  cVar1 = cStack_14f;
  if (param_1 == 2) {
    uStack_14d = 1;
    cStack_14c = param_2;
  }
  else if (param_1 == 3) {
    uStack_14b = 1;
    cStack_14a = param_2;
  }
  else {
    cVar1 = param_2;
    if (param_1 == 1) {
      cVar1 = cStack_14f;
      cStack_14e = param_2;
    }
  }
  cStack_14f = cVar1;
  FUN_0c44f53e(auStack_160);
  return;
}


