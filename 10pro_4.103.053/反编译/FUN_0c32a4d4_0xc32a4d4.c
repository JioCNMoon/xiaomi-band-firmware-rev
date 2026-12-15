// FUN_0c32a4d4 @ 0xc32a4d4  (thumb)

int FUN_0c32a4d4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 auStack_290 [8];
  uint uStack_288;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c328e9c();
  if (iVar1 == 0) {
    iVar1 = FUN_0ca3e3b0(param_2);
    if (iVar1 == 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar1 = *piVar4 + -0x14;
      if (iVar1 != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    puVar5 = auStack_128;
    if (param_3 == 0) {
      puVar5 = (undefined1 *)0x0;
    }
LAB_0c32a514:
    do {
      iVar2 = norflash_calib_magic_word_valid_2(iVar1);
      while( true ) {
        if (iVar2 == 0) {
          FUN_0ca3e3ec(iVar1);
          return 0;
        }
        iVar2 = iVar2 + 1;
        iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
        if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0))
        goto LAB_0c32a514;
        FUN_0ca46938(auStack_228,0x100,0x2cc2c19c,param_2,iVar2);
        if (param_3 != 0) {
          FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_3,iVar2);
        }
        iVar2 = FUN_0ca29d0c(auStack_228,auStack_290);
        if (iVar2 != 0) {
          return -1;
        }
        if ((uStack_288 & 0xf000) != 0x4000) break;
        iVar2 = FUN_0c32a4d4(param_1,auStack_228);
        if (iVar2 != 0) {
          return -1;
        }
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
      }
      iVar2 = FUN_0c328e9c(param_1,auStack_228,puVar5);
    } while (iVar2 == 0);
  }
  return -1;
}


