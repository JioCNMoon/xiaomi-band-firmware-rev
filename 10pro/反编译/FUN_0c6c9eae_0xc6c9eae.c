// FUN_0c6c9eae @ 0xc6c9eae  (thumb)

uint FUN_0c6c9eae(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  
  puVar1 = (ushort *)(param_1 + 0x46);
  for (; (param_2 & 0xff) <= param_3; param_3 = param_3 - 1 & 0xff) {
    puVar1 = puVar1 + -1;
    param_4 = param_4 + *puVar1 & 0xffff;
  }
  iVar3 = -param_2 + 0x23;
  iVar5 = 0x40e00000;
  if (1 < iVar3) {
    iVar5 = iVar3;
  }
  if (iVar3 == 1 || (int)(-param_2 + 0x22) < 0 != SBORROW4(iVar3,1)) {
    fVar4 = 1.0;
  }
  else {
    fVar4 = (float)(longlong)iVar5;
  }
  fVar4 = (float)FPRoundInt(((float)(longlong)(int)param_4 * 7.0) / fVar4,0x20,4,0);
  uVar2 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
  if (uVar2 < 100) {
    uVar2 = 100;
  }
  return uVar2;
}


