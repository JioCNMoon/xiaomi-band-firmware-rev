/* hasInstance @ 0xc5ad4a8 */

void hasInstance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  
  uStack00000004 = 0x50;
  uStack00000008 = 5;
  uStack00000010 = param_3;
  uVar1 = func_0x0c5a9e98();
  *(undefined4 *)(unaff_r6 + 0x38) = uVar1;
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  func_0x0c5acaec(iVar2);
  uVar1 = func_0x0c9814a4(uRam0c5ad128,uRam0c5ad124,0,iVar2);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  uVar1 = func_0x0c4c7f24(uRam0c5ad12c,2000,iVar2);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  func_0x0c4c7bfc();
  func_0x0c5ac0b0();
  func_0x0c5ac108();
  return;
}

