// FUN_0c7253e8 @ 0xc7253e8  (thumb)

void FUN_0c7253e8(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2f4) + 0xe);
  FUN_0c642828(*(undefined4 *)(iVar3 + 0x2f0));
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (4 < uVar2) {
      FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar1,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
    }
    FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(iVar3 + 0x2f0) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


