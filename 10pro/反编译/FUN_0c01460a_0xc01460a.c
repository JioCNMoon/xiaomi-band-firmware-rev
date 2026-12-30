// FUN_0c01460a @ 0xc01460a  (thumb)

void FUN_0c01460a(int param_1,undefined4 *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  
  pfVar2 = (float *)(param_2 + 1);
  *param_2 = 0;
  pfVar1 = (float *)(param_1 + 4);
  for (iVar3 = 1; iVar3 < param_3; iVar3 = iVar3 + 1) {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar2 = pfVar2[-1] + fVar4;
    pfVar2 = pfVar2 + 1;
  }
  return;
}


