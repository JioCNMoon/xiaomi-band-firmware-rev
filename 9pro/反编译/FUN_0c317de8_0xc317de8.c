// FUN_0c317de8 @ 0xc317de8  (thumb)

void FUN_0c317de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c071170(0x14);
  func_0x0c4349c0(iVar1,0,0x14);
  func_0x0c4349f0(iVar1,param_1,6);
  *(undefined1 *)(iVar1 + 6) = param_5;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  pluginsInstalled(uRam200d4edc,&UNK_0c39db65,&UNK_0c39db65,iVar1,1);
  return;
}


