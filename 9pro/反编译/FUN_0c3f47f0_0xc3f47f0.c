// FUN_0c3f47f0 @ 0xc3f47f0  (thumb)

float FUN_0c3f47f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined8 unaff_d8;
  float fVar1;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  do {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                        (float)unaff_d8 + *(float *)(param_1 + (param_4 - in_r12 * param_3) * 4));
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r6 == unaff_r4) {
        return (float)unaff_d8;
      }
      param_1 = *unaff_r5;
      if ((param_1 != 0) && (in_r12 = unaff_r5[2], unaff_r4 < in_r12)) break;
      uStack00000004 = 0x2c75c448;
      uStack00000008 = 0x7e;
      city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
      fVar1 = (float)((ulonglong)unaff_d8 >> 0x20);
      unaff_d8 = CONCAT44(fVar1,(float)unaff_d8 + fVar1);
    }
    param_4 = unaff_r5[3] + unaff_r4;
    param_3 = param_4 / in_r12;
  } while( true );
}


