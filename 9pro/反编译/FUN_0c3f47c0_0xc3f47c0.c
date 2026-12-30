// FUN_0c3f47c0 @ 0xc3f47c0  (thumb)

float FUN_0c3f47c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (param_1 == (int *)0x0) {
    fVar3 = 0.0;
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0xbb,0x2c75c4a4);
  }
  else if (param_2 < param_3) {
    fVar3 = 0.0;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= param_2))) {
        city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x7e,0x2c75c4c4);
        param_2 = param_2 + 1;
        fVar3 = fVar3 + 0.0;
        if (param_3 == param_2) {
          return fVar3;
        }
      }
      iVar1 = param_1[3] + param_2;
      param_2 = param_2 + 1;
      fVar3 = fVar3 + *(float *)(*param_1 + (iVar1 - iVar2 * (iVar1 / iVar2)) * 4);
    } while (param_3 != param_2);
  }
  else {
    fVar3 = 0.0;
  }
  return fVar3;
}


