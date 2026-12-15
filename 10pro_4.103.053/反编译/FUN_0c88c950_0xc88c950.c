// FUN_0c88c950 @ 0xc88c950  (thumb)

void FUN_0c88c950(int param_1,int param_2,int param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar3 = (int)*(short *)(param_1 + 0x6a);
  fVar6 = (float)(longlong)(param_3 * iVar3) - *(float *)(param_1 + 0x6c);
  fVar5 = fVar6;
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    fVar5 = -fVar6;
  }
  if ((int)((uint)(fVar5 < 0.1) << 0x1f) < 0) {
    FUN_0c87ca40(param_2,0xff);
  }
  else {
    fVar4 = (float)(longlong)iVar3;
    if (fVar4 == fVar5 || fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
      func_0x0c596868(param_2,0,0);
      goto SUB_0c596820;
    }
    cVar2 = func_0x0c596828((int)(fVar5 * 10.0),10,iVar3 * 10,0xff,0);
    FUN_0c87ca40(param_2,cVar2);
    if (cVar2 == '\0') {
      return;
    }
  }
  sVar1 = (short)(int)((fVar6 + 270.0) -
                      (float)(longlong)(int)(short)(*(short *)(param_1 + 0x6a) / 2 + 5));
  if (*(short *)(param_2 + 0x3a) == sVar1) {
    return;
  }
  *(short *)(param_2 + 0x3a) = sVar1;
  *(byte *)(param_2 + 0x3e) = *(byte *)(param_2 + 0x3e) | 2;
SUB_0c596820:
  (*(code *)0x1c02b969)(param_2);
  return;
}


