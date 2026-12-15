// FUN_0c83d350 @ 0xc83d350  (thumb)

int * FUN_0c83d350(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auStack_5c [2];
  short sStack_5a;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb49e0,0x2ccbb310,0x2cdeef54);
    iVar3 = 0;
    iVar7 = 0;
    iVar8 = 0;
    goto LAB_0c83d494;
  }
  FUN_0c8387e8(param_2,auStack_5c);
  iVar8 = (int)sStack_5a;
  if ((((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
      (pcVar6 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar6 == (code *)0x0)) ||
     (iVar3 = (*pcVar6)(), iVar4 = iRam20115f70, *(char *)(iVar3 + 8) != '\0')) {
    iVar4 = iRam20115f70;
    fVar9 = ((float)(longlong)iVar8 * 9.0) / 5.0 + 32.0;
    uVar10 = FUN_0ca9d35c(fVar9);
    if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
      FUN_0ca9d0a0();
      iVar8 = FUN_0ca9d96c();
      goto LAB_0c83d3d0;
    }
    FUN_0ca9d09c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    iVar8 = FUN_0ca9d96c();
    sVar2 = *(short *)(param_2 + 0x180);
    if (sVar2 == 0) goto LAB_0c83d3da;
LAB_0c83d4bc:
    iVar7 = (int)*(short *)(param_2 + 0x186);
    if ((int)*(short *)(param_2 + 0x186) < (int)*(short *)(param_2 + 0x188)) {
      iVar7 = (int)*(short *)(param_2 + 0x188);
    }
    fVar9 = (float)(longlong)iVar7;
    if (iVar4 == 0) goto LAB_0c83d3fe;
LAB_0c83d3e8:
    if ((*(int *)(iVar4 + 4) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar4 + 4) + 0x34), pcVar6 == (code *)0x0)) goto LAB_0c83d3fe;
    iVar3 = (*pcVar6)();
    sVar2 = *(short *)(param_2 + 0x180);
    iVar4 = iRam20115f70;
    if (*(char *)(iVar3 + 8) != '\0') goto LAB_0c83d3fe;
  }
  else {
LAB_0c83d3d0:
    sVar2 = *(short *)(param_2 + 0x180);
    if (sVar2 != 0) goto LAB_0c83d4bc;
LAB_0c83d3da:
    iVar7 = (int)*(short *)(param_2 + 0xce);
    fVar9 = (float)(longlong)iVar7;
    if (iVar4 != 0) goto LAB_0c83d3e8;
LAB_0c83d3fe:
    fVar9 = (fVar9 * 9.0) / 5.0 + 32.0;
    uVar10 = FUN_0ca9d35c(fVar9);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      FUN_0ca9d09c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
      sVar1 = FUN_0ca9d96c();
      iVar7 = (int)sVar1;
    }
    else {
      FUN_0ca9d0a0();
      sVar1 = FUN_0ca9d96c();
      iVar7 = (int)sVar1;
    }
  }
  if (sVar2 == 0) {
    iVar3 = (int)*(short *)(param_2 + 0xce);
  }
  else {
    iVar3 = (int)*(short *)(param_2 + 0x186);
    if ((int)*(short *)(param_2 + 0x188) <= (int)*(short *)(param_2 + 0x186)) {
      iVar3 = (int)*(short *)(param_2 + 0x188);
    }
  }
  if (((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) ||
     ((pcVar6 = *(code **)(*(int *)(iVar4 + 4) + 0x34), pcVar6 == (code *)0x0 ||
      (iVar4 = (*pcVar6)(), *(char *)(iVar4 + 8) != '\0')))) {
    fVar9 = ((float)(longlong)iVar3 * 9.0) / 5.0 + 32.0;
    uVar10 = FUN_0ca9d35c(fVar9);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      FUN_0ca9d09c((int)uVar10,uVar5,0,0x3fe00000);
      sVar2 = FUN_0ca9d96c();
      iVar3 = (int)sVar2;
    }
    else {
      FUN_0ca9d0a0((int)uVar10,uVar5,0,0x3fe00000);
      sVar2 = FUN_0ca9d96c();
      iVar3 = (int)sVar2;
    }
  }
LAB_0c83d494:
  *param_1 = iVar8;
  param_1[1] = iVar7;
  param_1[2] = iVar3;
  return param_1;
}


