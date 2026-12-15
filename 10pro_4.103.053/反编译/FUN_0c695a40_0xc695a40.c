// FUN_0c695a40 @ 0xc695a40  (thumb)

void FUN_0c695a40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar3;
  
  iVar1 = FUN_0c6957fc();
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64118,0x2cc63b64,0x2cdcec70);
    return;
  }
  uVar2 = (**(code **)(iVar1 + 0x1c))();
  func_0x0c597080(param_1 + 0x34,uVar2);
  func_0x0c596b90(param_1 + 0x54,0);
  uVar3 = FUN_0ca4fa14(0);
  *(undefined **)(param_1 + 0x10) = &UNK_0c695af5;
  *(undefined4 *)(param_1 + 0x14) = 0xc6958d5;
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0xc) = 0xc6959b5;
  *(undefined4 *)(param_1 + 0x20) = 0xc69597d;
  *(undefined4 *)(param_1 + 0x24) = 0xc695945;
  *(undefined4 *)(param_1 + 0x1c) = 0xc695911;
  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x28) = 0xc695935;
  *(undefined4 *)(param_1 + 0x2c) = 0xc695925;
  *(undefined4 *)(param_1 + 0x18) = 0xc6958e9;
  if (iVar1 != 0) {
    FUN_0c5f575c(iVar1,0xc695a09,param_1,0xc695925,0xc695925,unaff_r4,unaff_r7,in_lr);
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    return;
  }
  return;
}


