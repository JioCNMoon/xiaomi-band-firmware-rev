// FUN_0c5b7d38 @ 0xc5b7d38  (thumb)

void FUN_0c5b7d38(int param_1)

{
  int aiStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cbedb04,0x2cbe9948,0x2cd40164,param_1);
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  FUN_0c141fe0(1,aiStack_40);
  if (param_1 == 0) {
    param_1 = 2;
  }
  else if (param_1 != 1) {
    param_1 = 3;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  aiStack_40[4] = 3;
  aiStack_40[5] = param_1;
  FUN_0c9e447c(8,aiStack_40 + 4,uRam20120160,uRam20120164,aiStack_40[0] - iRam20120168,
               aiStack_40 + 4,6);
  FUN_0c5b79e8();
  return;
}


