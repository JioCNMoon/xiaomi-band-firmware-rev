// part_procfs_read @ 0xc83be2c  (FUN_0c3a2658)

undefined4 * part_procfs_read(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  *param_1 = 0x2cda90f4;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
    func_0x0c688864(param_1,0xc);
    return param_1;
  }
  func_0x0c688864(param_1,0xc);
  return param_1;
}


