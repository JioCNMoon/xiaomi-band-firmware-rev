// FUN_0c2a75f8 @ 0xc2a75f8  (thumb)

void FUN_0c2a75f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = weatherCurrentWindSpeed
                    (0x2c6d085d,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 8),param_4);
  if (iVar1 != *(int *)(param_1 + 8)) {
    FUN_0c06b0e8(3,0x2c698b7c,0x2c6d0890,0x2c6d1dca);
  }
  return;
}


