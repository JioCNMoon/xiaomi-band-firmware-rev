// FUN_0c19ba4c @ 0xc19ba4c  (thumb)

void FUN_0c19ba4c(int param_1)

{
  float fVar1;
  undefined1 auStack_f8 [36];
  int iStack_d4;
  char cStack_be;
  char cStack_bb;
  byte bStack_b8;
  float fStack_a8;
  float fStack_a4;
  
  func_0x0c4349f0(auStack_f8,param_1 + 0xa8,0xe8);
  if (iStack_d4 == -1) {
    iStack_d4 = 0;
  }
  if (cStack_be == -1) {
    cStack_be = '\0';
  }
  if (cStack_bb == -1) {
    cStack_bb = '\0';
  }
  fVar1 = (float)(uint)bStack_b8;
  if (fVar1 == 3.57331e-43) {
    fVar1 = 0.0;
    bStack_b8 = 0;
  }
  if (fStack_a8 <= -65535.0) {
    fVar1 = 0.0;
    fStack_a8 = 0.0;
  }
  if (fStack_a4 < 65535.0 == NAN(fStack_a4)) {
    fVar1 = 0.0;
  }
  if (fStack_a4 < 65535.0 == NAN(fStack_a4)) {
    fStack_a4 = fVar1;
  }
  FUN_0c187aaa(0x2c674ca0,*(undefined4 *)(param_1 + 0xc),auStack_f8);
  return;
}


