// FUN_0c2a6970 @ 0xc2a6970  (thumb)

void FUN_0c2a6970(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam200cf12c == 0) {
    FUN_0c06b0e8(3,0x2c6d050a,0x2c69aecc,0x2c6d20cc);
  }
  else {
    uVar2 = *(undefined4 *)(iRam200cf12c + 4);
    uVar1 = FUN_0c0645e0(0x2c6d056c);
    FUN_0c2a4cb0(uVar2,uVar1,0xffffffff,&UNK_0c326a35);
    if (iRam200cf138 != 0) {
      FUN_0c1c2784();
      iRam200cf138 = 0;
    }
    uRam200cf174 = healthStepProgress(*(undefined4 *)(iRam200cf12c + 4));
    FUN_0c1bafe2(uRam200cf174,2,0,0x6a);
    func_0x0c4349c0(auStack_34,0,0x24);
    uStack_32 = 0x25;
    uStack_3c = 0x2c6c2b22;
    uStack_38 = 0x2c6ae8cd;
    uStack_2c = 0xffff;
    uStack_30 = 0x28;
    healthStepKiloMeter(uRam200cf174,&uStack_3c,1);
    healthHeartRate(uRam200cf174,0);
    FUN_0c472374(uRam200cf174);
    FUN_0c2a6804(0);
  }
  return;
}


