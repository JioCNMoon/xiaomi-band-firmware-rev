/* EvalError @ 0xc3081b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * EvalError(undefined4 *param_1)

{
  *param_1 = _DAT_0c3081e4;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = uRam0c3081e8;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  func_0x0c6888b8(param_1,0xc);
  return param_1;
}

