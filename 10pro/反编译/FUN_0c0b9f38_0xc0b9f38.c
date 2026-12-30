// FUN_0c0b9f38 @ 0xc0b9f38  (thumb)

void FUN_0c0b9f38(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((*(byte *)(param_1 + 0x61) & 0xf) < 0xb) {
    if (param_2 < 0xe10) {
      if (param_2 < 0) {
        do {
          param_2 = param_2 + 0xe10;
        } while (param_2 < 0);
      }
    }
    else {
      do {
        param_2 = param_2 + -0xe10;
      } while (0xe0f < param_2);
    }
  }
  else {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0x4c) != param_2) {
    FUN_0c079ba0(param_1);
    uVar1 = FUN_0c077b80(param_1);
    uVar2 = FUN_0c077b94(param_1);
    uStack_30 = *(uint *)(param_1 + 0x58);
    if (((uStack_30 & 0x60000000) == 0x20000000) &&
       (uVar4 = uStack_30 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
      if (1000 < (int)uVar4) {
        uVar4 = 1000 - uVar4;
      }
      uStack_30 = (int)(uVar4 * *(int *)(param_1 + 0x44)) / 100;
    }
    uStack_2c = *(uint *)(param_1 + 0x5c);
    if (((uStack_2c & 0x60000000) == 0x20000000) &&
       (uVar4 = uStack_2c & 0x9fffffff, (int)uVar4 < 0x7d1)) {
      if (1000 < (int)uVar4) {
        uVar4 = 1000 - uVar4;
      }
      uStack_2c = (int)(uVar4 * *(int *)(param_1 + 0x48)) / 100;
    }
    FUN_0c07fdc8(&iStack_28,uVar1,uVar2,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_30);
    iStack_28 = iStack_28 + *(int *)(param_1 + 0x1c);
    iStack_24 = iStack_24 + *(int *)(param_1 + 0x20);
    iStack_20 = iStack_20 + *(int *)(param_1 + 0x1c);
    iStack_1c = iStack_1c + *(int *)(param_1 + 0x20);
    FUN_0c0786f0(param_1,&iStack_28);
    *(int *)(param_1 + 0x4c) = param_2;
    uVar3 = FUN_0c07c4b8(param_1);
    FUN_0c07da18(uVar3,0);
    FUN_0c0772fc(param_1);
    FUN_0c07da18(uVar3,1);
    FUN_0c07fdc8(&iStack_28,uVar1,uVar2,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_30);
    iStack_28 = iStack_28 + *(int *)(param_1 + 0x1c);
    iStack_24 = iStack_24 + *(int *)(param_1 + 0x20);
    iStack_20 = iStack_20 + *(int *)(param_1 + 0x1c);
    iStack_1c = iStack_1c + *(int *)(param_1 + 0x20);
    FUN_0c0786f0(param_1,&iStack_28);
  }
  return;
}


