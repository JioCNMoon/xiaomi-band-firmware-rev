// FUN_0c0edb20 @ 0xc0edb20  (thumb)

int FUN_0c0edb20(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *unaff_r10;
  undefined8 uVar7;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb25368,0x1c9,0);
  }
  else {
    unaff_r10 = *(int **)(iVar5 + 0x80);
    if (unaff_r10 != (int *)0x0) {
      iVar6 = iVar5 + 0x6c;
      lv_cache_entry_dec_ref(iVar6);
      if (param_3 != 0) {
        iVar3 = 0;
        pcVar1 = (char *)(param_2 + -1);
        do {
          pcVar1 = pcVar1 + 1;
          if (*pcVar1 == 'V') {
            if (*(char *)(iVar5 + 0x68) != '\0') {
              *(undefined1 *)(iVar5 + 0x68) = 0;
              (**(code **)(**(int **)(iVar5 + 0x80) + 4))();
              FUN_0c0e811c(0,iVar5);
            }
            if (iVar3 != param_3) {
              FUN_0c12697c(iVar6);
              return param_3;
            }
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != param_3);
      }
      iVar5 = (**(code **)(*unaff_r10 + 8))(unaff_r10);
      FUN_0c12697c(iVar6);
      if (-1 < iVar5) {
        return param_3;
      }
      return iVar5;
    }
  }
  uVar7 = FUN_0c124180(0x2cb25368,0x1cb,unaff_r10);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  *(short *)(unaff_r5 * 2) = (short)uVar7;
  if ((iVar6 == 0) || (iVar3 == 0)) {
    FUN_0c124180(0x2cb25368,0x2e9,0);
  }
  else {
    unaff_r4 = screen_init(0x88);
    if (unaff_r4 == 0) {
      return 0;
    }
    iVar5 = unaff_r4 + 0x6c;
    cache_add_internal_no_lock(iVar5);
    *(int *)(unaff_r4 + 0x80) = iVar3;
    iVar3 = FUN_0c1306d8(iVar6);
    *(int *)(unaff_r4 + 0x7c) = iVar3;
    if (iVar3 == 0) goto LAB_0c0edc60;
    iVar6 = FUN_0c0eff60(iVar6,0x2ccbeba0,0x1b6,unaff_r4);
    if (-1 < iVar6) {
      if (*(char *)(unaff_r4 + 0x68) == '\0') {
        *(undefined **)(unaff_r4 + 0xc) = &UNK_0c1ad969;
        piVar4 = *(int **)(unaff_r4 + 0x80);
        FUN_0c0e80c8(0,unaff_r4);
        *(undefined1 *)(unaff_r4 + 0x68) = 1;
        puVar2 = (undefined4 *)*piVar4;
        if ((code *)puVar2[4] != (code *)0x0) {
          (*(code *)puVar2[4])(piVar4,240000);
          puVar2 = (undefined4 *)*piVar4;
        }
        (*(code *)*puVar2)(piVar4);
        return unaff_r4;
      }
      return unaff_r4;
    }
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x7c));
LAB_0c0edc60:
  lv_cache_create(iVar5);
  aod_alarm_cb(unaff_r4);
  return 0;
}


