// FUN_0c3f49b2 @ 0xc3f49b2  (thumb)

undefined4 FUN_0c3f49b2(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 unaff_d8;
  float fVar6;
  float fVar7;
  
  fVar6 = (float)(longlong)((unaff_r7 - unaff_r4) + 1);
  fVar3 = 0.0;
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20) / fVar6;
  while( true ) {
    if ((*unaff_r5 == 0) || (iVar2 = unaff_r5[2], iVar2 <= unaff_r4)) {
      city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
      fVar5 = fVar7 * fVar7;
    }
    else {
      fVar5 = fVar7 - *(float *)(*unaff_r5 +
                                ((unaff_r5[3] + unaff_r4) -
                                iVar2 * ((unaff_r5[3] + unaff_r4) / iVar2)) * 4);
      fVar5 = fVar5 * fVar5;
    }
    fVar3 = fVar3 + fVar5;
    if (unaff_r6 == unaff_r4) break;
    unaff_r4 = unaff_r4 + 1;
  }
  fVar3 = fVar3 / fVar6;
  uVar4 = FUN_0c48cbac();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar4;
}


