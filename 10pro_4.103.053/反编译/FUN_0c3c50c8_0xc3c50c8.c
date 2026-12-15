// FUN_0c3c50c8 @ 0xc3c50c8  (thumb)

void FUN_0c3c50c8(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    piVar4 = (int *)FUN_0ca40254();
    *(int *)(param_2 + 0x40) = -*piVar4;
    FUN_0c3c5000(3,0x2cc11ecc,0x2cc11ebc,0x1f2,auStack_120);
  }
  else {
    if (*(int *)(param_2 + 0x58) == 1) {
      while (pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1), pcVar2 != (char *)0x0) {
        pcVar5 = pcVar2 + 1;
        iVar3 = func_0x0c597140(pcVar5,0x2cc774f8);
        if ((iVar3 != 0) && (iVar3 = func_0x0c597140(pcVar5,0x2cbc9d20), iVar3 != 0)) {
          FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1,pcVar5);
          if ((*pcVar2 == '\x04') && (*(int *)(param_2 + 0x58) == 1)) {
            FUN_0c3c50c8(auStack_120,param_2);
          }
          else {
            FUN_0ca2a488(auStack_120);
          }
        }
      }
    }
    FUN_0ca3e3ec(iVar1);
    iVar1 = FUN_0ca292d0(param_1);
    if (iVar1 != 0) {
      FUN_0c3c5000(3,0x2cc11f0c,0x2cc11ebc,0x205,param_1);
      piVar4 = (int *)FUN_0ca40254();
      *(int *)(param_2 + 0x40) = -*piVar4;
      return;
    }
  }
  return;
}


