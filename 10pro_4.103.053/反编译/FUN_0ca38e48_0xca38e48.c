// FUN_0ca38e48 @ 0xca38e48  (thumb)

void FUN_0ca38e48(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x3c) != 0) && (uVar2 = *(uint *)(param_1 + 0xe2c), uVar2 != 0)) {
    uVar1 = *(uint *)(param_3 + 4);
    if (uVar1 < uVar2) {
      *(uint *)(param_1 + 0xe2c) = uVar1;
    }
    if (uVar1 < uVar2) {
      *(undefined4 *)(param_1 + 0xe30) = param_2;
    }
  }
  return;
}


