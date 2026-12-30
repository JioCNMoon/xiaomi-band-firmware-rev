// FUN_0c0986de @ 0xc0986de  (thumb)

void FUN_0c0986de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  FUN_0c098260(iVar3);
  uVar1 = *(uint *)(iVar3 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x10);
  if (uVar1 <= *(uint *)(param_1 + 0x10)) {
    uVar4 = uVar1;
  }
  if (uVar4 != 0) {
    func_0x0c4349f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar3 + 0x10),uVar4,uVar1,param_4
                   );
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar4;
    *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar4;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar4;
    iVar2 = *(int *)(iVar3 + 0x14) - uVar4;
    *(int *)(iVar3 + 0x14) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
    }
  }
  return;
}


