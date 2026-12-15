// FUN_0caf53dc @ 0xcaf53dc  (thumb)

void FUN_0caf53dc(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 0;
  param_3 = param_3 + -1;
  while( true ) {
    if (param_3 < iVar3) {
      return;
    }
    iVar2 = (iVar3 + param_3) / 2;
    fVar4 = *(float *)(param_2 + iVar2 * 4);
    if (fVar4 == param_1) break;
    iVar1 = (uint)(fVar4 < param_1) << 0x1f;
    if (iVar1 < 0) {
      iVar3 = iVar2 + 1;
    }
    if (-1 < iVar1) {
      param_3 = iVar2 + -1;
    }
  }
  return;
}


