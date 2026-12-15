// view_create @ 0xc41b56d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
view_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  int *extraout_r3;
  int *piVar3;
  
  uVar2 = _LAB_0c41b5a8;
  piVar1 = (int *)param_1[8];
  piVar3 = param_1 + 4;
  *param_1 = _LAB_0c41b5a8;
  if (piVar1 == piVar3) {
    (**(code **)(*piVar1 + 0x10))();
    func_0x0c9c1eac(param_1,0x28);
    return param_1;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
    uVar2 = extraout_r2;
    piVar3 = extraout_r3;
  }
  func_0x0c9c1eac(param_1,0x28,uVar2,piVar3,param_4);
  return param_1;
}


