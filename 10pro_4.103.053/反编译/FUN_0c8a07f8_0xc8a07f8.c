// FUN_0c8a07f8 @ 0xc8a07f8  (thumb)

void FUN_0c8a07f8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(param_1 + 0x88) = *param_2;
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    *(undefined4 *)(param_1 + 0x94) = uVar3;
    uVar1 = param_2[5];
    uVar2 = param_2[6];
    *(undefined4 *)(param_1 + 0x98) = param_2[4];
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    return;
  }
  return;
}


