// FUN_0c03a98c @ 0xc03a98c  (thumb)

undefined4 FUN_0c03a98c(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = miwear_fb_pthread_func(&uStack_18);
  iVar2 = 10000;
  uVar3 = FUN_0c486a24(uStack_18,uStack_14,10000,0);
  *param_1 = uVar3;
  *(int *)(param_1 + 1) = iVar2 * 100000;
  return uVar1;
}


