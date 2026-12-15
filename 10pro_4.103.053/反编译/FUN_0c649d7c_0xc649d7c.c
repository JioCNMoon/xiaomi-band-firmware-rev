// FUN_0c649d7c @ 0xc649d7c  (thumb)

int FUN_0c649d7c(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    return *(int *)(param_1 + 0x10);
  }
  iVar1 = FUN_0ca3e3b0(0x2cc53ba0);
  if (iVar1 != 0) {
    pcVar2 = (char *)norflash_calib_magic_word_valid_2();
    if (pcVar2 != (char *)0x0) {
      iVar6 = 0;
      do {
        while (*pcVar2 == '\x04') {
LAB_0c649df6:
          pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
          if (pcVar2 == (char *)0x0) goto LAB_0c649e02;
        }
        pcVar7 = pcVar2 + 1;
        uVar3 = func_0x0c5975d8(pcVar7);
        iVar4 = FUN_0ca4eea8(pcVar7,0x2cc66134,5);
        if (((iVar4 != 0) || (uVar3 < 10)) ||
           (iVar4 = func_0x0c597140(pcVar7 + (uVar3 - 4),0x2cc88768), iVar4 != 0))
        goto LAB_0c649df6;
        pbVar5 = (byte *)(pcVar2 + 5);
        do {
          pbVar5 = pbVar5 + 1;
          if (9 < *pbVar5 - 0x30) goto LAB_0c649df6;
        } while (pbVar5 != (byte *)(pcVar2 + (uVar3 - 4)));
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
        iVar6 = iVar6 + 1;
      } while (pcVar2 != (char *)0x0);
LAB_0c649e02:
      FUN_0ca3e3ec(iVar1);
      if (iVar6 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x10) = iVar6;
      return iVar6;
    }
    FUN_0ca3e3ec(iVar1);
  }
  return 0;
}


