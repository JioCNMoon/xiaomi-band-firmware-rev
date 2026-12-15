// FUN_0c7014a0 @ 0xc7014a0  (thumb)

undefined4 FUN_0c7014a0(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char acStack_58 [64];
  
  FUN_0ca4ef40(6,0,0x2cc78dd0,0x2cc79554,0x2cdd53a4);
  func_0x0c596e18(acStack_58,0,0x40);
  FUN_0ca468b8(acStack_58,0x2cc78668,0x2cbcd8a0);
  iVar1 = FUN_0ca53f70(acStack_58,0);
  if (iVar1 == 0) {
    pcVar5 = acStack_58;
    FUN_0ca4ef40(6,0,0x2cc78df0,0x2cc79554,0x2cdd53a4,acStack_58);
    iVar1 = FUN_0ca3e3b0(acStack_58);
    if (iVar1 != 0) {
      do {
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
        if (pcVar2 == (char *)0x0) goto LAB_0c701520;
      } while (*pcVar2 != '\b');
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar2;
      FUN_0ca4ef40(6,0,0x2cc78e20,0x2cc79554,0x2cdd53a4,pcVar2);
      iVar3 = FUN_0ca4eea8(pcVar2,param_1,0x10);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2cc78e38,0x2cc79554,0x2cdd53a4,pcVar5);
        uVar4 = 1;
      }
      else {
LAB_0c701520:
        FUN_0ca4ef40(6,0,0x2cc78e58,0x2cc79554,0x2cdd53a4,pcVar5);
        uVar4 = 0;
      }
      FUN_0ca3e3ec(iVar1);
      return uVar4;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc78e7c,0x2cc79554,0x2cdd53a4,acStack_58);
  }
  return 0;
}


