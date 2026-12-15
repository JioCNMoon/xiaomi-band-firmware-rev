// FUN_0ca5cea0 @ 0xca5cea0  (thumb)

int FUN_0ca5cea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_4c = 0;
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca5ce39,&uStack_4c);
  iVar1 = FUN_0ca21648(param_1,&uStack_4c,&uStack_50);
  if (iVar1 == 0) {
    uStack_40 = param_5;
    uStack_48 = param_2;
    uStack_44 = param_3;
    iStack_30 = iVar1;
    iStack_2c = iVar1;
    iStack_28 = iVar1;
    if (param_6 == (int *)0x0) {
      puStack_38 = &uStack_48;
      uStack_34 = 1;
      iStack_3c = iVar1;
      iVar1 = FUN_0ca5d190(uStack_50,&uStack_40,param_4);
    }
    else {
      iStack_3c = *param_6;
      puStack_38 = &uStack_48;
      uStack_34 = 1;
      iVar1 = FUN_0ca5d190(uStack_50,&uStack_40,param_4);
      if (-1 < iVar1) {
        *param_6 = iStack_3c;
      }
    }
    FUN_0ca0f3b8(uStack_4c);
  }
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


