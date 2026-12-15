// FUN_0cafe170 @ 0xcafe170  (thumb)

float FUN_0cafe170(float param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((-1 < (int)((uint)(param_1 < 20.0) << 0x1f)) &&
     (param_1 == 70.0 || param_1 < 70.0 != NAN(param_1))) {
    fVar3 = (float)FUN_0caa3a48((260.849 - param_1) / 27.0531);
    iVar2 = 0x28;
    fVar7 = 80.0;
    fVar5 = 15.0;
    do {
      fVar6 = (fVar5 + fVar7) * 0.5;
      fVar4 = (float)FUN_0cafe0a8(fVar6,0x461c4000);
      iVar1 = (uint)(fVar3 / 1.15 < fVar4) << 0x1f;
      if (-1 < iVar1) {
        fVar7 = fVar6;
      }
      if (iVar1 < 0) {
        fVar5 = fVar6;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return (fVar5 + fVar7) * 0.5;
  }
  return -1.0;
}


