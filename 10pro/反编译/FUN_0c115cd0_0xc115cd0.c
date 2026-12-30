// FUN_0c115cd0 @ 0xc115cd0  (thumb)

void FUN_0c115cd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    FUN_0c114418(0x2cb27918,0x59,param_3,0,param_4);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0x50) != 2) {
    return;
  }
  *(undefined4 *)(param_1 + 0xf0) = 1;
  uVar1 = get_softbus_features(*(undefined4 *)(param_1 + 0xd4));
  *(undefined4 *)(param_1 + 200) = uVar1;
  return;
}


