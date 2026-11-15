/* lockscreen_manager_verify_pin @ 0xc818674 */

undefined4 * lockscreen_manager_verify_pin(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = uRam0c8186c4;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15cab4(piVar2);
    func_0x0c6888b8(param_1,0x10);
    return param_1;
  }
  func_0x0c6888b8(param_1,0x10);
  return param_1;
}

