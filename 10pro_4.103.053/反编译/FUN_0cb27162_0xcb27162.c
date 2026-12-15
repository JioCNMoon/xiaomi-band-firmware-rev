// FUN_0cb27162 @ 0xcb27162  (thumb)

void FUN_0cb27162(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0cb26f7e();
  if (*(int *)(param_1 + 0x78) << 2 < 0) {
    uVar2 = *(uint *)(param_1 + 0x18) & 0x300;
    if (uVar2 == 0x300) {
      return;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18) << 0x14;
    if ((int)uVar2 < 0) {
      return;
    }
  }
  if (param_3 != 0) {
    uVar1 = FUN_0c289ab0(*(undefined4 *)(param_1 + 0x8c),param_2,param_3,uVar2,unaff_r4,in_lr);
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
  }
  return;
}


