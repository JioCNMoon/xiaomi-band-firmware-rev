// FUN_0c6b86b8 @ 0xc6b86b8  (thumb)

float FUN_0c6b86b8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  float fVar4;
  float fVar5;
  ushort *puVar3;
  
  fVar5 = 0.0;
  if ((param_1 == 0) || (param_2 < 2)) {
    return fVar5;
  }
  puVar2 = (ushort *)(param_1 + 2);
  do {
    puVar3 = puVar2 + 1;
    fVar5 = fVar5 + ((float)*puVar2 - (float)puVar2[-1]) * ((float)*puVar2 - (float)puVar2[-1]);
    puVar2 = puVar3;
  } while ((ushort *)(param_1 + param_2 * 2) != puVar3);
  fVar5 = fVar5 / (float)(longlong)(int)(param_2 - 1);
  fVar4 = (float)FUN_0c685168();
  if ((!NAN(fVar5)) && ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar4;
}


