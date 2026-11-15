// render_real_time_algo_data @ 0xc89cc0c  (FUN_0c3a2658)

undefined4 * render_real_time_algo_data(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[4];
  *param_1 = 0x2cdb298c;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
    func_0x0c688864(param_1,0x18);
    return param_1;
  }
  func_0x0c688864(param_1,0x18);
  return param_1;
}


