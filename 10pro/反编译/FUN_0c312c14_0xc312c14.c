// FUN_0c312c14 @ 0xc312c14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c312c14(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar2 == (code *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      FUN_0c130d20(3,_FUN_0c312c7c,0x2cd00a74,0x132,*(undefined4 *)(param_1 + 0x14),iVar1);
      return iVar1;
    }
    FUN_0c130d20(6,_LVGL_SUPPORT,0x2cd00a74,0x136,*(undefined4 *)(param_1 + 0x14));
    FUN_0c313304(*(undefined4 *)(param_1 + 8));
    aod_alarm_cb(param_1);
    iVar1 = 0;
  }
  return iVar1;
}


