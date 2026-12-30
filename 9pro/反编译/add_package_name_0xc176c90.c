// add_package_name @ 0xc176c90  (thumb)

undefined8 add_package_name(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  uVar3 = sport_course_type_get_by_order();
  if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
    uVar3 = 0x600000000;
  }
  else {
    uVar2 = unaff_r4[1];
    *(undefined4 *)(unaff_r7 + 0x10) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined8 *)(unaff_r7 + 0x20) = unaff_d8;
    *(undefined8 *)(unaff_r7 + 0x18) = uVar3;
    uVar3 = sport_set_algo_stop_args();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if ((iVar1 != 6) && (iVar1 != -1)) {
      FUN_0c14c0d0();
      uVar3 = FUN_0c14d2cc();
    }
  }
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  return uVar3;
}


