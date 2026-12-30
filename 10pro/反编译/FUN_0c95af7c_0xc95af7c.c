// FUN_0c95af7c @ 0xc95af7c  (thumb)

undefined4 FUN_0c95af7c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  int *unaff_r7;
  int in_r12;
  
  iVar3 = *(int *)(in_r12 + 8);
  iVar2 = *param_4;
  *unaff_r7 = 0x2cdb66b0;
  unaff_r7[1] = param_2;
  unaff_r7[2] = iVar3;
  unaff_r7[3] = iVar2;
  unaff_r7[4] = (int)unaff_r4;
  FUN_0c88eda0();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 == unaff_r4) {
    (**(code **)(*unaff_r7 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return 0;
}


