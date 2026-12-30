// FUN_0c477086 @ 0xc477086  (thumb)

void FUN_0c477086(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar1 = nandflash_read_page(param_1,param_1 + 0x80,param_1 + 0xd8,0,0);
    *(uint *)(param_1 + 0x60) = (uint)(iVar1 == 0);
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}


