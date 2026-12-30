// FUN_0c0edf3c @ 0xc0edf3c  (thumb)

int FUN_0c0edf3c(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar5;
  
  iVar2 = unaff_r7 >> 0x13;
  sVar1 = (short)(unaff_r7 >> 0x13);
  *(short *)(unaff_r7 + unaff_r6) = sVar1;
  *(short *)(unaff_r4 + 0x34) = sVar1;
  if (iVar2 != 0) {
    iVar2 = FUN_0c1481f8(*(undefined4 *)(iVar2 + 0x58),iVar2 + 0x14,1,iVar2 + 0x28);
    return iVar2;
  }
  uVar5 = FUN_0c124180(0x2cb25390,0x67);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  *(short *)(iVar2 + unaff_r6) = (short)uVar5;
  if (((int)uVar5 == 0) || (iVar4 == 0)) {
    FUN_0c124180(0x2cb25390,0x12a,0);
  }
  else {
    piVar3 = (int *)screen_init(0x60);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      cache_add_internal_no_lock(piVar3 + 1);
      iVar2 = FUN_0c0eff60((int)uVar5,0x2ccbebf4,0x1b6,piVar3);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb24038,0x2ccbebe0,iVar2);
      lv_cache_create(piVar3 + 1);
      aod_alarm_cb(piVar3);
      return iVar2;
    }
  }
  FUN_0c130d20(3,0x2cb253e4,0x2ccbebe0);
  return -0xc;
}


