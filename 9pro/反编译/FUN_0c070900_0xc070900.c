// FUN_0c070900 @ 0xc070900  (thumb)

int * FUN_0c070900(int *param_1,int param_2)

{
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0c4349c0(&iStack_30,0,0x18);
  FUN_0c070898(param_2,&UNK_0c0ef639,&iStack_30);
  iStack_30 = *(int *)(param_2 + 0x10);
  iStack_20 = iStack_20 + 8;
  if (iStack_30 != iStack_20 + iStack_1c) {
    FUN_0c064b8a(0x2c5e5a3a,0xaa,0);
  }
  *param_1 = iStack_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  param_1[4] = iStack_20;
  param_1[5] = iStack_1c;
  return param_1;
}


