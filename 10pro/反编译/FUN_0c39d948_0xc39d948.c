// FUN_0c39d948 @ 0xc39d948  (thumb)

uint FUN_0c39d948(uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int aiStack_28 [4];
  
  uVar2 = FUN_0c36f6fc();
  uVar1 = uRam2010b2c0;
  if (param_1 == 1) {
LAB_0c39d962:
    if (bRam200ce7d9 != param_1) goto LAB_0c39d96a;
  }
  else {
    if (param_1 != 0) {
      uVar1 = 0;
      goto LAB_0c39d962;
    }
    uVar1 = uRam2010b2c4;
    if (bRam200ce7d9 != 0) goto LAB_0c39d96a;
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(1,aiStack_28);
  uVar1 = uVar1 + (aiStack_28[0] - iRam2010b2e0);
LAB_0c39d96a:
  if ((int)((ulonglong)uVar2 >> 0x20) < (int)(uint)((uint)uVar2 < uVar1)) {
    uVar1 = (uint)uVar2;
  }
  return uVar1;
}


