// FUN_0c6baf40 @ 0xc6baf40  (thumb)

void FUN_0c6baf40(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uVar1 = FUN_0c6bd918(param_1 + 2,&uStack_2c,0x12);
      FUN_0ca4ef40(6,0,0x2cc6a99c,0x2cbd1080,0x2cdd0ea8,uVar1,*(undefined4 *)(param_1 + 0x2c));
      FUN_0c278508(*(undefined4 *)(param_1 + 0x2c),0xc6ba97d);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    return;
  }
  return;
}


