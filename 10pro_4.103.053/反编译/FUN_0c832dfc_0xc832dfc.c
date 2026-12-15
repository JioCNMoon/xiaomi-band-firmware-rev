// FUN_0c832dfc @ 0xc832dfc  (thumb)

void FUN_0c832dfc(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_210 [10];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int aiStack_198 [5];
  undefined4 uStack_184;
  undefined4 uStack_17c;
  float fStack_170;
  undefined4 uStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  undefined1 auStack_120 [260];
  
  if (iRam201159f8 == 0) {
    uVar3 = 0x2ccbe4d8;
  }
  else {
    iVar2 = FUN_0c895dfc(iRam201159f8);
    if (iVar2 != 0) {
      uVar3 = func_0x0c597210(iVar2,1);
      func_0x0c597298(uRam20115a08);
      uVar4 = func_0x0c5965a8();
      func_0x0c596cf0(uVar4,0x4002);
      func_0x0c5964b8(uVar4,0x2000);
      func_0x0c596e18(auStack_120,0,0x100);
      if ((iRam2011598c != 0) &&
         (iVar2 = (**(code **)(iRam2011598c + 0xe4))(iRam2011598c,0x20115b6c,auStack_120,0x100),
         iVar2 == 0)) {
        func_0x0c595e08(auStack_120);
        func_0x0c5963e8(uVar4,auStack_120);
        func_0x0c5974f0(uVar3);
        iVar2 = func_0x0c596fa0(uVar4);
        if (iVar2 == 0) {
          func_0x0c596248(uVar4,0xe6,0x148);
        }
        else {
          iVar2 = func_0x0c596fa0(uVar4);
          func_0x0c597708(uVar4,0x14800 / iVar2 & 0xffff);
        }
        func_0x0c597290(uVar4,9,0);
      }
      *(undefined4 *)(param_1 + 0x18) = uVar4;
      uVar1 = func_0x0c595fe0(uVar4);
      iVar2 = func_0x0c596de8(uVar4);
      if (iVar2 != 0) {
        func_0x0c595d30(aiStack_198);
        fStack_170 = (float)uVar1;
        fStack_168 = (float)(0x15000 / iVar2 & 0xffff);
        uStack_164 = 0x1c2;
        uStack_184 = 0xc830d51;
        aiStack_198[1] = 0xc830fe9;
        uStack_16c = 0xcf000000;
        aiStack_198[0] = param_1;
        uStack_17c = param_2;
        func_0x0c597680(aiStack_198);
        FUN_0c870b80(0xc830fe9);
        uVar4 = func_0x0c597210(uVar3,1);
        func_0x0c596cf0(uVar4,1);
        iVar2 = iRam201159fc;
        if (iRam201159fc != 0) {
          func_0x0c595d30(aiStack_210);
          uStack_1e8 = 0x41100000;
          uStack_1dc = 0xdc;
          uStack_1d8 = 0;
          aiStack_210[1] = 0x1c02acdd;
          uStack_1e4 = 0xcf000000;
          uStack_1e0 = 0xc2c80000;
          aiStack_210[0] = iVar2;
          func_0x0c597680(aiStack_210);
        }
        iVar2 = func_0x0c597210(uVar3,3);
        if (iVar2 != 0) {
          func_0x0c595d30(aiStack_210);
          uStack_1dc = 0xdc;
          uStack_1e8 = 0x41d80000;
          uStack_1e4 = 0xcf000000;
          uStack_1e0 = 0xc1e80000;
          aiStack_210[1] = 0x1c02acdd;
          uStack_1d8 = 0;
          aiStack_210[0] = iVar2;
          func_0x0c597680(aiStack_210);
          return;
        }
      }
      return;
    }
    uVar3 = 0x2ccb2b50;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded830,uVar3);
  return;
}


