// FUN_0c29bc08 @ 0xc29bc08  (thumb)

void FUN_0c29bc08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = weatherCurrentWindSpeed
                    (0x2c6cc4b1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 8),param_4);
  if (iVar1 != *(int *)(param_1 + 8)) {
    FUN_0c06b0e8(3,0x2c698b7c,0x2c6cc4cf,0x2c6cf5ff);
  }
  return;
}


