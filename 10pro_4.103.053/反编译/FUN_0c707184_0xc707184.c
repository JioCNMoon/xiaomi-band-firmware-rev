// FUN_0c707184 @ 0xc707184  (thumb)

void FUN_0c707184(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 + 1 == (undefined4 *)(param_1 + 0x1d8)) {
    *(undefined4 *)(param_1 + 0x1d8) = *param_2;
    *(undefined4 *)(param_1 + 0x1dc) = param_2[1];
    *(undefined4 *)(param_1 + 0x1e0) = param_2[2];
    *(undefined4 *)(param_1 + 0x1e4) = param_2[3];
    *(undefined4 *)(param_1 + 0x1e8) = param_2[4];
    *(undefined4 *)(param_1 + 0x1ec) = param_2[5];
    *(undefined4 *)(param_1 + 0x1f0) = param_2[6];
  }
  else {
    uVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0x1d8) = *param_2;
    *(undefined4 *)(param_1 + 0x1dc) = uVar1;
    uVar1 = param_2[3];
    *(undefined4 *)(param_1 + 0x1e0) = param_2[2];
    *(undefined4 *)(param_1 + 0x1e4) = uVar1;
    uVar1 = param_2[5];
    *(undefined4 *)(param_1 + 0x1e8) = param_2[4];
    *(undefined4 *)(param_1 + 0x1ec) = uVar1;
    *(undefined4 *)(param_1 + 0x1f0) = param_2[6];
  }
  (*(code *)0x1c02b969)();
  return;
}


