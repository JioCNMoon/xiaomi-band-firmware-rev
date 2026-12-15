// FUN_0c546808 @ 0xc546808  (thumb)

void FUN_0c546808(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2c384,0x2cdbba00,0xf1);
  }
  else {
    iVar1 = FUN_0c541940(param_1 + 0xc0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2c84c,0x2cdbba00,0xf8);
    }
    else {
      iVar2 = FUN_0c5428cc(*(undefined4 *)(iVar1 + 8),0x2cbe5944);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2c874,0x2cdbba00,0xfe);
      }
      else {
        iVar3 = FUN_0ca3e3b0();
        if (iVar3 == 0) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2c8a4,0x2cdbba00,0x105,iVar2,*puVar6);
          FUN_0ca40254();
        }
        else {
          while (iVar4 = norflash_calib_magic_word_valid_2(iVar3), iVar4 != 0) {
            while( true ) {
              iVar4 = iVar4 + 1;
              iVar5 = func_0x0c597140(iVar4,0x2cc774f8);
              if (((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar4,0x2cbc9d20), iVar5 == 0)) ||
                 (iVar5 = FUN_0ca4ea60(iVar4,0x2cbd6458), iVar5 == 0)) break;
              FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar2,iVar4);
              iVar4 = FUN_0c54b474(param_1,auStack_128);
              if (iVar4 < 0) {
                FUN_0ca4ef40(3,0,0x2cc2c8c8,0x2cdbba00,0x112,auStack_128);
                goto LAB_0c5468ba;
              }
              FUN_0ca4ef40(6,0,0x2cc2c8f4,0x2cdbba00,0x115,auStack_128);
              iVar4 = norflash_calib_magic_word_valid_2(iVar3);
              if (iVar4 == 0) goto LAB_0c5468ba;
            }
          }
LAB_0c5468ba:
          FUN_0ca3e3ec(iVar3);
        }
      }
      FUN_0c541cb0(iVar1);
    }
  }
  return;
}


