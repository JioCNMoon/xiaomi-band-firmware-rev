// FUN_0c7f5210 @ 0xc7f5210  (thumb)

undefined8 FUN_0c7f5210(void)

{
  int *piVar1;
  code *in_r3;
  int *unaff_r7;
  
  (*in_r3)();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return 0x100000001;
}


