// FUN_0c6b0d88 @ 0xc6b0d88  (thumb)

void FUN_0c6b0d88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2cc68cc4,0x2cc68e54,0x2cdd0580);
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 6) = 0;
    if (*(int *)(iVar5 + 0x44) != 0) {
      FUN_0c899e50();
      iVar1 = *(int *)(iVar5 + 0x44);
      if (iVar1 != 0) {
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x0c595ea0(*(int *)(iVar5 + 0x3c));
          iVar1 = *(int *)(iVar5 + 0x44);
        }
        iVar1 = func_0x0c596478(iVar1);
        if (iVar1 != 0) {
          iVar4 = 0;
          do {
            iVar2 = func_0x0c597210(*(undefined4 *)(iVar5 + 0x44),iVar4);
            if (((((iVar2 != 0) && (iVar3 = func_0x0c596478(), iVar3 != 0)) &&
                 (iVar2 = func_0x0c597210(iVar2,0), iVar2 != 0)) &&
                ((iVar3 = func_0x0c596478(), iVar3 != 0 &&
                 (iVar2 = func_0x0c597210(iVar2,0), iVar2 != 0)))) &&
               (iVar3 = func_0x0c596168(iVar2,0x2cdfbd50), iVar3 != 0)) {
              FUN_0c8ac7a8(iVar2,0);
            }
            iVar4 = iVar4 + 1;
          } while (iVar1 != iVar4);
        }
      }
    }
    iVar1 = norflash_calib_seq_pattern_valid_4();
    if ((iVar1 == 2) && (iVar1 = FUN_0c6b53c0(), iVar1 != 0)) {
      FUN_0ca4ef40(6,0,0x2cc68ce4,0x2cc68e54,0x2cdd0580);
      FUN_0c6b458c();
      func_0x0c595bd0(0);
    }
    FUN_0c6b0c60(0);
    if (*(int *)(iVar5 + 0x2c) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar5 + 0x2c) = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6b0e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc68d0c,0);
    return;
  }
  return;
}


