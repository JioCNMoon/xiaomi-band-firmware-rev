// sleep_today_data_transform_ui_show @ 0xc3f4800  (thumb)

undefined4 sleep_today_data_transform_ui_show(void)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar1;
  char in_ZR;
  float in_s15;
  undefined8 unaff_d8;
  float fVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  while (unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)unaff_d8 + in_s15),
        in_ZR == '\0') {
    while ((*unaff_r5 == 0 || (iVar1 = unaff_r5[2], iVar1 <= unaff_r4))) {
      uStack00000004 = 0x2c75c448;
      uStack00000008 = 0x7e;
      city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
      fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
      unaff_r4 = unaff_r4 + 1;
      unaff_d8 = CONCAT44(fVar2,(float)unaff_d8 + fVar2);
      if (unaff_r6 == unaff_r4) goto LAB_0c3f483e;
    }
    in_s15 = *(float *)(*unaff_r5 +
                       ((unaff_r5[3] + unaff_r4) - iVar1 * ((unaff_r5[3] + unaff_r4) / iVar1)) * 4);
    unaff_r4 = unaff_r4 + 1;
    in_ZR = unaff_r6 == unaff_r4;
  }
LAB_0c3f483e:
  return (int)unaff_d8;
}


