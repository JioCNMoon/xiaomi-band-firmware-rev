/* O1K @ 0xc112ae8 */

uint O1K(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r7;
  
  if (param_4 == 0) {
LAB_0c112b26:
    func_0x0c0f97f0();
    iVar3 = 0x16;
  }
  else {
    iVar3 = *(int *)(param_4 + 0x10);
    if ((*(ushort *)(param_4 + 0xe) & 0xf) == 3) {
      if ((iVar3 == 0) || (*(code **)(iVar3 + 0x2c) == (code *)0x0)) goto LAB_0c112b26;
      uVar1 = (**(code **)(iVar3 + 0x2c))();
    }
    else {
      if ((iVar3 == 0) || (*(code **)(iVar3 + 0x14) == (code *)0x0)) goto LAB_0c112b26;
      uVar1 = (**(code **)(iVar3 + 0x14))(param_1,0x50d,0);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    if (-1 < (int)uVar1) {
      return uVar1;
    }
    iVar3 = -uVar1;
  }
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = iVar3;
  return 0xffffffff;
}

