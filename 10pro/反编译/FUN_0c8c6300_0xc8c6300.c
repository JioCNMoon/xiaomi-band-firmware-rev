// FUN_0c8c6300 @ 0xc8c6300  (thumb)

void FUN_0c8c6300(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = func_0x0ca00cf0(*(undefined4 *)(param_1 + 0x14),0x2d,aiStack_14,0);
  if (iVar1 == 1) {
    uVar2 = 0x2cca6614;
    if (aiStack_14[0] != 0) {
      uVar2 = 0x2cb99c94;
    }
    *param_2 = uVar2;
    return;
  }
  *param_2 = 0x2cca6614;
  return;
}


