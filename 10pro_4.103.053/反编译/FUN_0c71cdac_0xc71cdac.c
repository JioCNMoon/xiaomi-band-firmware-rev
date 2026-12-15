// FUN_0c71cdac @ 0xc71cdac  (thumb)

void FUN_0c71cdac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [72];
  
  iVar1 = FUN_0ca53f70(0x2cc7daac,0);
  if (iVar1 == -1) {
    FUN_0ca27f7c(0x2cc7daac,0x1f6);
  }
  if (iRam2010b864 == 0) {
    FUN_0c71c9ec();
    FUN_0c71a9e4(0xc7198b9,0);
    uStack_7c = uRam2cc7daac;
    uStack_78 = uRam2cc7dab0;
    uStack_74 = uRam2cc7dab4;
    uStack_70 = uRam2cc7dab8;
    uStack_6c = uRam2cc7dabc;
    iVar1 = FUN_0ca3e3b0(&uStack_7c);
    if (iVar1 != 0) {
LAB_0c71a340:
      do {
        do {
          iVar2 = norflash_calib_magic_word_valid_2(iVar1);
          if (iVar2 == 0) {
            FUN_0ca3e3ec(iVar1);
            FUN_0c71aa38();
            return;
          }
          iVar2 = iVar2 + 1;
          iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
        } while (((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0)) ||
                (iVar3 = func_0x0c597140(iVar2,0x2cc7ec80), iVar3 == 0));
        func_0x0c596378(auStack_68,iVar2);
        iVar2 = iRam2010b864;
        if (iRam2010b864 == 0) {
          FUN_0ca4ef40(4,0,0x2cc7df8c,0x2cc87ddc,0x2cdd6e8c);
        }
        else {
          do {
            iVar3 = func_0x0c597140(auStack_68,iVar2);
            if (iVar3 == 0) goto LAB_0c71a340;
            iVar2 = *(int *)(iVar2 + 0xd0);
          } while (iVar2 != 0);
        }
        FUN_0c719774(auStack_68);
      } while( true );
    }
    FUN_0ca4ef40(4,0,0x2cc7e260,0x2cc87ddc,0x2cdd6d2c,&uStack_7c);
  }
  return;
}


