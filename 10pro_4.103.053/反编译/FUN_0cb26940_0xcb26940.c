// FUN_0cb26940 @ 0xcb26940  (thumb)

void FUN_0cb26940(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x78) << 2 < 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x300) == 0x300) {
      return;
    }
  }
  else if ((int)(*(uint *)(param_1 + 0x18) << 0x14) < 0) {
    return;
  }
  if (param_3 != 0) {
    uVar1 = FUN_0c289ab0(*(undefined4 *)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
  }
  return;
}


