// FUN_0c2edbac @ 0xc2edbac  (thumb)

undefined4 FUN_0c2edbac(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x10) = param_2;
  uVar1 = *(uint *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x18) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}


