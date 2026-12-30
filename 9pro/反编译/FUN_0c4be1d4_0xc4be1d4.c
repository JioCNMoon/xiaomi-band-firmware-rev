// FUN_0c4be1d4 @ 0xc4be1d4  (thumb)

undefined4 FUN_0c4be1d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined4 in_stack_0000001c;
  int in_stack_00000058;
  
  if (param_3 == 1) {
    if (unaff_r6 == in_stack_00000058) {
LAB_0c4be200:
      uStack00000000 = in_stack_0000001c;
      iVar1 = FUN_0c4bdf70();
      if (0 < iVar1) {
        return 1;
      }
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      uVar2 = 7;
      goto LAB_0c4be11e;
    }
  }
  else if ((param_3 == 2) && ((in_stack_00000058 == 0 || (param_4 == in_stack_00000058)))) {
    if (*unaff_r5 != '\v') {
      uVar2 = 9;
      goto LAB_0c4be11e;
    }
    if (param_4 != 2) {
      uVar2 = 10;
      goto LAB_0c4be11e;
    }
    goto LAB_0c4be200;
  }
  uVar2 = 6;
LAB_0c4be11e:
  *unaff_r4 = uVar2;
  return 0xfffffffe;
}


