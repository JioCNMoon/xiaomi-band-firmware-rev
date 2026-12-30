// FUN_0c3f4822 @ 0xc3f4822  (thumb)

float FUN_0c3f4822(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar1;
  undefined4 in_r12;
  undefined4 in_lr;
  undefined8 unaff_d8;
  float fVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  do {
    uStack00000004 = in_lr;
    uStack00000008 = in_r12;
    city_list_create(param_1,param_2,param_3,param_4);
    fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(fVar2,(float)unaff_d8 + fVar2);
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r6 == unaff_r4) {
        return (float)unaff_d8;
      }
      in_lr = 0x2c75c448;
      param_3 = 0x2c75c3fc;
      param_2 = 0x2c75c420;
      if ((*unaff_r5 == 0) || (iVar1 = unaff_r5[2], iVar1 <= unaff_r4)) break;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                          (float)unaff_d8 +
                          *(float *)(*unaff_r5 +
                                    ((unaff_r5[3] + unaff_r4) -
                                    iVar1 * ((unaff_r5[3] + unaff_r4) / iVar1)) * 4));
    }
    in_r12 = 0x7e;
    param_4 = 0x45;
    param_1 = 4;
  } while( true );
}


