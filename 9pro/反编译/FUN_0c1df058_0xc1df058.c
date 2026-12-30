// FUN_0c1df058 @ 0xc1df058  (thumb)

void FUN_0c1df058(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  *(short *)(param_2 + 0x2c) = (*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14);
  *(short *)(param_2 + 0x2e) = (*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16);
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0x1000000;
  uVar1 = *(ushort *)(param_2 + 0x38) & 0xfc00 | 0x83;
  *(ushort *)(param_2 + 0x38) = uVar1;
  FUN_0c1bbaba(param_2,2,*(short *)(param_2 + 0x16),uVar1,param_4);
  FUN_0c1bba44(param_2,0x10000);
  return;
}


