// FUN_0c416e6c @ 0xc416e6c  (thumb)

undefined4 FUN_0c416e6c(float param_1,int param_2,int *param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = *param_3;
  if (iVar2 < param_4) {
    *(float *)(param_2 + iVar2 * 4) = param_1;
    *param_3 = *param_3 + 1;
  }
  else {
    iVar2 = FUN_0c3f0c80(param_2,iVar2);
    pfVar1 = (float *)(param_2 + iVar2 * 4);
    if (*pfVar1 <= param_1) {
      return 0;
    }
    *pfVar1 = param_1;
  }
  return 1;
}


