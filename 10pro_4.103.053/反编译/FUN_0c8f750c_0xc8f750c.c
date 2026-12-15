// FUN_0c8f750c @ 0xc8f750c  (thumb)

void FUN_0c8f750c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_230 [528];
  
  iVar1 = FUN_0ca3e3b0(0x2ccd45b4);
  if (iVar1 != 0) {
    while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
      while( true ) {
        iVar2 = iVar2 + 1;
        iVar3 = FUN_0ca4eed4(iVar2,0x2e);
        if ((iVar3 == 0) ||
           ((iVar4 = func_0x0c597140(iVar3,0x2cc52654), iVar4 != 0 &&
            (iVar3 = func_0x0c597140(iVar3,0x2ccd45ec), iVar3 != 0)))) break;
        FUN_0ca46938(auStack_230,0x210,0x2ccd45c4,iVar2);
        iVar3 = FUN_0c20aa94(auStack_230);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2ccd4604,0x2ccd45f4,0x2ce03f60,iVar2);
          FUN_0ca46938(auStack_230,0x210,0x2ccd4624,iVar2);
          FUN_0c20aa94(auStack_230);
          goto LAB_0c8f75a8;
        }
        FUN_0ca46938(auStack_230,0x210,0x2ccd463c,iVar2);
        FUN_0c20aa94(auStack_230);
        FUN_0ca4ef40(6,0,0x2ccd4654,0x2ccd45f4,0x2ce03f60,iVar2);
        FUN_0ca3e444(iVar1);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c8f75a8;
      }
    }
LAB_0c8f75a8:
    FUN_0ca3e3ec(iVar1);
  }
  return;
}


