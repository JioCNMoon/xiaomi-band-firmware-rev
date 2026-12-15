// FUN_0c83ea4e @ 0xc83ea4e  (thumb)

void FUN_0c83ea4e(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iVar5;
  int *unaff_r10;
  float fVar6;
  undefined8 uVar7;
  
  iVar5 = (int)*(short *)(param_1 + 0xce);
  if (((unaff_r8 != 0) && (*(int *)(unaff_r8 + 4) != 0)) &&
     (pcVar4 = *(code **)(*(int *)(unaff_r8 + 4) + 0x34), pcVar4 != (code *)0x0)) {
    iVar2 = (*pcVar4)();
    if (*(char *)(iVar2 + 8) == '\0') {
      unaff_r8 = *unaff_r10;
      goto LAB_0c83eab0;
    }
    unaff_r8 = *unaff_r10;
  }
  fVar6 = ((float)(longlong)iVar5 * 9.0) / 5.0 + 32.0;
  uVar7 = FUN_0ca9d35c(fVar6);
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
    sVar1 = FUN_0ca9d96c();
    iVar5 = (int)sVar1;
  }
  else {
    FUN_0ca9d0a0();
    sVar1 = FUN_0ca9d96c();
    iVar5 = (int)sVar1;
  }
LAB_0c83eab0:
  *unaff_r6 = iVar5;
  if (*(short *)(unaff_r4 + 0x180) == 0) {
    iVar5 = (int)*(short *)(unaff_r4 + 0xce);
  }
  else {
    iVar5 = (int)*(short *)(unaff_r4 + 0x186);
    if ((int)*(short *)(unaff_r4 + 0x188) <= (int)*(short *)(unaff_r4 + 0x186)) {
      iVar5 = (int)*(short *)(unaff_r4 + 0x188);
    }
  }
  if (((unaff_r8 == 0) || (*(int *)(unaff_r8 + 4) == 0)) ||
     ((pcVar4 = *(code **)(*(int *)(unaff_r8 + 4) + 0x34), pcVar4 == (code *)0x0 ||
      (iVar2 = (*pcVar4)(), *(char *)(iVar2 + 8) != '\0')))) {
    fVar6 = ((float)(longlong)iVar5 * 9.0) / 5.0 + 32.0;
    uVar7 = FUN_0ca9d35c(fVar6);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      FUN_0ca9d09c((int)uVar7,uVar3,0,0x3fe00000);
      sVar1 = FUN_0ca9d96c();
      iVar5 = (int)sVar1;
    }
    else {
      FUN_0ca9d0a0((int)uVar7,uVar3,0,0x3fe00000);
      sVar1 = FUN_0ca9d96c();
      iVar5 = (int)sVar1;
    }
  }
  *unaff_r5 = iVar5;
  return;
}


