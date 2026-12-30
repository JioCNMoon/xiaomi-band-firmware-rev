// FUN_0c220e24 @ 0xc220e24  (thumb)

void FUN_0c220e24(int param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x642902;
  if (param_1 != 1) {
    param_1 = (uint)(param_1 == 4) * 2;
  }
  iVar1 = FUN_0c220dd0(param_1,1);
  if (iVar1 == 0) {
    uStack_158 = 3;
  }
  else {
    uStack_158 = 0;
  }
  FUN_0c44f53e(auStack_160);
  return;
}


