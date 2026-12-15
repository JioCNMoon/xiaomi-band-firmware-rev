// FUN_0c8f7608 @ 0xc8f7608  (thumb)

void FUN_0c8f7608(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_190 [8];
  uint uStack_188;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      return;
    }
    iVar1 = FUN_0ca29d0c(param_1,auStack_190);
  }
  else {
    iVar1 = FUN_0ca29d0c(param_1,auStack_190);
  }
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd4674,0x2ccd45f4,0x2ce03f3c,*puVar5);
    return;
  }
  if ((uStack_188 & 0xf000) != 0x4000) {
    FUN_0ca4ef40(3,0,0x2ccd46a8,0x2ccd45f4,0x2ce03f3c);
    return;
  }
  uVar6 = FUN_0ca3e3b0(param_1);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (iVar1 == 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd46e8,0x2ccd45f4,0x2ce03f3c,*puVar5);
    return;
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
        FUN_0ca4eed4(iVar2 + 1,0x2e);
      }
    }
    else {
      while (iVar3 = norflash_calib_magic_word_valid_2(iVar1,iVar2), iVar3 != 0) {
        while( true ) {
          iVar3 = iVar3 + 1;
          FUN_0ca4eed4(iVar3,0x2e);
          uVar4 = func_0x0c5975d8(param_2);
          iVar2 = FUN_0ca4eea8(iVar3,param_2,uVar4);
          if (iVar2 != 0) break;
          func_0x0c596e18(auStack_128,0,0x100);
          iVar2 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_1,iVar3);
          if (iVar2 < 1) goto LAB_0c8f77ce;
          FUN_0ca4ef40(6,0,0x2ccd46cc,0x2ccd45f4,0x2ce03f3c,auStack_128);
          FUN_0ca46c70(auStack_128);
          iVar3 = norflash_calib_magic_word_valid_2(iVar1);
          if (iVar3 == 0) goto LAB_0c8f76be;
        }
      }
    }
  }
  else {
LAB_0c8f764e:
    iVar2 = norflash_calib_magic_word_valid_2(iVar1);
    if (iVar2 != 0) {
      do {
        iVar2 = iVar2 + 1;
        iVar3 = FUN_0ca4eed4(iVar2,0x2e);
        if (((iVar3 == 0) || (iVar2 == iVar3)) ||
           (iVar3 = func_0x0c597140(iVar3,param_3), iVar3 != 0)) {
          if (param_2 == 0) goto LAB_0c8f764e;
          uVar4 = func_0x0c5975d8(param_2);
          iVar3 = FUN_0ca4eea8(iVar2,param_2,uVar4);
          if (iVar3 != 0) goto LAB_0c8f764e;
        }
        func_0x0c596e18(auStack_128,0,0x100);
        iVar2 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_1,iVar2);
        if (iVar2 < 1) {
LAB_0c8f77ce:
          FUN_0ca4ef40(3,0,0x2ccd4718,0x2ccd45f4,0x2ce03f3c,iVar2);
          FUN_0ca3e3ec(iVar1);
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccd46cc,0x2ccd45f4,0x2ce03f3c,auStack_128);
        FUN_0ca46c70(auStack_128);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) break;
      } while( true );
    }
  }
LAB_0c8f76be:
  FUN_0ca3e3ec(iVar1);
  return;
}


