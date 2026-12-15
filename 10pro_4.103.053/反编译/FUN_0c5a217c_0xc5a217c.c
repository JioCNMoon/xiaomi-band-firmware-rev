// FUN_0c5a217c @ 0xc5a217c  (thumb)

uint FUN_0c5a217c(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int aiStack_28 [4];
  
  uVar3 = FUN_0c561a3c();
  if (param_1 == 1) {
    puVar1 = (uint *)0x20104d3c;
  }
  else {
    puVar1 = (uint *)0x20104d40;
  }
  uVar2 = *puVar1;
  if (bRam20104d54 == param_1) {
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0ca61a5c(2,aiStack_28);
    uVar2 = uVar2 + (aiStack_28[0] - iRam20104d50);
  }
  if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((uint)uVar3 < uVar2)) {
    uVar2 = (uint)uVar3;
  }
  return uVar2;
}


