/* l3F2F @ 0xc0a841c */

undefined4 l3F2F(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = param_1[1];
  iVar4 = param_2[1];
  uVar5 = uVar2 + iVar4;
  iVar1 = *param_1;
  if ((uint)param_1[2] < uVar5) {
    iVar1 = func_0x0c0adb50(iVar1,param_1[3] * uVar5);
    uVar3 = param_1[1];
    param_1[2] = uVar5;
    uVar2 = uVar3;
    if (uVar5 < uVar3) {
      uVar2 = uVar5;
    }
    *param_1 = iVar1;
    if (uVar5 < uVar3) {
      param_1[1] = uVar5;
    }
  }
  func_0x0c0ada6c(uVar2 * param_1[3] + iVar1,*param_2,iVar4 * param_1[3]);
  param_1[1] = param_1[1] + iVar4;
  return 1;
}

