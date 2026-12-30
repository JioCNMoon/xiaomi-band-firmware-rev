// FUN_0c5fac40 @ 0xc5fac40  (thumb)

undefined4 FUN_0c5fac40(void)

{
  int iVar1;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r8;
  
  iVar1 = FUN_0c11129c();
  if (iVar1 < 0) {
    aod_alarm_cb(*unaff_r5);
    *unaff_r5 = unaff_r8;
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc01b3c,0x2cc018a8,0x2cd453b8);
    unaff_r8 = 0xfffffff9;
  }
  *unaff_r6 = iVar1;
  FUN_0c5faaec(0x2cc01a84);
  FUN_0c0f9e48();
  return unaff_r8;
}


