// handle_quickcmd_request @ 0xc53d325  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * handle_quickcmd_request(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = _DAT_0c53d3a0;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x6e],param_1[0x6c] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[6],param_1[4] & 0xfffffffe);
  }
  piVar3 = (int *)param_1[3];
  if ((piVar3 == (int *)0x0) || (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 != 0)) {
    func_0x0c9c1eac(param_1,0x1c0);
    return param_1;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  func_0x0c9c1c5c(piVar3);
  func_0x0c9c1eac(param_1,0x1c0);
  return param_1;
}


