/* __installThreadEntry @ 0xc56c910 */

void __installThreadEntry(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_r5;
  
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  iVar1 = func_0x0c56b1c0();
  iVar2 = func_0x0c3fb8ac();
  if ((iVar2 == 3) && (iVar1 == 3)) {
    uVar4 = *(undefined4 *)(*unaff_r5 + 0x14);
    uVar3 = func_0x0c3ff8d0(uRam0c56c960);
    func_0x0c4c8ecc(uVar4,uVar3,0);
  }
  func_0x0c4c80e4(*(undefined4 *)(*unaff_r5 + 0x14));
  func_0x0c4c7a04(*(undefined4 *)(*unaff_r5 + 0x14));
  return;
}

