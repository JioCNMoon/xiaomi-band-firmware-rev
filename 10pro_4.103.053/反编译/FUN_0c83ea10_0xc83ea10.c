// FUN_0c83ea10 @ 0xc83ea10  (thumb)

void FUN_0c83ea10(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  float fVar8;
  undefined8 uVar9;
  
  if (((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) &&
     (pcVar6 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x18), pcVar6 != (code *)0x0)) {
    iVar2 = (*pcVar6)();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb4b40,0x2ccbb310,0x2cdeeebc);
      return;
    }
    if (*(short *)(iVar2 + 0x180) == 0) {
      iVar4 = (int)*(short *)(iVar2 + 0xce);
    }
    else {
      iVar4 = (int)*(short *)(iVar2 + 0x186);
      if ((int)*(short *)(iVar2 + 0x186) < (int)*(short *)(iVar2 + 0x188)) {
        iVar4 = (int)*(short *)(iVar2 + 0x188);
      }
    }
    if (((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
       ((pcVar6 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar6 == (code *)0x0 ||
        (iVar3 = (*pcVar6)(), iVar7 = iRam20115f70, *(char *)(iVar3 + 8) != '\0')))) {
      iVar7 = iRam20115f70;
      fVar8 = ((float)(longlong)iVar4 * 9.0) / 5.0 + 32.0;
      uVar9 = FUN_0ca9d35c(fVar8);
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        FUN_0ca9d09c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
        sVar1 = FUN_0ca9d96c();
        iVar4 = (int)sVar1;
      }
      else {
        FUN_0ca9d0a0();
        sVar1 = FUN_0ca9d96c();
        iVar4 = (int)sVar1;
      }
    }
    *param_2 = iVar4;
    if (*(short *)(iVar2 + 0x180) == 0) {
      iVar4 = (int)*(short *)(iVar2 + 0xce);
    }
    else {
      iVar4 = (int)*(short *)(iVar2 + 0x186);
      if ((int)*(short *)(iVar2 + 0x188) <= (int)*(short *)(iVar2 + 0x186)) {
        iVar4 = (int)*(short *)(iVar2 + 0x188);
      }
    }
    if (((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) ||
       ((pcVar6 = *(code **)(*(int *)(iVar7 + 4) + 0x34), pcVar6 == (code *)0x0 ||
        (iVar2 = (*pcVar6)(), *(char *)(iVar2 + 8) != '\0')))) {
      fVar8 = ((float)(longlong)iVar4 * 9.0) / 5.0 + 32.0;
      uVar9 = FUN_0ca9d35c(fVar8);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        FUN_0ca9d09c((int)uVar9,uVar5,0,0x3fe00000);
        sVar1 = FUN_0ca9d96c();
        iVar4 = (int)sVar1;
      }
      else {
        FUN_0ca9d0a0((int)uVar9,uVar5,0,0x3fe00000);
        sVar1 = FUN_0ca9d96c();
        iVar4 = (int)sVar1;
      }
    }
    *param_1 = iVar4;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeeebc);
  return;
}


