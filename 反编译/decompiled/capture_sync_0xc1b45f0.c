/* capture_sync @ 0xc1b45f0 */

void capture_sync(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  param_3 = *(int *)(param_4 + param_2 * 4) + param_3;
  *(int *)(param_4 + param_2 * 4) = param_3;
  if (-1 < param_3) {
    return;
  }
  uVar4 = func_0x0c1241d4(uRam0c1b4618,0x556c,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar3 != 0) {
    *piVar1 = *piVar1 + -1;
    iVar2 = func_0x0c13900c(iVar3);
    piVar1[1] = piVar1[1] - iVar2;
    func_0x0c13904c(iVar3);
    return;
  }
  return;
}

