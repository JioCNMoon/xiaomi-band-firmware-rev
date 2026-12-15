// FUN_0c289cc0 @ 0xc289cc0  (thumb)

void FUN_0c289cc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  FUN_0c2907f8(iVar4);
  uVar1 = *(uint *)(iVar4 + 0x14);
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar1 <= *(uint *)(param_1 + 0x10)) {
    uVar3 = uVar1;
  }
  if (uVar3 != 0) {
    func_0x0c595e30(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar4 + 0x10),uVar3,uVar1,param_4
                   );
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar3;
    *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar3;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar3;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar3;
    iVar2 = *(int *)(iVar4 + 0x14) - uVar3;
    *(int *)(iVar4 + 0x14) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 8);
    }
  }
  return;
}


