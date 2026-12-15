// createBlock @ 0xc641ec4  (thumb)

undefined4 * createBlock(undefined4 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined1 *)0x0) {
    return param_1;
  }
  *param_2 = 0;
  bVar1 = FUN_0c54c948(0x2cbbc5fc);
  puVar2 = (undefined4 *)(uint)bVar1;
  if ((puVar2 == (undefined4 *)0x0) ||
     (puVar2 = (undefined4 *)FUN_0ca3e3b0(0x2cbd6230), puVar2 == (undefined4 *)0x0)) {
    return puVar2;
  }
  do {
    iVar4 = norflash_calib_magic_word_valid_2(puVar2);
    if (iVar4 == 0) goto FUN_0ca3e3ec;
    iVar4 = iVar4 + 1;
    iVar3 = FUN_0ca4eed4(iVar4,0x2e);
  } while ((((iVar3 == 0) || (iVar4 == iVar3)) ||
           (iVar3 = func_0x0c597140(iVar3,0x2cc52654), iVar3 != 0)) &&
          (iVar4 = FUN_0ca4eea8(iVar4,0x2cbbc5e4,5), iVar4 != 0));
  *param_2 = 1;
FUN_0ca3e3ec:
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    puVar5 = (undefined4 *)0xffffffff;
    *puVar2 = 9;
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca2661c(*puVar2);
    FUN_0ca57f88(puVar2);
  }
  return puVar5;
}


