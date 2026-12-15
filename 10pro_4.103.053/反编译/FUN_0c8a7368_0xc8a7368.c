// FUN_0c8a7368 @ 0xc8a7368  (thumb)

void FUN_0c8a7368(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 != 3) {
    puVar2 = (undefined4 *)func_0x0c5961e0(0x200eb280);
    if ((puVar2 != (undefined4 *)0x0) && (param_1 == puVar2)) {
      if (param_1[0xd] == 0) {
        if (iRam20116f0c != 0) {
          FUN_0ca4ef40(6,0,0x2ccc4568,0x2cc8ce00,0x2cdfbaa8);
          FUN_0c8dabd4(0x2cc8ce00,200);
          FUN_0c8d961c(iRam20116f0c);
          iRam20116f0c = 0;
        }
      }
      else {
        FUN_0c8a72d0(param_1[0xd],((uint)*(byte *)((int)param_1 + 0x39) << 0x19) >> 0x1f,
                     *(byte *)((int)param_1 + 0x3a) & 1);
      }
    }
    FUN_0ca4ef40(6,0,0x2ccc4588,0x2cc8ce00,0x2cdfb890,*param_1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc4244,0x2cc8ce00,0x2cdfb890);
  return;
}


