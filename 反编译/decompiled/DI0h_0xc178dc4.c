/* DI0h @ 0xc178dc4 */

void DI0h(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint unaff_r4;
  
  uVar2 = (uint)*(ushort *)((unaff_r4 >> 0x10) + 0x20);
  uVar3 = unaff_r4 >> 0x10;
  iVar1 = *(int *)(param_1 + 0x4b0);
  if ((-1 < iVar1) && (iVar1 != 1)) {
    func_0x0c0f9e9c(iVar1,uVar2,param_3,uVar3,uVar3);
    uVar2 = extraout_r1;
  }
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (((-1 < iVar1) && (iVar1 != 2)) && (iVar1 != *(int *)(param_1 + 0x4b0))) {
    func_0x0c0f9e9c(iVar1,uVar2,param_3,*(int *)(param_1 + 0x4b0),uVar3);
    uVar2 = extraout_r1_00;
  }
  if (0 < *(int *)(param_1 + 0x4ac)) {
    func_0x0c0f9e9c(*(int *)(param_1 + 0x4ac),uVar2);
  }
  func_0x0c13904c(param_1);
  return;
}

