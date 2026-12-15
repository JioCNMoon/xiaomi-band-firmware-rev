// handle_quickcmd_request @ 0xc53d0dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * handle_quickcmd_request(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[5];
  *param_1 = _DAT_0c53d138;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c9c1c5c(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[3],param_1[1] & 0xfffffffe);
    func_0x0c9c1eac(param_1,0x1c);
    return param_1;
  }
  func_0x0c9c1eac(param_1,0x1c);
  return param_1;
}


