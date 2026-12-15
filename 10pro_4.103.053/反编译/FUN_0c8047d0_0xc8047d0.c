// FUN_0c8047d0 @ 0xc8047d0  (thumb)

void FUN_0c8047d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_0c8f7404();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_0c278508(*(int *)(param_1 + 0xb4),&UNK_0c804801,param_3,param_4,uVar1);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}


