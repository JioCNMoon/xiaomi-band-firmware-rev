// FUN_0c4b4218 @ 0xc4b4218  (thumb)

float FUN_0c4b4218(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar3 = 0.0;
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 2;
      uVar2 = uVar2 + 1;
      fVar3 = fVar3 + (float)*(ushort *)(param_1 + iVar1);
    } while (param_2 != uVar2);
    return fVar3 / (float)param_2;
  }
  return 0.0;
}


