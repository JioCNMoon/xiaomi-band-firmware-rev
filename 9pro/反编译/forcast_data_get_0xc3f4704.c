// forcast_data_get @ 0xc3f4704  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 forcast_data_get(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  int in_lr;
  undefined8 unaff_d8;
  float fVar3;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  do {
    while( true ) {
      fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
      if ((*unaff_r5 != 0) && (iVar2 = unaff_r5[2], unaff_r4 < iVar2)) break;
      uStack00000004 = 0x2c75c448;
      uStack00000008 = 0x7e;
      city_list_create(4,0x2c75c420,_weather_write_data_async_work,0x45);
      in_lr = unaff_r5[1];
      unaff_r4 = unaff_r4 + 1;
      unaff_d8 = CONCAT44(fVar3,(float)unaff_d8 + fVar3);
      if (in_lr <= unaff_r4) goto LAB_0c3f4760;
    }
    iVar1 = unaff_r5[3] + unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_d8 = CONCAT44(fVar3,(float)unaff_d8 +
                              *(float *)(*unaff_r5 + (iVar1 - iVar2 * (iVar1 / iVar2)) * 4));
  } while (unaff_r4 < in_lr);
LAB_0c3f4760:
  return (int)unaff_d8;
}


