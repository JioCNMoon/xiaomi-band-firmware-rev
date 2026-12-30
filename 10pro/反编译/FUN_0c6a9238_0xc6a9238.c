// FUN_0c6a9238 @ 0xc6a9238  (thumb)

void FUN_0c6a9238(byte *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = (uint)*param_1;
  iVar4 = *(int *)(param_1 + 0xc);
  if (param_4 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 8);
  }
  uVar1 = FUN_0c6a91fc(uVar5,iVar4,uVar3);
  uVar5 = *(undefined4 *)(param_2 + param_3 * 4);
  *(undefined4 *)(iVar4 + uVar1 * 4) = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar5;
  *(undefined4 *)(param_1 + 8) =
       *(undefined4 *)(param_2 + ((param_3 + 1) - uVar3 * ((param_3 + 1) / (int)uVar3)) * 4);
  do {
    while( true ) {
      if (uVar3 <= uVar1) {
        return;
      }
      if ((int)uVar1 < (int)(uVar3 - 1)) break;
LAB_0c6a92ba:
      if (uVar1 == 0) {
        return;
      }
      iVar4 = uVar1 * 4;
      fVar6 = *(float *)(*(int *)(param_1 + 0xc) + uVar1 * 4);
      pfVar2 = (float *)(*(int *)(param_1 + 0xc) + iVar4 + -4);
      fVar7 = *pfVar2;
      if (-1 < (int)((uint)(fVar6 < fVar7) << 0x1f)) {
        return;
      }
      *pfVar2 = fVar6;
      uVar1 = uVar1 - 1;
      *(float *)(*(int *)(param_1 + 0xc) + iVar4) = fVar7;
    }
    iVar4 = uVar1 * 4;
    fVar6 = *(float *)(*(int *)(param_1 + 0xc) + uVar1 * 4);
    pfVar2 = (float *)(*(int *)(param_1 + 0xc) + iVar4 + 4);
    fVar7 = *pfVar2;
    if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) goto LAB_0c6a92ba;
    *pfVar2 = fVar6;
    uVar1 = uVar1 + 1;
    *(float *)(*(int *)(param_1 + 0xc) + iVar4) = fVar7;
  } while( true );
}


