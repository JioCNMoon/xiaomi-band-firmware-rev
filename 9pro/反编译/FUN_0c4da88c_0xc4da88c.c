// FUN_0c4da88c @ 0xc4da88c  (thumb)

void FUN_0c4da88c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2f4) + 0xe);
    FUN_0c0ec354(*(undefined4 *)(iVar3 + 0x2f0));
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
      if (4 < uVar2) {
        draw_alipay_select_list
                  (0x2c7b99cc,0x2c7bad10,uVar1,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
      }
      FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c0e0aa0();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(iVar3 + 0x2f0) == 0) {
      FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      FUN_0c03cc28();
    }
    return;
  }
  return;
}


