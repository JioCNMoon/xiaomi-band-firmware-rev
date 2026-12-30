// on_signal @ 0xc1b5180  (thumb)

void on_signal(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_30;
  uint uStack_28;
  
  if (param_2 == 0x2c5eba9c) {
    if (*(int *)(param_1 + 0x10) == 0) {
      func_0x0c06b0e8(3,0x2c67b8df,0x2c67ae48);
    }
    else {
      fVar2 = (float)param_4[2];
      fVar4 = ABS(fVar2);
      fVar3 = (float)param_4[3];
      if (((fVar4 == 200.0 || fVar4 < 200.0 != NAN(fVar4)) &&
          (fVar4 = ABS(fVar3), fVar4 == 200.0 || fVar4 < 200.0 != NAN(fVar4))) &&
         (fVar4 = ABS((float)param_4[4]), fVar4 == 200.0 || fVar4 < 200.0 != NAN(fVar4))) {
        uVar1 = func_0x0c410d14();
        if (*(byte *)(param_1 + 0x14) != uVar1) {
          uStack_30 = func_0x0c18c804();
          uStack_28 = uVar1;
          func_0x0c187aaa(0x2c67c6f0,*(undefined4 *)(param_1 + 0x18),&uStack_30);
          func_0x0c06b0e8(6,0x2c67b8ef);
          if (uVar1 == 1) {
            iRam200b9670 = iRam200b9670 + 1;
          }
        }
        *(char *)(param_1 + 0x14) = (char)uVar1;
        func_0x0c18c7c4();
        func_0x0c486028(param_4[4]);
        func_0x0c486028(param_4[3]);
        func_0x0c486028(param_4[2]);
        func_0x0c486a24(*param_4,param_4[1],1000,0);
        func_0x0c19a874(param_1,0,0x2c67b8fd);
      }
      else {
        func_0x0c486028(param_4[4]);
        func_0x0c486028(fVar3);
        func_0x0c486028(fVar2);
        func_0x0c486a24(*param_4,param_4[1],1000,0);
        func_0x0c06b0e8(3,0x2c677dd6,0x2c67ae48);
      }
    }
  }
  return;
}


