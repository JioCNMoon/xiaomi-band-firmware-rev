// sports_alipay @ 0xc0f4860  (thumb)

void sports_alipay(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 0xd;
  func_0x0c4349f0(iVar1 + 0xc,param_2,6);
  *(undefined2 *)(iVar1 + 0x1a) = param_5;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(short *)(iVar1 + 0x18) = (short)param_4;
  *(undefined2 *)(iVar1 + 0x1c) = param_6;
  FUN_0c0f23e8(iVar1);
  return;
}


