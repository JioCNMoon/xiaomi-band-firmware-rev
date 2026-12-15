// FUN_0c915598 @ 0xc915598  (thumb)

void FUN_0c915598(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = param_3 + 0x78;
  do {
    if (*param_3 == *(int *)*param_1) {
      iVar4 = param_3[1];
      iVar5 = param_2 + iVar4;
      iVar1 = norflash_calib_magic_word_valid_3(param_3[2],iVar5 * 4);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88,0x2ce07e94,*puVar2);
      }
      else {
        param_3[1] = iVar5;
        param_3[2] = iVar1;
        func_0x0c595e30(iVar1 + iVar4 * 4,param_1,param_2 << 2);
      }
    }
    param_3 = param_3 + 4;
  } while (param_3 != piVar3);
  return;
}


