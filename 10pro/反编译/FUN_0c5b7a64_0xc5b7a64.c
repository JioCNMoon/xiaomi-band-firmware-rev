// FUN_0c5b7a64 @ 0xc5b7a64  (thumb)

void FUN_0c5b7a64(int param_1)

{
  int aiStack_40 [11];
  
  aiStack_40[5] = 0;
  aiStack_40[6] = 0;
  aiStack_40[7] = 0;
  aiStack_40[8] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[4] = 0;
  aiStack_40[0] = 0;
  aiStack_40[3] = 0;
  aiStack_40[9] = 0;
  FUN_0c141fe0(1,aiStack_40);
  if (param_1 == 0) {
    param_1 = 2;
  }
  else if (param_1 != 1) {
    param_1 = 3;
  }
  aiStack_40[4] = 1;
  aiStack_40[5] = param_1;
  FUN_0c9e447c(8,1,uRam20120140,uRam20120144,aiStack_40[0] - iRam20120148,aiStack_40 + 4,6);
  FUN_0c5b79e8();
  return;
}


