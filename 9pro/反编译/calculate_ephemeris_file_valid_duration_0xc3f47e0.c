// calculate_ephemeris_file_valid_duration @ 0xc3f47e0  (thumb)

undefined4 calculate_ephemeris_file_valid_duration(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined8 unaff_d8;
  float fVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  do {
    while( true ) {
      fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
      if ((*unaff_r5 != 0) && (iVar2 = unaff_r5[2], unaff_r4 < iVar2)) break;
      uStack00000000 = 0x2c75c420;
      uStack00000004 = 0x2c75c448;
      uStack0000000c = 0x2c75c4c4;
      uStack00000008 = 0x7e;
      city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
      unaff_r4 = unaff_r4 + 1;
      unaff_d8 = CONCAT44(fVar3,(float)unaff_d8 + fVar3);
      if (unaff_r6 == unaff_r4) goto LAB_0c3f483e;
    }
    iVar1 = unaff_r5[3] + unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_d8 = CONCAT44(fVar3,(float)unaff_d8 +
                              *(float *)(*unaff_r5 + (iVar1 - iVar2 * (iVar1 / iVar2)) * 4));
  } while (unaff_r6 != unaff_r4);
LAB_0c3f483e:
  return (int)unaff_d8;
}


