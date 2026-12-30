// FUN_0c3f4916 @ 0xc3f4916  (thumb)

undefined4 FUN_0c3f4916(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  int in_lr;
  float fVar3;
  undefined4 uVar4;
  float in_s15;
  undefined8 unaff_d8;
  
  do {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)unaff_d8 + in_s15 * in_s15);
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (in_lr <= unaff_r4) {
        fVar3 = (float)unaff_d8 / (float)(longlong)in_lr;
        uVar4 = FUN_0c48cbac();
        if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar1 = 0x21;
          return 0xffc00000;
        }
        return uVar4;
      }
      in_s15 = (float)((ulonglong)unaff_d8 >> 0x20);
      if ((*unaff_r5 == 0) || (iVar2 = unaff_r5[2], iVar2 <= unaff_r4)) break;
      fVar3 = in_s15 - *(float *)(*unaff_r5 +
                                 ((unaff_r5[3] + unaff_r4) -
                                 iVar2 * ((unaff_r5[3] + unaff_r4) / iVar2)) * 4);
      unaff_d8 = CONCAT44(in_s15,(float)unaff_d8 + fVar3 * fVar3);
    }
    city_list_create(4,0x2c75c420,0x2c75c3fc);
    in_lr = unaff_r5[1];
  } while( true );
}


