// FUN_0c416e94 @ 0xc416e94  (thumb)

bool FUN_0c416e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  int unaff_r4;
  float fVar3;
  float unaff_s16;
  
  iVar1 = FUN_0c3f0c80(param_1,param_4);
  pfVar2 = (float *)(unaff_r4 + iVar1 * 4);
  fVar3 = *pfVar2;
  if (unaff_s16 < fVar3) {
    *pfVar2 = unaff_s16;
  }
  return unaff_s16 < fVar3;
}


