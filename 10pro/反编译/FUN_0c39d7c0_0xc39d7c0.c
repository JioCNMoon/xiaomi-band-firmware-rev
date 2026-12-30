// FUN_0c39d7c0 @ 0xc39d7c0  (thumb)

uint FUN_0c39d7c0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int aiStack_28 [4];
  
  uVar3 = FUN_0c36f6fc();
  if (param_1 == 1) {
    puVar1 = (uint *)0x2010b2d0;
  }
  else {
    puVar1 = (uint *)0x2010b2d4;
  }
  uVar2 = *puVar1;
  if (bRam2010b2e8 == param_1) {
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0c141fe0(1,aiStack_28);
    uVar2 = uVar2 + (aiStack_28[0] - iRam2010b2e4);
  }
  if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((uint)uVar3 < uVar2)) {
    uVar2 = (uint)uVar3;
  }
  return uVar2;
}


