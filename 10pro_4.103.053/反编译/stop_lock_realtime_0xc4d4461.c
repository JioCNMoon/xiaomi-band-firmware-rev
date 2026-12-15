// stop_lock_realtime @ 0xc4d4461  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * stop_lock_realtime(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  *param_1 = _DAT_0c4d44a8;
  if ((piVar2 == (int *)0x0) || (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 != 0)) {
    func_0x0c9c1eac(param_1,0x20);
    return param_1;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  func_0x0c9c1c5c(piVar2);
  func_0x0c9c1eac(param_1,0x20);
  return param_1;
}


