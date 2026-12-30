// FUN_0c9fd624 @ 0xc9fd624  (thumb)

void FUN_0c9fd624(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r6;
  bool bVar3;
  
  piVar2 = (int *)unaff_r4[1];
  if (unaff_r4 != (int *)(unaff_r6 + 8)) {
    do {
      if (unaff_r4[4] == 0) {
        iVar1 = *unaff_r4;
        *piVar2 = iVar1;
      }
      else {
        aod_alarm_cb();
        iVar1 = *unaff_r4;
        *(int *)unaff_r4[1] = iVar1;
      }
      *(int *)(iVar1 + 4) = unaff_r4[1];
      aod_alarm_cb(unaff_r4);
      bVar3 = piVar2 != (int *)(unaff_r6 + 8);
      unaff_r4 = piVar2;
      piVar2 = (int *)piVar2[1];
    } while (bVar3);
  }
  aod_alarm_cb();
  return;
}


