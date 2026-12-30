// FUN_0c2e91d4 @ 0xc2e91d4  (thumb)

uint FUN_0c2e91d4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    return (uint)(*(int *)(param_1 + 8) == 0);
  }
  iVar1 = FUN_0c124180(0x2cb52814,0x4b,0);
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 8);
  }
  uVar2 = FUN_0c124180(0x2cb52814,0x52,0);
  if (uVar2 != 0) {
    uVar3 = *(uint *)(uVar2 + 4);
    if (uVar3 == uVar2) {
      uVar3 = 0;
    }
    return uVar3;
  }
  uVar4 = FUN_0c124180(0x2cb52814,0x59,0);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((uint)uVar4 == 0) {
    FUN_0c124180(0x2cb52814,0x67);
    uVar2 = extraout_r1;
  }
  else if (uVar2 != 0) {
    uVar2 = *(uint *)(uVar2 + 4);
    if (uVar2 == (uint)uVar4) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return uVar2;
}


