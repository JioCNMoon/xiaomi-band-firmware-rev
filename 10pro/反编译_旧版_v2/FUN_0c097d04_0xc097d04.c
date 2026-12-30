// FUN_0c097d04 @ 0xc097d04  (FUN_0c3a2658)

void FUN_0c097d04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      func_0x0c0adae4(*(int *)(param_1 + 0x2c));
    }
    else {
      func_0x0c0adae4();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar1 = func_0x0c0c77a0(param_1);
    if (iVar1 != 0) {
      func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68,0x2cb36508,iVar1);
      func_0x0c09a7c8(iVar1);
    }
  }
  func_0x0c0adae4(param_1);
  return;
}


