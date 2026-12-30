// FUN_0c7f5048 @ 0xc7f5048  (thumb)

undefined8 FUN_0c7f5048(void)

{
  int *piVar1;
  int iVar2;
  undefined8 *unaff_r7;
  undefined8 uVar3;
  
  FUN_0c7f833c();
  piVar1 = (int *)FUN_0c7e3d34();
  (**(code **)(*piVar1 + 0x18))();
  uVar3 = FUN_0c7d6b50();
  *unaff_r7 = uVar3;
  uVar3 = app_signal();
  iVar2 = FUN_0c7d6290();
  if (iVar2 != 0) {
    goto_sport_waiting_page();
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  iVar2 = FUN_0c7d6290((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  if (iVar2 != 0) {
    FUN_0c85475c(3,0x2cc99544,0x2cc9950c,0x3c1);
    goto_sport_waiting_page();
    uVar3 = 0x200000000;
  }
  return uVar3;
}


