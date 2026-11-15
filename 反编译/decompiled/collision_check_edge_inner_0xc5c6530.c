/* collision_check_edge_inner @ 0xc5c6530 */

void collision_check_edge_inner(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  code *unaff_r5;
  
  if (param_2 == 0) {
    (*unaff_r5)(0);
  }
  else {
    uVar1 = (**(code **)(param_4 + 0x6c))();
    (*unaff_r5)(1,uVar1);
  }
  uVar1 = func_0x0c4c7f24(uRam0c5c6580,5000,*(undefined4 *)(unaff_r4 + 4));
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  return;
}

