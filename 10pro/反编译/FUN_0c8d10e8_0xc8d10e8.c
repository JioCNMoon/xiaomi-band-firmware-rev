// FUN_0c8d10e8 @ 0xc8d10e8  (thumb)

void FUN_0c8d10e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c8d0368();
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  FUN_0c8f8d68(param_1 + 0x228,0x1d,uVar1,0,param_4);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 8;
  return;
}


