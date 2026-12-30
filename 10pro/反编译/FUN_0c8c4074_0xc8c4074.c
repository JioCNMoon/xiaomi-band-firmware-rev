// FUN_0c8c4074 @ 0xc8c4074  (thumb)

undefined4 FUN_0c8c4074(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int aiStack_68 [4];
  int *piStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  piVar6 = (int *)param_3[1];
  if (*piVar6 != 0x20000000 || piVar6[1] != 0) {
    return 1;
  }
  iStack_4c = *(int *)(param_3[2] + 8);
  iVar7 = *param_3;
  iVar1 = *piVar6;
  iVar2 = piVar6[1];
  iVar3 = piVar6[2];
  iVar4 = piVar6[3];
  piStack_58 = (int *)0x0;
  iStack_50 = iVar7;
  iStack_48 = iVar1;
  iStack_44 = iVar2;
  iStack_40 = iVar3;
  iStack_3c = iVar4;
  iStack_38 = iVar7;
  iStack_34 = iStack_4c;
  iStack_30 = iVar1;
  iStack_2c = iVar2;
  iStack_28 = iVar3;
  iStack_24 = iVar4;
  piStack_58 = (int *)FUN_0c689664(0x20);
  if (piStack_58 != (int *)0x0) {
    *piStack_58 = 0x2cdb3708;
    piStack_58[2] = iStack_38;
    piStack_58[3] = iStack_34;
    piStack_58[4] = iStack_30;
    piStack_58[5] = iStack_2c;
    piStack_58[6] = iStack_28;
    piStack_58[7] = iStack_24;
  }
  FUN_0c88eda0(param_2,iVar7,aiStack_68);
  if (piStack_58 == aiStack_68) {
    pcVar5 = *(code **)(aiStack_68[0] + 0x10);
    if (pcVar5 == (code *)&UNK_0c97b615) {
      return 0;
    }
  }
  else {
    if (piStack_58 == (int *)0x0) {
      return 0;
    }
    pcVar5 = *(code **)(*piStack_58 + 0x14);
    if (pcVar5 == (code *)&UNK_0c97b621) {
      FUN_0c688864(piStack_58,0x20,&UNK_0c97b621,&UNK_0c97b621,iVar1,iVar2,iVar3,iVar4);
      return 0;
    }
  }
  (*pcVar5)();
  return 0;
}


