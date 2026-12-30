// FUN_0c599fec @ 0xc599fec  (thumb)

void FUN_0c599fec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int aiStack_98 [8];
  int aiStack_78 [12];
  int aiStack_48 [12];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe408c,0x2cbe3f14,0x2cd3ca28);
  }
  else {
    if (cRam200dbc11 != '\0') {
      cRam200dbc11 = '\0';
      FUN_0c130d20(6,0x2cb8e960,0x2cbe3f14,0x2cd3ca10);
      func_0x0c4c8980(aiStack_78,0,0x2c);
      func_0x0c4c8980(aiStack_48,0,0x2c);
      FUN_0c31ae44(0x2cbaa4e0,1);
      func_0x0c4c8980(aiStack_98,0,0x20);
      FUN_0c12bd34(0,aiStack_98,10);
      FUN_0c31b160(0x2cb95c6c,aiStack_98,0x20);
      FUN_0c31ae44(0x2cba8dc8,0);
      FUN_0c9e0c9c(0);
      FUN_0c9e0bf4(1);
      FUN_0c9b2970(1);
      FUN_0c130d20(3,0x2cbe40b0,0x2cb8629c,0x2cd3ca10);
      FUN_0c9b2288(5000);
      FUN_0c9b2494(1);
      aiStack_78[2] = 8;
      aiStack_48[2] = 0x16;
      FUN_0c9b2574(aiStack_78,aiStack_48);
      FUN_0c9b290c(1);
      FUN_0c9b22f4(0);
      FUN_0c31af80(0x2cba9690,0);
      FUN_0c48cc10(0,1);
      FUN_0c48cc10(3,0);
      FUN_0c48cc10(7,1);
      FUN_0c31ae44(0x2cb88088,0);
      FUN_0c9dcf34(0);
      FUN_0c31ae44(0x2cbaeab0,0);
      TABLE_CELL_NONE(0);
      FUN_0c31af80(0x2cb87440,0);
      FUN_0c31af80(0x2cbabe0c,0);
      FUN_0c31af80(0x2cbabef4,0);
      FUN_0c31ae44(0x2cb86e28,0);
      FUN_0c31ae44(0x2cb86dd4,0);
      LAYOUT_FLEX(0x2cb87324,0x2cb86e88);
      LAYOUT_FLEX(0x2cb8733c,0x2cb86f5c);
      FUN_0c31ad64(0x2cba9968,0);
      FUN_0c52886c(0x2cba9980);
      FUN_0c31ae44(0x2cb87bfc,0);
      scroll_by();
    }
    aiStack_98[0] = FUN_0c131664(0);
    aiStack_48[0] = FUN_0c31afe0(0x2cbe40c8,0);
    if (aiStack_48[0] == 0) {
      FUN_0c31af80(0x2cbe40c8,aiStack_98[0]);
      return;
    }
    aiStack_78[0] = aiStack_98[0];
    aiStack_78[1] = 0;
    aiStack_48[1] = 0;
    FUN_0c134990(aiStack_78);
    uVar4 = FUN_0c134b24();
    FUN_0c134990(aiStack_48);
    uVar5 = FUN_0c134b24();
    aiStack_48[1] = 0;
    aiStack_48[0] = aiStack_98[0];
    iVar1 = FUN_0c134990(aiStack_48);
    if (*(int *)(iVar1 + 8) < 8) {
      FUN_0c59c728();
    }
    else {
      iVar1 = FUN_0c59c728();
      if ((iVar1 != 0) || (iRam200dbc20 != 2)) {
        iVar1 = FUN_0c67e758((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x15180,0);
        iVar2 = FUN_0c67e758((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x15180,0);
        if (iVar1 != iVar2) {
          FUN_0c59c73c();
          FUN_0c134990(aiStack_98);
          uVar3 = FUN_0c1316e4();
          FUN_0c130d20(6,0x2cbe40e0,0x2cbe3f14,0x2cd3ca28,uVar3);
          FUN_0c31af80(0x2cbe40c8,aiStack_98[0]);
          FUN_0c31ae44(0x2cbe40fc,0);
          FUN_0c4433d8();
          FUN_0c599ea0();
          FUN_0c31ae44(0x2cbe4110,0);
          FUN_0c9aeae8(0x2cbe4124);
        }
      }
    }
  }
  return;
}


