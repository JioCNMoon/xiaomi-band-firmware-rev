// FUN_0c3f45e8 @ 0xc3f45e8  (thumb)

void FUN_0c3f45e8(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 == (int *)0x0) {
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x8a,0x2c75c4a4);
  }
  else {
    fVar4 = (float)FUN_0c3f44bc(param_1,0);
    fVar5 = (float)FUN_0c3f44bc(param_1,0);
    iVar2 = param_1[1];
    if (1 < iVar2) {
      iVar1 = 1;
      do {
        if ((*param_1 == 0) || (iVar3 = param_1[2], iVar3 <= iVar1)) {
          city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x7e,0x2c75c4c4);
          iVar2 = param_1[1];
          fVar6 = 0.0;
        }
        else {
          fVar6 = *(float *)(*param_1 +
                            ((param_1[3] + iVar1) - iVar3 * ((param_1[3] + iVar1) / iVar3)) * 4);
        }
        if ((int)((uint)(fVar4 < fVar6) << 0x1f) < 0) {
          fVar4 = fVar6;
        }
        iVar1 = iVar1 + 1;
        if ((int)((uint)(fVar6 < fVar5) << 0x1f) < 0) {
          fVar5 = fVar6;
        }
      } while (iVar1 < iVar2);
    }
    *param_2 = fVar4;
    *param_3 = fVar5;
  }
  return;
}


