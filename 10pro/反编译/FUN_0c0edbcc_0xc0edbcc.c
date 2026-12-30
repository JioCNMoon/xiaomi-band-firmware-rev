// FUN_0c0edbcc @ 0xc0edbcc  (thumb)

int FUN_0c0edbcc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb25368,0x2e9,0);
  }
  else {
    unaff_r4 = screen_init(0x88);
    if (unaff_r4 == 0) {
      return 0;
    }
    unaff_r8 = unaff_r4 + 0x6c;
    cache_add_internal_no_lock(unaff_r8);
    *(int *)(unaff_r4 + 0x80) = param_2;
    iVar1 = FUN_0c1306d8(param_1);
    *(int *)(unaff_r4 + 0x7c) = iVar1;
    if (iVar1 == 0) goto LAB_0c0edc60;
    iVar1 = FUN_0c0eff60(param_1,0x2ccbeba0,0x1b6,unaff_r4);
    if (-1 < iVar1) {
      if (*(char *)(unaff_r4 + 0x68) == '\0') {
        *(undefined **)(unaff_r4 + 0xc) = &UNK_0c1ad969;
        piVar3 = *(int **)(unaff_r4 + 0x80);
        FUN_0c0e80c8(0,unaff_r4);
        *(undefined1 *)(unaff_r4 + 0x68) = 1;
        puVar2 = (undefined4 *)*piVar3;
        if ((code *)puVar2[4] != (code *)0x0) {
          (*(code *)puVar2[4])(piVar3,240000);
          puVar2 = (undefined4 *)*piVar3;
        }
        (*(code *)*puVar2)(piVar3);
        return unaff_r4;
      }
      return unaff_r4;
    }
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x7c));
LAB_0c0edc60:
  lv_cache_create(unaff_r8);
  aod_alarm_cb(unaff_r4);
  return 0;
}


