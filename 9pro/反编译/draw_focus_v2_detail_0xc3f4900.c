// draw_focus_v2_detail @ 0xc3f4900  (thumb)

undefined4 draw_focus_v2_detail(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  undefined4 in_r12;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 unaff_d8;
  undefined4 uStack00000008;
  
  do {
    uStack00000008 = in_r12;
    city_list_create(param_1,param_2,param_3);
    fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(fVar3,(float)unaff_d8 + fVar3 * fVar3);
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r5[1] <= unaff_r4) {
        fVar3 = (float)unaff_d8 / (float)(longlong)unaff_r5[1];
        uVar4 = FUN_0c48cbac();
        if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar1 = 0x21;
          return 0xffc00000;
        }
        return uVar4;
      }
      param_3 = 0x2c75c3fc;
      param_2 = 0x2c75c420;
      if ((*unaff_r5 == 0) || (iVar2 = unaff_r5[2], iVar2 <= unaff_r4)) break;
      fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar3 = fVar5 - *(float *)(*unaff_r5 +
                                ((unaff_r5[3] + unaff_r4) -
                                iVar2 * ((unaff_r5[3] + unaff_r4) / iVar2)) * 4);
      unaff_d8 = CONCAT44(fVar5,(float)unaff_d8 + fVar3 * fVar3);
    }
    in_r12 = 0x7e;
    param_1 = 4;
  } while( true );
}


