// FUN_0c83f300 @ 0xc83f300  (thumb)

void FUN_0c83f300(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];
  
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  auStack_14[0] = param_2;
  FUN_0c83d6b8(auStack_14);
  uVar1 = FUN_0c83a978();
  *(undefined4 *)(param_1 + 0xf0) = uVar1;
  uVar1 = FUN_0c83cba8();
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  return;
}


