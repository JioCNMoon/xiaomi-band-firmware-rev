// FUN_0c5d4d38 @ 0xc5d4d38  (thumb)

void FUN_0c5d4d38(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    uVar1 = FUN_0c54f31c(param_1,0x2cd80e48,iVar2,3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  } while (iVar2 != 6);
  FUN_0ca4ef40(6,0,0x2cc3cd34,0x2cc3ccc8,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
               *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48));
  FUN_0c5d4c20(param_1);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    *(undefined **)(iVar2 + 8) = &UNK_0c5d5189;
    *(int *)(iVar2 + 0xc) = param_1;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    *(undefined **)(iVar2 + 8) = &UNK_0c5d5189;
    *(int *)(iVar2 + 0xc) = param_1;
  }
  return;
}


