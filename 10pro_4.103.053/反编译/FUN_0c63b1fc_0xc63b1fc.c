// FUN_0c63b1fc @ 0xc63b1fc  (thumb)

void FUN_0c63b1fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20106758;
  if (((iRam20106758 != 0) && (param_1 != 0)) && (*(int *)(param_1 + 0x10) == 2)) {
    *(undefined1 *)(iRam20106758 + 0x8c) = 1;
    uVar2 = FUN_0ca9d96c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
    *(undefined4 *)(iVar1 + 0x90) = uVar2;
    uVar3 = FUN_0ca9d96c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c));
    *(undefined4 *)(iVar1 + 0x84) = uVar3;
    FUN_0ca4ef40(6,0,0x2cc51568,0x2cc4e0d8,0x2cdc9280,uVar2,uVar3);
    (*(code *)0x1c0658c5)(iVar1 + 0x168,(undefined4 *)(iVar1 + 0x84));
    return;
  }
  return;
}


