// FUN_0c4d7814 @ 0xc4d7814  (thumb)

void FUN_0c4d7814(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar4 = FUN_0c4ca1c8(0x2c7b7540);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b754c);
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x4c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 4);
  iVar2 = *(int *)(param_1 + 0x5c);
  while (iVar1 = iVar3, iVar2 != param_1 + 0x58) {
    uVar4 = FUN_0c4ca1c8(0x2c7b7540);
    if (uVar4 < 4) {
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    else {
      draw_alipay_select_list(0x2c7b7570,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


