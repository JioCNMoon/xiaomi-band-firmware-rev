// get_record_course_info @ 0xc4ca855  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * get_record_course_info(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = _DAT_0c4ca89c;
  if ((piVar2 == (int *)0x0) || (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 != 0)) {
    func_0x0c9c1eac(param_1,0xc);
    return param_1;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  func_0x0c9c1c5c(piVar2);
  func_0x0c9c1eac(param_1,0xc);
  return param_1;
}


