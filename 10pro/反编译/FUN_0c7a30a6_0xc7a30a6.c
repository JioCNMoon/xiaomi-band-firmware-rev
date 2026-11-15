// FUN_0c7a30a6 @ 0xc7a30a6  (FUN_0c3a2658)

void FUN_0c7a30a6(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piStack_14;
  
  iVar3 = param_1[7];
  if (iVar3 == 0) {
    cancel_btn_cb(3,0x2cc88208,0x2cb6bf88,0x50,0x2cc88ce8,0x2cc88ca8,0x2cb343d8,0x2cc88c90);
  }
  piStack_14 = param_1;
  uVar2 = func_0x0c7add0c(iVar3,&piStack_14);
  piVar1 = piStack_14;
  param_1[4] = uVar2 & 0x1fffffff | 0x40000000 | param_1[4] & 0xa0000000U;
  piStack_14 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1] + -1, piVar1[1] = iVar3, iVar3 == 0)) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


