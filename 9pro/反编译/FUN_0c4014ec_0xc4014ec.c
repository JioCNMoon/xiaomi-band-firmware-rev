// FUN_0c4014ec @ 0xc4014ec  (thumb)

float FUN_0c4014ec(float param_1,float param_2)

{
  int iVar1;
  char cVar2;
  float fVar3;
  
  if (param_2 < 200.0 == NAN(param_2)) {
    cVar2 = '\f';
  }
  else if ((int)((uint)(param_2 < 85.0) << 0x1f) < 0) {
    fVar3 = ((85.0 - param_2) * 0.15) / 35.0 + 0.5;
    if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) goto LAB_0c40153e;
    cVar2 = '\x01';
  }
  else {
    iVar1 = 100;
    cVar2 = '\0';
    do {
      cVar2 = cVar2 + '\x01';
      if ((int)((uint)(param_2 < (float)(longlong)iVar1) << 0x1f) < 0) break;
      iVar1 = (int)(short)((short)iVar1 + 10);
    } while (cVar2 != '\v');
  }
  fVar3 = *(float *)((char)(cVar2 + -1) * 4 + 0x2c763d60);
LAB_0c40153e:
  if ((param_2 != 185.0 && param_2 < 185.0 == NAN(param_2)) &&
     ((int)((uint)(param_2 < 190.0) << 0x1f) < 0)) {
    fVar3 = fVar3 * 0.85;
  }
  return param_1 * fVar3;
}


