// FUN_0c6b8704 @ 0xc6b8704  (thumb)

float FUN_0c6b8704(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  float fVar3;
  ushort *puVar2;
  
  if ((param_1 != (ushort *)0x0) && (1 < param_2)) {
    fVar3 = 0.0;
    puVar1 = param_1;
    do {
      puVar2 = puVar1 + 1;
      fVar3 = fVar3 + (float)*puVar1;
      puVar1 = puVar2;
    } while (param_1 + param_2 != puVar2);
    return fVar3 / (float)(longlong)(int)param_2;
  }
  return 0.0;
}


