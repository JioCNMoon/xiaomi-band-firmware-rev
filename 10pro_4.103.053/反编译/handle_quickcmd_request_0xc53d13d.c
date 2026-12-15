// handle_quickcmd_request @ 0xc53d13d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * handle_quickcmd_request(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = _DAT_0c53d198;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[5],param_1[3] & 0xfffffffe);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 == (int *)0x0) || (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 != 0)) {
    func_0x0c9c1eac(param_1,0x18);
    return param_1;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  func_0x0c9c1c5c(piVar2);
  func_0x0c9c1eac(param_1,0x18);
  return param_1;
}


