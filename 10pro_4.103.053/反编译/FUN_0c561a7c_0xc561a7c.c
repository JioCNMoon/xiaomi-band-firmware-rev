// FUN_0c561a7c @ 0xc561a7c  (thumb)

undefined4 FUN_0c561a7c(undefined4 param_1,code *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined1 auStack_120 [260];
  
  uVar5 = FUN_0ca3e3b0();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar4 = (undefined4 *)uVar5;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4ef40(3,0,0x2cc2fe68,0x2cc2ef2c,param_1,*puVar4);
    return uVar3;
  }
  if (param_4 == 0) {
    iVar1 = norflash_calib_magic_word_valid_2(puVar4);
    while (iVar1 != 0) {
      (*param_2)(param_1,iVar1 + 1,param_3);
      iVar1 = norflash_calib_magic_word_valid_2(puVar4);
    }
  }
  else {
    while (pcVar2 = (char *)norflash_calib_magic_word_valid_2(puVar4,uVar3), pcVar2 != (char *)0x0)
    {
      while (*pcVar2 != '\x04') {
        (*param_2)(param_1,pcVar2 + 1,param_3);
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(puVar4);
        if (pcVar2 == (char *)0x0) goto FUN_0ca3e3ec;
      }
      pcVar2 = pcVar2 + 1;
      iVar1 = func_0x0c597140(pcVar2,0x2cc774f8);
      uVar3 = 0x2cbc9d20;
      if (iVar1 != 0) {
        uVar5 = func_0x0c597140(pcVar2);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) {
          func_0x0c596e18(auStack_120,0,0x100);
          FUN_0ca46938(auStack_120,0xff,0x2cc2c19c,param_1,pcVar2);
          FUN_0c561a7c(auStack_120,param_2,param_3);
          uVar3 = extraout_r1;
        }
      }
    }
  }
FUN_0ca3e3ec:
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0xffffffff;
    *puVar4 = 9;
  }
  else {
    uVar3 = FUN_0ca2661c(*puVar4);
    FUN_0ca57f88(puVar4);
  }
  return uVar3;
}


