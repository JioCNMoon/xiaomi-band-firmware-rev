// FUN_0c8d05e4 @ 0xc8d05e4  (thumb)

void FUN_0c8d05e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c8d0368();
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 0x20;
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  FUN_0c8f8d68(param_1 + 0x228,0x5a,uVar1,0,param_4);
  return;
}


