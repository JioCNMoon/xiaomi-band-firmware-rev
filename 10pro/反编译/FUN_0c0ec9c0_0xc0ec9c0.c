// FUN_0c0ec9c0 @ 0xc0ec9c0  (thumb)

int FUN_0c0ec9c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = screen_init(0x108);
  if (iVar1 == 0) {
    return -0xc;
  }
  FUN_0c12a25c(iVar1 + 0xe8,0);
  cache_add_internal_no_lock(iVar1 + 0xf4);
  *(undefined1 *)(iVar1 + 0xe1) = 1;
  *(undefined1 *)(iVar1 + 0x48) = 1;
  *(undefined4 *)(iVar1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xbc) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x58) = 9;
  *(undefined4 *)(iVar1 + 0xc4) = 10;
  *(undefined4 *)(iVar1 + 200) = 5;
  *(char *)(iVar1 + 0xe0) = (char)param_2;
  *(char *)(iVar1 + 0xe3) = (char)param_1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 0x70) = iVar1;
  FUN_0c12a8bc(auStack_30,0x10,0x2cb2526c,param_1);
  iVar2 = FUN_0c0eff60(auStack_30,0x2ccbea50,0x1b6,iVar1);
  if (-1 < iVar2) {
    if (param_2 == 0) {
      FUN_0c12a8bc(auStack_30,0x10,0x2cb25284,param_1);
    }
    else {
      FUN_0c12a8bc(auStack_30,0x10,0x2cb25278,param_1);
    }
    iVar2 = FUN_0c0eff60(auStack_30,0x2ccbea50,0x1b6,iVar1 + 0x70);
    if (-1 < iVar2) {
      return 0;
    }
    FUN_0c12a8bc(auStack_30,0x10,0x2cb2526c,param_1);
    FUN_0c0effb4(auStack_30);
  }
  lv_cache_create(iVar1 + 0xf4);
  FUN_0c14690c(iVar1 + 0xe8);
  aod_alarm_cb(iVar1);
  return iVar2;
}


