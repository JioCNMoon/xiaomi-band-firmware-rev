// draw_focus_message_detail @ 0xc3f4980  (thumb)

undefined4 draw_focus_message_detail(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 == (int *)0x0) {
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0xe2,0x2c75c4a4);
    fVar4 = 0.0;
  }
  else {
    if (param_3 < param_2) {
      fVar4 = 0.0;
      fVar8 = (float)(longlong)((param_3 - param_2) + 1);
    }
    else {
      fVar7 = 0.0;
      iVar3 = param_2;
      do {
        iVar2 = iVar3;
        fVar4 = (float)FUN_0c3f44bc(param_1);
        iVar3 = iVar2 + 1;
        fVar7 = fVar7 + fVar4;
      } while (param_3 + 1 != iVar3);
      fVar8 = (float)(longlong)((param_3 - param_2) + 1);
      fVar4 = 0.0;
      fVar7 = fVar7 / fVar8;
      while( true ) {
        if ((*param_1 == 0) || (iVar3 = param_1[2], iVar3 <= param_2)) {
          city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x7e,0x2c75c4c4);
          fVar6 = fVar7 * fVar7;
        }
        else {
          fVar6 = fVar7 - *(float *)(*param_1 +
                                    ((param_1[3] + param_2) -
                                    iVar3 * ((param_1[3] + param_2) / iVar3)) * 4);
          fVar6 = fVar6 * fVar6;
        }
        fVar4 = fVar4 + fVar6;
        if (iVar2 == param_2) break;
        param_2 = param_2 + 1;
      }
    }
    fVar4 = fVar4 / fVar8;
  }
  uVar5 = FUN_0c48cbac();
  if ((!NAN(fVar4)) && ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar5;
}


