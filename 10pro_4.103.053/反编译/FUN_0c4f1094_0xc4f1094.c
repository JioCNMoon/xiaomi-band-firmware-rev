// FUN_0c4f1094 @ 0xc4f1094  (thumb)

undefined4 FUN_0c4f1094(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_stack_00000000;
  
  iVar1 = FUN_0c4f0eec();
  if (iVar1 != 0) {
    if (((int)in_stack_00000000 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 3) <= in_stack_00000000)) {
      uVar2 = 0;
      uVar4 = 3;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + in_stack_00000000 * 8);
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    uVar2 = FUN_0c4c19b0(param_1,iVar1,uVar2,uVar4,*(undefined4 *)(iVar1 + 0x10),
                         *(undefined4 *)(iVar1 + 0x14),0,0);
    return uVar2;
  }
  return 0;
}


