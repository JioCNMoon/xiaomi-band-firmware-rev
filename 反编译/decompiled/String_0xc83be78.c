/* String @ 0xc83be78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * String(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puStack00000000;
  
  piVar2 = (int *)param_1[2];
  *param_1 = _DAT_0c83bec8;
  puStack00000000 = param_1;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15cab4(piVar2);
    func_0x0c6888b8(param_1,0xc);
    return param_1;
  }
  func_0x0c6888b8(param_1,0xc);
  return param_1;
}

