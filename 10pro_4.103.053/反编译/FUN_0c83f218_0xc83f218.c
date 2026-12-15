// FUN_0c83f218 @ 0xc83f218  (thumb)

int FUN_0c83f218(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 0x1a);
  if (((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) &&
     (pcVar4 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar4 != (code *)0x0)) {
    iVar2 = (*pcVar4)();
    if (*(char *)(iVar2 + 8) == '\0') {
      return (int)sVar1;
    }
  }
  fVar5 = ((float)(longlong)(int)sVar1 * 9.0) / 5.0 + 32.0;
  uVar6 = FUN_0ca9d35c(fVar5);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
    FUN_0ca9d0a0((int)uVar6,uVar3,0,0x3fe00000);
    iVar2 = FUN_0ca9d96c();
    return iVar2;
  }
  FUN_0ca9d09c((int)uVar6,uVar3,0,0x3fe00000);
  iVar2 = FUN_0ca9d96c();
  return iVar2;
}


