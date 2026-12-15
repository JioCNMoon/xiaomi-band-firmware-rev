// FUN_0cb07998 @ 0xcb07998  (thumb)

undefined4 FUN_0cb07998(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  fVar3 = *param_2;
  if ((*(float *)(param_1 + 100) != 0.0) || (fVar4 = fVar3, *(float *)(param_1 + 0x68) != 0.0)) {
    fVar4 = *(float *)(param_1 + 0x68) * 0.55 + *(float *)(param_1 + 100) * 0.45;
  }
  *(float *)(param_1 + 0x68) = fVar4;
  *(float *)(param_1 + 100) = fVar3;
  if ((*(float *)(param_1 + 0x6c) != 0.0) || (fVar2 = fVar4, *(float *)(param_1 + 0x70) != 0.0)) {
    fVar2 = *(float *)(param_1 + 0x70) * 0.8 + *(float *)(param_1 + 0x6c) * 0.2;
  }
  *(float *)(param_1 + 0x70) = fVar2;
  *(float *)(param_1 + 0x6c) = fVar4;
  fVar3 = (float)FUN_0cacc598(fVar3 - fVar2,*(undefined4 *)(param_1 + 0x74));
  iVar1 = *(int *)(param_1 + 0x398);
  if (199 < iVar1) {
    FUN_0c561488(param_1 + 0x78,param_1 + 0xdc,700);
    iVar1 = *(int *)(param_1 + 0x398) + -0x19;
  }
  *(float *)(param_1 + iVar1 * 4 + 0x78) = fVar3;
  *(int *)(param_1 + 0x398) = iVar1 + 1;
  *param_2 = fVar3;
  return 0;
}


