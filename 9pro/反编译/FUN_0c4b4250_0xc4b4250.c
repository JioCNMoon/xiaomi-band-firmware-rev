// FUN_0c4b4250 @ 0xc4b4250  (thumb)

undefined4 FUN_0c4b4250(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float extraout_s13;
  float fVar5;
  float fVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar4 = (float)FUN_0c4b4218();
    uVar2 = 0;
    fVar5 = extraout_s13;
    do {
      iVar1 = uVar2 * 2;
      uVar2 = uVar2 + 1;
      fVar6 = (float)*(ushort *)(param_1 + iVar1) - fVar4;
      fVar5 = fVar5 + fVar6 * fVar6;
    } while (param_2 != uVar2);
    uVar3 = FUN_0c487eb0(fVar5 / (float)param_2);
    return uVar3;
  }
  return 0;
}


