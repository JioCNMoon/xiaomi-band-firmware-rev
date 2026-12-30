// FUN_0c2bb694 @ 0xc2bb694  (thumb)

void FUN_0c2bb694(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x148) << 2 < 0) {
    if ((*(uint *)(param_1 + 0xa4) & 0x300) == 0x300) {
      return;
    }
  }
  else if ((int)(*(uint *)(param_1 + 0xa4) << 0x14) < 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  uVar1 = FUN_0c22ba94(*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  return;
}


