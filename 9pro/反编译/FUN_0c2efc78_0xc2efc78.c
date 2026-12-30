// FUN_0c2efc78 @ 0xc2efc78  (thumb)

void FUN_0c2efc78(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  int in_r12;
  
  while( true ) {
    *unaff_r5 = unaff_r6;
    *(uint *)(param_4 + 8) = param_3 + 1U & param_2;
    if ((unaff_r4 == 400) || (param_3 = *(int *)(param_4 + 8), param_3 == param_1)) break;
    unaff_r6 = *(undefined1 *)(in_r12 + param_3);
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + 1;
  }
  piVar1 = (int *)FUN_0c2efa98();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))();
  }
  return;
}


