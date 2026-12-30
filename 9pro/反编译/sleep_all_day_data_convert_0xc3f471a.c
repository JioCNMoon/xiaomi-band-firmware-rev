// sleep_all_day_data_convert @ 0xc3f471a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sleep_all_day_data_convert(void)

{
  int unaff_r4;
  int *unaff_r5;
  int iVar1;
  int in_lr;
  float in_s15;
  undefined8 unaff_d8;
  float fVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)unaff_d8 + in_s15);
    if (in_lr <= unaff_r4) break;
    while( true ) {
      if ((*unaff_r5 != 0) && (iVar1 = unaff_r5[2], unaff_r4 < iVar1)) break;
      uStack00000004 = 0x2c75c448;
      uStack00000008 = 0x7e;
      city_list_create(4,0x2c75c420,_weather_write_data_async_work,0x45);
      fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
      in_lr = unaff_r5[1];
      unaff_r4 = unaff_r4 + 1;
      unaff_d8 = CONCAT44(fVar2,(float)unaff_d8 + fVar2);
      if (in_lr <= unaff_r4) goto LAB_0c3f4760;
    }
    in_s15 = *(float *)(*unaff_r5 +
                       ((unaff_r5[3] + unaff_r4) - iVar1 * ((unaff_r5[3] + unaff_r4) / iVar1)) * 4);
  }
LAB_0c3f4760:
  return (int)unaff_d8;
}


