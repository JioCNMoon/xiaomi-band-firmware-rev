// FUN_0c91b9d0 @ 0xc91b9d0  (thumb)

undefined4 FUN_0c91b9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0x58) = param_2;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x60) = param_4;
  *(int **)(unaff_r7 + 0x68) = unaff_r5;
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


