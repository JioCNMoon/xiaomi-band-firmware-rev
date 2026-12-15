// FUN_0c648444 @ 0xc648444  (thumb)

void FUN_0c648444(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int aiStack_170 [8];
  int aiStack_150 [12];
  int aiStack_120 [65];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5334c,0x2cc53114,0x2cdc9d60);
  }
  else {
    if (cRam200da081 != '\0') {
      cRam200da081 = '\0';
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc53114,0x2cdc9d48);
      func_0x0c596e18(aiStack_150,0,0x2c);
      func_0x0c596e18(aiStack_120,0,0x2c);
      FUN_0c54c618(0x2cc53370,1);
      func_0x0c596e18(aiStack_170,0,0x20);
      FUN_0ca480a8(0,aiStack_170,10);
      FUN_0c54ca90(0x2cc50ab8,aiStack_170,0x20);
      FUN_0c54c618(0x2cc53390,0);
      FUN_0c8fb754(0);
      FUN_0c8fb694(6);
      FUN_0c8f8cd0(0x2cc49668,4);
      FUN_0c8f8cd0(0x2cc533a8,4);
      FUN_0c8f8cd0(0x2cc533b0,4);
      FUN_0c8d9454(1);
      FUN_0c8d8bb0(5000);
      FUN_0c8d8e68(1);
      aiStack_150[2] = 8;
      aiStack_120[2] = 0x16;
      FUN_0c8d8f48(aiStack_150,aiStack_120);
      FUN_0c8d9024(0);
      FUN_0c8d93bc(1);
      FUN_0c8d8c24(0);
      FUN_0c54c84c(0x2cc533b8,0);
      FUN_0c54c618(0x2cc533cc,0);
      FUN_0c8a9f20(0);
      FUN_0c8f3088(0);
      FUN_0c54c618(0x2cc533ec,0);
      FUN_0c906a2c(0);
      FUN_0c54c84c(0x2cc5340c,0);
      FUN_0c54c84c(0x2cc53430,0);
      FUN_0c54c84c(0x2cc53458,0);
      FUN_0c906ca8(0x2cc534a0,0x2cc53478);
      FUN_0c906ca8(0x2cc534d4,0x2cc534b8);
      FUN_0c86f1b0(0);
      FUN_0c54c618(0x2cc534f0,0);
      FUN_0c8ffdf0();
      iVar1 = FUN_0c8a68b8();
      if (iVar1 != 0) {
        FUN_0c8a6828(0x2cc53508,0);
      }
    }
    aiStack_170[0] = FUN_0ca4fa14(0);
    aiStack_120[0] = FUN_0c54c948(0x2cc53514,0);
    if (aiStack_120[0] == 0) {
      FUN_0c54c84c(0x2cc53514,aiStack_170[0]);
      return;
    }
    aiStack_150[0] = aiStack_170[0];
    aiStack_150[1] = 0;
    aiStack_120[1] = 0;
    FUN_0ca52f6c(aiStack_150);
    uVar5 = FUN_0ca532a0();
    FUN_0ca52f6c(aiStack_120);
    uVar6 = FUN_0ca532a0();
    aiStack_120[1] = 0;
    aiStack_120[0] = aiStack_170[0];
    iVar1 = FUN_0ca52f6c(aiStack_120);
    if (*(int *)(iVar1 + 8) < 8) {
      iVar1 = FUN_0c649a6c();
      if ((iVar1 != 0) && (*(code **)(iVar1 + 0x2c) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x2c))();
      }
    }
    else {
      iVar1 = FUN_0c649a6c();
      if ((((iVar1 != 0) && (*(code **)(iVar1 + 0x2c) != (code *)0x0)) &&
          (iVar1 = (**(code **)(iVar1 + 0x2c))(), iVar1 != 0)) || (iRam200da090 != 2)) {
        iVar1 = FUN_0ca9dcb8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x15180,0);
        iVar2 = FUN_0ca9dcb8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x15180,0);
        if (iVar1 != iVar2) {
          aiStack_120[1] = 0;
          aiStack_120[2] = 0;
          aiStack_120[3] = 0;
          aiStack_120[0] = 1;
          aiStack_120[4] = 0;
          aiStack_120[5] = 0;
          FUN_0c649a0c(aiStack_120);
          FUN_0ca52f6c(aiStack_170);
          uVar3 = FUN_0ca4fa78();
          FUN_0ca4ef40(6,0,0x2cc5352c,0x2cc53114,0x2cdc9d60,uVar3);
          FUN_0c54c84c(0x2cc53514,aiStack_170[0]);
          FUN_0c54c618(0x2cc3db2c,0);
          FUN_0ca4ef40(6,0,0x2cc53548,0x2cc53114,0x2cdc9d34);
          puVar4 = (undefined4 *)0x2cdc9d6c;
          do {
            func_0x0c596e18(aiStack_120,0,0x100);
            puVar4 = puVar4 + 1;
            FUN_0ca46938(aiStack_120,0x100,0x2cc53558,*puVar4);
            FUN_0ca4ef40(6,0,0x2cc53564,0x2cc53114,0x2cdc9d34,aiStack_120);
            FUN_0c20aa94(aiStack_120);
            FUN_0ca545cc(0x50);
          } while (puVar4 != (undefined4 *)0x2cdc9d90);
          iVar1 = FUN_0ca53f70(0x2cc53578,0);
          if (iVar1 == 0) {
            FUN_0ca46c70(0x2cc53578);
          }
          iVar1 = FUN_0ca53f70(0x2cc53594,0);
          if (iVar1 == 0) {
            FUN_0ca46c70(0x2cc53594);
          }
          FUN_0cb23ac4();
          FUN_0c8a6534(0x2cc53508);
        }
      }
    }
  }
  return;
}


