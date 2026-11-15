/* on_ota_fail_create @ 0xc9f147c */

undefined4 on_ota_fail_create(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  
  iVar1 = func_0x0c78bea8(*unaff_r6,param_2,*unaff_r5,unaff_r5[1]);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = func_0x0c60b8b8();
  return uVar2;
}

