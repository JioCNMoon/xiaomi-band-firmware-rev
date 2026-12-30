// FUN_0c39fb0c @ 0xc39fb0c  (thumb)

undefined4 FUN_0c39fb0c(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar1;
  int unaff_r7;
  int unaff_r8;
  
  do {
    piVar1 = param_1;
    if (param_4 == piVar1) break;
    param_1 = piVar1 + 1;
  } while (unaff_r8 != *piVar1);
  if (param_4 != piVar1) {
    param_2 = piVar1 + 1;
  }
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  FUN_0c364848(unaff_r4 + 0x94,param_2,unaff_r7 + 4);
  piVar1 = *(int **)(unaff_r7 + 4);
  (**(code **)(*piVar1 + 0xbc))(piVar1);
  FUN_0c1c2840(piVar1[5],unaff_r4[5]);
  (**(code **)(*unaff_r4 + 200))();
  return 0;
}


