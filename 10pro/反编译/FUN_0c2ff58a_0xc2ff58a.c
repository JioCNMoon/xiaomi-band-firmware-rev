// FUN_0c2ff58a @ 0xc2ff58a  (thumb)

void FUN_0c2ff58a(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (0 < iVar1) {
    unaff_r5 = 0;
  }
  iVar2 = param_1 + 8;
  if (0 < iVar1) {
    do {
      while (*(int *)(iVar2 + 0x30) == 0) {
        unaff_r5 = unaff_r5 + 1;
        iVar2 = iVar2 + 0x34;
        if (iVar1 <= unaff_r5) {
          aod_alarm_cb(param_1);
          return;
        }
      }
      aod_alarm_cb();
      iVar1 = *(int *)(param_1 + 4);
      unaff_r5 = unaff_r5 + 1;
      iVar2 = iVar2 + 0x34;
    } while (unaff_r5 < iVar1);
  }
  aod_alarm_cb(param_1);
  return;
}


