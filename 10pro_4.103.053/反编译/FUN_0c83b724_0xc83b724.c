// FUN_0c83b724 @ 0xc83b724  (thumb)

void FUN_0c83b724(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcStack_28;
  char *pcStack_24;
  
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeee40);
    return;
  }
  iVar2 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb41b8,0x2ccbb310,0x2cdeee40);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb41dc,0x2ccbb310,0x2cdeee40,param_1);
  if (param_1 == 1) {
    pcVar5 = *(code **)(*(int *)(iRam20115d50 + 0x60) + 0x18);
    if ((pcVar5 == (code *)0x0) || (pcVar3 = (char *)(*pcVar5)(), pcVar3 == (char *)0x0)) {
      uVar4 = 0x2ccb418c;
    }
    else if (*pcVar3 == '\0') {
      uVar4 = 0x2ccb419c;
    }
    else {
      if (pcVar3[0xa4] != '\0') {
        pcStack_24 = pcVar3 + 0x22;
        pcStack_28 = pcVar3 + 0xa4;
        FUN_0ca4ef40(6,0,0x2ccb41fc,0x2ccbb310,0x2cdeee40,pcStack_24,pcStack_28);
        FUN_0c83b6a8(&pcStack_28);
        goto LAB_0c83b79a;
      }
      uVar4 = 0x2ccb4178;
    }
    FUN_0ca4ef40(6,0,0x2ccb4224,0x2ccbb310,0x2cdeee40,uVar4);
  }
  else {
    FUN_0c83b6a8(0);
  }
LAB_0c83b79a:
  if (*(short *)(iVar2 + 10) != 0) {
    iVar9 = 0xc;
    iVar7 = 0;
    iVar8 = iVar2 + 0x2d;
    do {
      iVar1 = iRam20115d50;
      iVar6 = iRam20115d50 + iVar7 * 8;
      *(int *)(iVar6 + 0xc) = iVar8 + -0x21;
      *(int *)(iVar6 + 0x10) = iVar8;
      FUN_0c83b6a8(iVar1 + iVar9);
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x62;
      iVar9 = iVar9 + 8;
      if ((int)(uint)*(ushort *)(iVar2 + 10) <= iVar7) {
        return;
      }
    } while (iVar7 != 10);
  }
  return;
}


