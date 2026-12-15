// FUN_0cac05b0 @ 0xcac05b0  (thumb)

undefined4 FUN_0cac05b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 1) {
    uVar2 = FUN_0caaf2b4(0x2cd0f060);
    if (1 < uVar2) {
      FUN_0c1e805c(0x2cd0f1f8,0x2ce4753c,uVar1,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    uVar2 = FUN_0caaf2b4(0x2cd0f060);
    if (1 < uVar2) {
      FUN_0c1e805c(0x2cd0f248,0x2ce4753c,uVar1,*(undefined1 *)(param_1 + 10),param_4);
    }
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
  FUN_0cac03fc(param_1,3);
  return 0;
}


