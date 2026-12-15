// FUN_0c6a8544 @ 0xc6a8544  (thumb)

int FUN_0c6a8544(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1220 [256];
  undefined1 auStack_1120 [256];
  undefined1 auStack_1020 [4096];
  
  iVar1 = FUN_0ca3e3b0(0x2cc66ab8);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
LAB_0c6a8568:
    iVar2 = norflash_calib_magic_word_valid_2(iVar1);
    if (iVar2 != 0) {
      while( true ) {
        iVar2 = iVar2 + 1;
        iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
        if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0))
        goto LAB_0c6a8568;
        FUN_0ca46938(auStack_1220,0x100,0x2cc2c19c,0x2cc66ab8,iVar2);
        FUN_0ca46938(auStack_1120,0x100,0x2cc2c19c,0x2cc66ad8,iVar2);
        iVar2 = FUN_0ca46f2c(auStack_1220,0x2ccd8730);
        if (iVar2 == 0) goto LAB_0c6a8568;
        iVar3 = FUN_0ca46f2c(auStack_1120,0x2cbc1f2c);
        if (iVar3 == 0) break;
        while (iVar4 = FUN_0ca47178(auStack_1020,1,0x1000,iVar2), iVar4 != 0) {
          FUN_0ca47704(auStack_1020,1,iVar4,iVar3);
        }
        FUN_0ca47014(iVar2);
        FUN_0ca47014(iVar3);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c6a8606;
      }
      FUN_0ca47014(iVar2);
      goto LAB_0c6a8568;
    }
LAB_0c6a8606:
    FUN_0ca3e3ec(iVar1);
  }
  return iVar2;
}


