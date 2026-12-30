// FUN_0c914284 @ 0xc914284  (thumb)

undefined4 FUN_0c914284(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)param_3[1];
  iVar5 = *piVar2;
  iVar1 = piVar2[1];
  if (((iVar1 != 8 || iVar5 != 0) && (iVar1 != 0x10 || iVar5 != 0)) && (iVar1 != 4 || iVar5 != 0)) {
    return 1;
  }
  iVar7 = *(int *)(param_3[2] + 8);
  iVar6 = *param_3;
  iVar4 = *(int *)piVar2[2];
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c689664(0x20);
  if (piStack_28 != (int *)0x0) {
    piStack_28[2] = iVar6;
    piStack_28[3] = iVar7;
    piStack_28[6] = iVar5;
    piStack_28[7] = iVar1;
    piStack_28[4] = iVar4;
    *piStack_28 = 0x2cdb47ac;
  }
  FUN_0c88eda0(param_2,iVar6,aiStack_38);
  if (piStack_28 == aiStack_38) {
    pcVar3 = *(code **)(aiStack_38[0] + 0x10);
    if (pcVar3 == (code *)&UNK_0c9cfa59) {
      return 1;
    }
  }
  else {
    if (piStack_28 == (int *)0x0) {
      return 1;
    }
    pcVar3 = *(code **)(*piStack_28 + 0x14);
    if (pcVar3 == (code *)&UNK_0c9cfa65) {
      FUN_0c688864(piStack_28,0x20);
      return 1;
    }
  }
  (*pcVar3)();
  return 1;
}


