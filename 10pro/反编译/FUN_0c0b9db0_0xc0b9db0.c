// FUN_0c0b9db0 @ 0xc0b9db0  (thumb)

void FUN_0c0b9db0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0c079ba0();
  uVar1 = FUN_0c077b80(param_1);
  uVar2 = FUN_0c077b94(param_1);
  uStack_38 = *(uint *)(param_1 + 0x58);
  if (((uStack_38 & 0x60000000) == 0x20000000) &&
     (uVar4 = uStack_38 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    uStack_38 = (int)(uVar4 * *(int *)(param_1 + 0x44)) / 100;
  }
  uStack_34 = *(uint *)(param_1 + 0x5c);
  if (((uStack_34 & 0x60000000) == 0x20000000) &&
     (uVar4 = uStack_34 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    uStack_34 = (int)(uVar4 * *(int *)(param_1 + 0x48)) / 100;
  }
  FUN_0c07fdc8(&iStack_30,uVar1,uVar2,*(undefined4 *)(param_1 + 0x4c),
               *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_38);
  iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c) + -1;
  iStack_28 = *(int *)(param_1 + 0x1c) + 1 + iStack_28;
  iStack_2c = iStack_2c + *(int *)(param_1 + 0x20) + -1;
  iStack_24 = iStack_24 + *(int *)(param_1 + 0x20) + 1;
  FUN_0c0786f0(param_1,&iStack_30);
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  uVar3 = FUN_0c07c4b8(param_1);
  FUN_0c07da18(uVar3,0);
  FUN_0c0772fc(param_1);
  FUN_0c07da18(uVar3,1);
  FUN_0c07fdc8(&iStack_30,uVar1,uVar2,*(undefined4 *)(param_1 + 0x4c),
               *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_38);
  iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c) + -1;
  iStack_2c = iStack_2c + *(int *)(param_1 + 0x20) + -1;
  iStack_28 = iStack_28 + *(int *)(param_1 + 0x1c) + 1;
  iStack_24 = iStack_24 + *(int *)(param_1 + 0x20) + 1;
  FUN_0c0786f0(param_1,&iStack_30);
  return;
}


