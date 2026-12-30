// FUN_0c90f5d0 @ 0xc90f5d0  (thumb)

undefined4 FUN_0c90f5d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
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
  piVar2 = (int *)param_3[1];
  iVar4 = *piVar2;
  iVar1 = piVar2[1];
  if (((iVar4 != 0x400000 || iVar1 != 0) && (iVar4 != 0x800000 || iVar1 != 0)) &&
     (iVar4 != 0x200000 || iVar1 != 0)) {
    return 1;
  }
  iStack_4c = *(int *)(param_3[2] + 8);
  iVar7 = *param_3;
  iVar1 = *piVar2;
  iVar4 = piVar2[1];
  iVar3 = piVar2[2];
  iVar5 = piVar2[3];
  piStack_58 = (int *)0x0;
  iStack_50 = iVar7;
  iStack_48 = iVar1;
  iStack_44 = iVar4;
  iStack_40 = iVar3;
  iStack_3c = iVar5;
  iStack_38 = iVar7;
  iStack_34 = iStack_4c;
  iStack_30 = iVar1;
  iStack_2c = iVar4;
  iStack_28 = iVar3;
  iStack_24 = iVar5;
  piStack_58 = (int *)FUN_0c689664(0x20);
  if (piStack_58 != (int *)0x0) {
    *piStack_58 = 0x2cdb45f4;
    piStack_58[2] = iStack_38;
    piStack_58[3] = iStack_34;
    piStack_58[4] = iStack_30;
    piStack_58[5] = iStack_2c;
    piStack_58[6] = iStack_28;
    piStack_58[7] = iStack_24;
  }
  FUN_0c88eda0(param_2,iVar7,aiStack_68);
  if (piStack_58 == aiStack_68) {
    pcVar6 = *(code **)(aiStack_68[0] + 0x10);
    if (pcVar6 == (code *)&UNK_0c9c8c15) {
      return 0;
    }
  }
  else {
    if (piStack_58 == (int *)0x0) {
      return 0;
    }
    pcVar6 = *(code **)(*piStack_58 + 0x14);
    if (pcVar6 == (code *)&UNK_0c9c8c21) {
      FUN_0c688864(piStack_58,0x20,&UNK_0c9c8c21,&UNK_0c9c8c21,iVar1,iVar4,iVar3,iVar5);
      return 0;
    }
  }
  (*pcVar6)();
  return 0;
}


