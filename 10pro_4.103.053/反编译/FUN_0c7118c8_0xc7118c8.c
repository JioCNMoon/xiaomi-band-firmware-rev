// FUN_0c7118c8 @ 0xc7118c8  (thumb)

void FUN_0c7118c8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (uVar1 = FUN_0c8fff2c(), *(byte *)(param_1 + 0x1c) != uVar1)) {
    *(char *)(param_1 + 0x1c) = (char)uVar1;
    FUN_0ca4ef40(6,0,0x2cc7b634,0x2cc7b604,0x2cdd64cc,uVar1,uVar1 == 2);
    (*pcRam200eb244)(0x3d,uVar1 == 2);
  }
  uVar2 = FUN_0c8f7330(9,0xc711869,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = FUN_0c8ee498(0x2ce0684c,0xc7117f5,param_1);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = FUN_0c8ee5dc(2,0x2c,0xc7117a5,param_1);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}


