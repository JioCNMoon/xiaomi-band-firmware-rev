// draw_updata_week @ 0xc3f488c  (thumb)

undefined4 draw_updata_week(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 == (int *)0x0) {
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0xd4,0x2c75c4a4);
    fVar8 = 0.0;
  }
  else {
    fVar5 = (float)FUN_0c3f46dc();
    iVar4 = param_1[1];
    fVar8 = 0.0;
    fVar7 = (float)(longlong)iVar4;
    fVar5 = fVar5 / fVar7;
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        while( true ) {
          if ((*param_1 != 0) && (iVar3 = param_1[2], iVar2 < iVar3)) break;
          city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x7e,0x2c75c4c4);
          iVar4 = param_1[1];
          iVar2 = iVar2 + 1;
          fVar8 = fVar8 + fVar5 * fVar5;
          if (iVar4 <= iVar2) goto LAB_0c3f4920;
        }
        fVar7 = fVar5 - *(float *)(*param_1 +
                                  ((param_1[3] + iVar2) - iVar3 * ((param_1[3] + iVar2) / iVar3)) *
                                  4);
        iVar2 = iVar2 + 1;
        fVar8 = fVar8 + fVar7 * fVar7;
      } while (iVar2 < iVar4);
LAB_0c3f4920:
      fVar7 = (float)(longlong)iVar4;
    }
    fVar8 = fVar8 / fVar7;
  }
  uVar6 = FUN_0c48cbac();
  if ((!NAN(fVar8)) && ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar6;
}


