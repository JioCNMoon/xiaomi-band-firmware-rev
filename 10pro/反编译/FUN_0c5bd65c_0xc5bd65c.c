// FUN_0c5bd65c @ 0xc5bd65c  (thumb)

void FUN_0c5bd65c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_14 [2];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xc)) {
    FUN_0c130d20(4,0x2cb8f2f0,0x2cbe9948,0x2cd40304);
  }
  else {
    uVar2 = (uint)*(byte *)param_1[2];
    uVar3 = uVar2;
    FUN_0c130d20(4,0x2cbeff20,0x2cbe9948,0x2cd40304,uVar2);
    if (uVar2 != 4) {
      if ((uVar2 & 0xfb) == 1) {
        FUN_0c130d20(4,0x2cbeff40,0x2cbe9948,0x2cd40304,uVar3);
      }
      else {
        FUN_0c5bbe78();
      }
      FUN_0c130d20(4,0x2cbeff6c,0x2cbe9948,0x2cd40304,uVar2);
      return;
    }
    aiStack_14[0] = 0;
    iVar1 = FUN_0c5b18c8(aiStack_14);
    if (iVar1 == -1) {
      if (aiStack_14[0] != 0) {
        aod_alarm_cb();
      }
    }
    else {
      if (aiStack_14[0] == 0) {
        FUN_0c130d20(4,0x2cbeffc8,0x2cbe9948,0x2cd40304,uVar3);
        FUN_0c1306b4(0x2cbeffe8);
        FUN_0c5bbe60();
      }
      else {
        FUN_0c130d20(4,0x2cbeffa8,0x2cbe9948,0x2cd40304,uVar3);
        FUN_0c5bbe60(aiStack_14[0]);
      }
      if (iRam201202a8 != 0) {
        FUN_0c98151c();
        iRam201202a8 = 0;
      }
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd40304);
    }
  }
  return;
}


