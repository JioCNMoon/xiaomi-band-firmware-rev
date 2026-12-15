// FUN_0ca5cfc0 @ 0xca5cfc0  (thumb)

int FUN_0ca5cfc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_4c = 0;
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca5cfb1,&uStack_4c);
  iVar1 = FUN_0ca21648(param_1,&uStack_4c,&uStack_50);
  if (iVar1 == 0) {
    if ((param_6 == 0) || (param_5 != 0)) {
      puStack_38 = &uStack_48;
      iStack_40 = param_5;
      iStack_3c = param_6;
      uStack_34 = 1;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_48 = param_2;
      uStack_44 = param_3;
      iVar1 = FUN_0ca5d26c(uStack_50,&iStack_40,param_4);
    }
    else {
      iVar1 = -0x16;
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


