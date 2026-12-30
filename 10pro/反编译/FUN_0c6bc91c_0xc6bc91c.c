// FUN_0c6bc91c @ 0xc6bc91c  (thumb)

float FUN_0c6bc91c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  for (uVar2 = 0; (uVar2 & 0xffff) < param_2; uVar2 = uVar2 + 1) {
    iVar1 = FUN_0c6bc808(param_1 + uVar2 * 2,param_2 - uVar2 & 0xff);
    if (iVar1 != 0) {
      fVar3 = (float)FUN_0c6bc7a8();
      fVar4 = fVar4 + fVar3;
    }
  }
  if (param_2 != 0x45) {
    fVar4 = fVar4 / (float)(longlong)(int)(param_2 - 0x45);
  }
  return fVar4;
}


