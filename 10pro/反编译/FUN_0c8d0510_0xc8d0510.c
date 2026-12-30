// FUN_0c8d0510 @ 0xc8d0510  (thumb)

void FUN_0c8d0510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c8d0368();
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  FUN_0c8f8d68(param_1 + 0x228,0x62,uVar1,0,param_4);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 4;
  return;
}


