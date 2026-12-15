// FUN_0c172968 @ 0xc172968  (thumb)

float FUN_0c172968(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  uVar1 = FUN_0c17635c(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400);
  fVar3 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28);
  if ((int)uVar1 < 0x198) {
    uVar1 = (int)(uVar1 * 0x9c4) >> 10;
  }
  else if (uVar1 - 0x198 < 0xce) {
    fVar3 = fVar3 / 20.0;
    uVar1 = (uVar1 - 0x198) * -5 + 0x400;
  }
  else if (uVar1 - 0x266 < 0xcd) {
    uVar1 = (uVar1 - 0x266) * 5;
    fVar3 = fVar3 / 20.0;
  }
  else if (uVar1 - 0x333 < 0x66) {
    fVar3 = fVar3 / 40.0;
    uVar1 = (uVar1 - 0x333) * -10 + 0x400;
  }
  else if (uVar1 - 0x399 < 0x68) {
    fVar3 = fVar3 / 40.0;
    uVar1 = (uVar1 - 0x399) * 10;
  }
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x3ff < (int)uVar1) {
    uVar1 = 0x400;
  }
  iVar2 = FUN_0c175e98(uVar1,0x155,800,0x2ab,500);
  return *(float *)(param_1 + 0x30) + -(fVar3 * (float)(longlong)iVar2) * 0.0009765625;
}


