// FUN_0c0edf4c @ 0xc0edf4c  (thumb)

int FUN_0c0edf4c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  undefined8 uVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c1481f8(*(undefined4 *)(param_2 + 0x58),param_2 + 0x14,1,param_2 + 0x28);
    return iVar1;
  }
  uVar3 = FUN_0c124180(0x2cb25390,0x67);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  *(short *)(param_2 + unaff_r6) = (short)uVar3;
  if (((int)uVar3 == 0) || (iVar1 == 0)) {
    FUN_0c124180(0x2cb25390,0x12a,0);
  }
  else {
    piVar2 = (int *)screen_init(0x60);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      cache_add_internal_no_lock(piVar2 + 1);
      iVar1 = FUN_0c0eff60((int)uVar3,0x2ccbebf4,0x1b6,piVar2);
      if (-1 < iVar1) {
        return iVar1;
      }
      FUN_0c130d20(3,0x2cb24038,0x2ccbebe0,iVar1);
      lv_cache_create(piVar2 + 1);
      aod_alarm_cb(piVar2);
      return iVar1;
    }
  }
  FUN_0c130d20(3,0x2cb253e4,0x2ccbebe0);
  return -0xc;
}


