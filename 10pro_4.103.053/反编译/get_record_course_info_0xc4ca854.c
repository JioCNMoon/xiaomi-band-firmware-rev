// get_record_course_info @ 0xc4ca854  (thumb)

undefined4 * get_record_course_info(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cdb3f88;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0xc);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0xc);
  return param_1;
}


