//  @ 0xc0eb950  (thumb)

void FUN_0c0eb950(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int aiStack_80 [4];
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_3c;
  
  if (param_3 - 0x10U < 2) {
    func_0x0c4349c0(aiStack_80,0,0x10);
    func_0x0c03b094(0,aiStack_80);
    func_0x0c4349c0(auStack_70,0,0x58);
    auStack_70[0] = 3;
    uStack_68 = 0x32;
    iStack_58 = aiStack_80[0] - param_1;
    uStack_54 = 2;
    uStack_3c = 2;
    if (param_3 == 0x10) {
      uStack_54 = 1;
    }
    iStack_50 = 2 - param_4;
    iStack_60 = param_1;
    uStack_5c = param_2;
    func_0x0c463fd0(auStack_70);
    func_0x0c06b0e8(6,0x2c642b9a,0x2c7439c5,0x2c6462c4,param_1,param_3,param_4);
  }
  else {
    func_0x0c06b0e8(3,0x2c642b80,0x2c7439c5,0x2c6462c4,param_3);
  }
  return;
}


