// page_media @ 0xc10f454  (thumb)

int page_media(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = func_0x0c434888(param_2);
  uStack_18 = param_2;
  iVar1 = FUN_0c109f30(param_1,&UNK_0c17e315,&uStack_18,param_3,0);
  if ((iVar1 != 0) || (iVar1 = common_settings_ecb(param_1,0,0), iVar1 != 0)) {
    FUN_0c10f428(param_1);
  }
  return iVar1;
}


