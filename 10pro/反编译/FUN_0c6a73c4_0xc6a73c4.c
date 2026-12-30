// FUN_0c6a73c4 @ 0xc6a73c4  (thumb)

float FUN_0c6a73c4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  
  if (param_2 < 200) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0xc;
  }
  cVar1 = *(char *)(param_1 + 0x10);
  if (*(float *)(param_1 + 4) == 0.0) {
    if ((cVar1 == '\0') || (cVar1 != '\x01')) {
      fVar3 = 70.0;
    }
    else {
      fVar3 = 65.0;
    }
  }
  else {
    if (cVar1 == '\0') {
      fVar3 = 0.45;
    }
    else if (cVar1 == '\x01') {
      fVar3 = 0.41;
    }
    else {
      fVar3 = 0.43;
    }
    fVar3 = *(float *)(param_1 + 4) * fVar3;
  }
  return (fVar3 * *(float *)(iVar2 * 4 + 0x2cd5fb88)) / 100.0;
}


