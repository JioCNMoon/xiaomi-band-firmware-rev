// FUN_0ca40e38 @ 0xca40e38  (thumb)

undefined4 FUN_0ca40e38(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_24;
  
  iVar2 = func_0x0cbbb310(param_1,0x2ccd9bf8);
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int **)(iRam200b8060 + 0x74) != (int *)0x0) {
    iVar5 = **(int **)(iRam200b8060 + 0x74);
    iVar2 = func_0x0cbbb1f8(0x2ccd9bf8);
    iVar3 = func_0x0cbbb1f8(0x2ccf618c);
    iVar3 = iVar2 + iVar3 + 6;
    iVar2 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar5 + 0x144),iVar3);
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
    else {
      *(int *)(iVar5 + 0x144) = iVar2;
      iVar2 = FUN_0ca40eec(0,0x2ccd9bf8,0x2ccf618c,iVar5 + 0x134,iVar2,iVar3,&uStack_24);
      if (iVar2 == 0) {
        return uStack_24;
      }
    }
    piVar4 = (int *)FUN_0ca40254();
    *piVar4 = iVar2;
    return 0;
  }
  func_0x0cbbb1f8(0x2ccd9bf8);
  func_0x0cbbb1f8(0x2ccf618c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xca40ee6);
  (*pcVar1)();
}


