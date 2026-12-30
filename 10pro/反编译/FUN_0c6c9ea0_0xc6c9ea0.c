// FUN_0c6c9ea0 @ 0xc6c9ea0  (thumb)

uint FUN_0c6c9ea0(int param_1,int param_2)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  float fVar6;
  int iVar7;
  
  uVar2 = 0x23 - param_2;
  if ((int)uVar2 < 7) {
    uVar2 = 7;
  }
  uVar5 = 0;
  psVar1 = (short *)(param_1 + 0x46);
  for (uVar4 = 0x22; (uVar2 & 0xff) <= uVar4; uVar4 = uVar4 - 1 & 0xff) {
    psVar1 = psVar1 + -1;
    uVar5 = uVar5 + *psVar1;
  }
  iVar3 = -uVar2 + 0x23;
  iVar7 = 0x40e00000;
  if (1 < iVar3) {
    iVar7 = iVar3;
  }
  if (iVar3 == 1 || (int)(-uVar2 + 0x22) < 0 != SBORROW4(iVar3,1)) {
    fVar6 = 1.0;
  }
  else {
    fVar6 = (float)(longlong)iVar7;
  }
  fVar6 = (float)FPRoundInt(((float)uVar5 * 7.0) / fVar6,0x20,4,0);
  uVar2 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
  if (uVar2 < 100) {
    uVar2 = 100;
  }
  return uVar2;
}


