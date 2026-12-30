// FUN_0c4e2058 @ 0xc4e2058  (thumb)

void FUN_0c4e2058(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r5;
  
  FUN_0c7a063c(&UNK_0c5a2451);
  if (*unaff_r5 != 0) {
    FUN_0c9e5108();
    *unaff_r5 = 0;
  }
  iVar1 = *(int *)(unaff_r4 + 0x3c);
  if (iVar1 != 0) {
    FUN_0c4e0bec(iVar1 + 0x2ac);
    aod_alarm_cb(iVar1);
  }
  return;
}


