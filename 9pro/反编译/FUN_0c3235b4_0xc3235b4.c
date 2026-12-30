// FUN_0c3235b4 @ 0xc3235b4  (thumb)

void FUN_0c3235b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 code *param_5)

{
  int iVar1;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (iRam200d4eac == 0) {
    if (param_5 != (code *)0x0) {
      iStack_20 = iRam200d4eac;
      iStack_1c = iRam200d4eac;
      uStack_24 = param_2;
      (*param_5)(param_1,0x100,&uStack_24);
    }
  }
  else {
    iVar1 = FUN_0c322858(param_1,0x50000400,param_3,param_4,param_5);
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    pluginsInstalled(iRam200d4eac,&UNK_0c3a0415,&UNK_0c3977b1,iVar1,1);
  }
  return;
}


