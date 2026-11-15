// lvx_anim_array_add @ 0xc8188c0  (FUN_0c3a2658)

undefined4 * lvx_anim_array_add(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cda7fac;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
    return param_1;
  }
  return param_1;
}


