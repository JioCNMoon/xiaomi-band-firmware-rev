// FUN_0c3c7b6c @ 0xc3c7b6c  (thumb)

void FUN_0c3c7b6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(byte *)(param_2 + 0x4c) = *(byte *)(param_2 + 0x4c) | 1;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(byte *)(param_2 + 200) = *(byte *)(param_2 + 200) & 0xfe;
  uVar1 = FUN_0c1b9e84();
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  FUN_0c1bbaba(param_2,0x300);
  FUN_0c1baf58(param_2,0x150,0x1e0);
  return;
}


