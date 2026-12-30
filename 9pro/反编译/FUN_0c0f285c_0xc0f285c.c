// FUN_0c0f285c @ 0xc0f285c  (thumb)

void FUN_0c0f285c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c647c18,0x2c7439c5,0x2c649bcf,param_4);
  iVar1 = snapshot_create_qrcode(4,0x10);
  *(undefined1 *)(iVar1 + 8) = 0;
  func_0x0c4349f0(iVar1 + 9,param_2,6);
  *(undefined1 *)(iVar1 + 0xf) = param_3;
  *(char *)(iVar1 + 0x10) = (char)param_4;
  FUN_0c0f23e8(iVar1);
  return;
}


