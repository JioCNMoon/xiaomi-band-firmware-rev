// FUN_0c5f8158 @ 0xc5f8158  (thumb)

void FUN_0c5f8158(int param_1)

{
  if (param_1 != 0xe) {
    FUN_0c130d20(3,0x2cc00574,param_1);
    return;
  }
  if (pcRam201253b0 != (code *)0x0) {
    (*pcRam201253b0)();
    return;
  }
  FUN_0c130d20(3,0x2cc00558);
  return;
}


