// FUN_0c6bc8c4 @ 0xc6bc8c4  (thumb)

float FUN_0c6bc8c4(int param_1,uint param_2)

{
  ushort *puVar1;
  float fVar3;
  ushort *puVar2;
  
  fVar3 = 0.0;
  if ((param_1 == 0) || (param_2 < 2)) {
    return fVar3;
  }
  puVar1 = (ushort *)(param_1 + 2);
  do {
    puVar2 = puVar1 + 1;
    fVar3 = fVar3 + (float)(longlong)
                           (int)(((uint)*puVar1 - (uint)puVar1[-1]) *
                                ((uint)*puVar1 - (uint)puVar1[-1]));
    puVar1 = puVar2;
  } while ((ushort *)(param_1 + param_2 * 2) != puVar2);
  fVar3 = fVar3 / (float)(longlong)(int)(param_2 - 1);
  if (-1 < (int)((uint)(fVar3 < 0.0) << 0x1f)) {
    return SQRT(fVar3);
  }
  fVar3 = (float)_fusion_pb_dispatch();
  return fVar3;
}


