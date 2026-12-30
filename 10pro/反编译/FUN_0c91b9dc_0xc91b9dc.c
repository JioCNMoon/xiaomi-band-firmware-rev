// FUN_0c91b9dc @ 0xc91b9dc  (thumb)

undefined4 FUN_0c91b9dc(void)

{
  int *piVar1;
  int *unaff_r5;
  int unaff_r7;
  
  FUN_0c88eda0();
  piVar1 = *(int **)(unaff_r7 + 0x68);
  if (piVar1 == unaff_r5) {
    (**(code **)(*(int *)(unaff_r7 + 0x58) + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return 0;
}


