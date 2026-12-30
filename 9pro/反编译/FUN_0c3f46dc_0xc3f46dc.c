// FUN_0c3f46dc @ 0xc3f46dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c3f46dc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (param_1 == (int *)0x0) {
    fVar5 = 0.0;
    city_list_create(4,0x2c75c420,_weather_write_data_async_work,0x45,0x2c75c420,0x2c75c448,0xb0,
                     0x2c75c4a4);
  }
  else {
    iVar4 = param_1[1];
    fVar5 = 0.0;
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        while ((*param_1 == 0 || (iVar3 = param_1[2], iVar3 <= iVar2))) {
          city_list_create(4,0x2c75c420,_weather_write_data_async_work,0x45,0x2c75c420,0x2c75c448,
                           0x7e,0x2c75c4c4);
          iVar4 = param_1[1];
          iVar2 = iVar2 + 1;
          fVar5 = fVar5 + 0.0;
          if (iVar4 <= iVar2) {
            return fVar5;
          }
        }
        iVar1 = param_1[3] + iVar2;
        iVar2 = iVar2 + 1;
        fVar5 = fVar5 + *(float *)(*param_1 + (iVar1 - iVar3 * (iVar1 / iVar3)) * 4);
      } while (iVar2 < iVar4);
    }
  }
  return fVar5;
}


