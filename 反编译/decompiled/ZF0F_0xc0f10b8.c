/* ZF0F @ 0xc0f10b8 */

uint ZF0F(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  if ((((param_3 == param_1) || (iVar1 = func_0x0c0f629c(unaff_r10 + 0x108), iVar1 == 0)) ||
      (uVar2 = func_0x0c0f0790(), -1 < (int)uVar2)) &&
     ((iVar1 = func_0x0c0f5ac0(unaff_r10 + 0x108), iVar1 == 0 ||
      (uVar2 = func_0x0c0f0790(), -1 < (int)uVar2)))) {
    uVar3 = *(uint *)(unaff_r5 + 8);
    uVar2 = *(uint *)(unaff_r7 + 4);
    *(uint *)(unaff_r5 + 8) = uVar3 + uVar2;
    *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + (uint)CARRY4(uVar3,uVar2);
  }
  func_0x0c1269d0();
  return uVar2;
}

