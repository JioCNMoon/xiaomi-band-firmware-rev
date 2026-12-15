// FUN_0cafe0a8 @ 0xcafe0a8  (thumb)

float FUN_0cafe0a8(float param_1,float param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = 0x28;
  fVar9 = 600.0;
  fVar7 = 1.0;
  do {
    fVar8 = (fVar7 + fVar9) * 0.5;
    fVar6 = param_2 / fVar8;
    fVar4 = (float)FUN_0caa3a48(fVar8 * -0.012778);
    fVar5 = (float)FUN_0caa3a48(fVar8 * -0.1932605);
    fVar4 = fVar6 * 0.182258 + -4.6 + fVar6 * 0.000104 * fVar6 +
            -(fVar4 * 0.1894393 + 0.8 + fVar5 * 0.2989558) * param_1;
    bVar1 = fVar4 != 0.0;
    bVar2 = fVar4 < 0.0 == NAN(fVar4);
    fVar9 = (float)((uint)(bVar1 && bVar2) * (int)fVar9 + (uint)(!bVar1 || !bVar2) * (int)fVar8);
    bVar2 = fVar4 < 0.0 == NAN(fVar4);
    fVar7 = (float)((uint)(bVar1 && bVar2) * (int)fVar8 + (uint)(!bVar1 || !bVar2) * (int)fVar7);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return (fVar7 + fVar9) * 0.5 * 60.0;
}


