// FUN_0c83db9c @ 0xc83db9c  (thumb)

undefined4 * FUN_0c83db9c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  int iStack_38;
  int iStack_34;
  
  iStack_38 = 0;
  iStack_34 = 0;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4ab4,0x2ccbb310,0x2cdeef44);
    goto LAB_0c83dc98;
  }
  iStack_34 = (int)*(short *)(param_2 + 6);
  iVar5 = (int)*(short *)(param_2 + 4);
  iStack_38 = iStack_34;
  if (iStack_34 < iVar5) {
    iStack_38 = iVar5;
  }
  if (((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
     (pcVar3 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar3 == (code *)0x0)) {
LAB_0c83dbfe:
    iVar4 = iRam20115f70;
    fVar6 = ((float)(longlong)iStack_38 * 9.0) / 5.0 + 32.0;
    uVar7 = FUN_0ca9d35c(fVar6);
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      iStack_38 = FUN_0ca9d96c();
    }
    else {
      FUN_0ca9d0a0();
      iStack_38 = FUN_0ca9d96c();
    }
  }
  else {
    iVar1 = (*pcVar3)();
    iStack_34 = (int)*(short *)(param_2 + 6);
    iVar5 = (int)*(short *)(param_2 + 4);
    iVar4 = iRam20115f70;
    if (*(char *)(iVar1 + 8) != '\0') goto LAB_0c83dbfe;
  }
  if (iVar5 <= iStack_34) {
    iStack_34 = iVar5;
  }
  if (((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) ||
     ((pcVar3 = *(code **)(*(int *)(iVar4 + 4) + 0x34), pcVar3 == (code *)0x0 ||
      (iVar5 = (*pcVar3)(), *(char *)(iVar5 + 8) != '\0')))) {
    fVar6 = ((float)(longlong)iStack_34 * 9.0) / 5.0 + 32.0;
    uVar7 = FUN_0ca9d35c(fVar6);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      FUN_0ca9d09c((int)uVar7,uVar2,0,0x3fe00000);
      iStack_34 = FUN_0ca9d96c();
    }
    else {
      FUN_0ca9d0a0((int)uVar7,uVar2,0,0x3fe00000);
      iStack_34 = FUN_0ca9d96c();
    }
  }
LAB_0c83dc98:
  *param_1 = 0;
  param_1[1] = iStack_38;
  param_1[2] = iStack_34;
  return param_1;
}


