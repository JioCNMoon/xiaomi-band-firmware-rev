// FUN_0c0f4914 @ 0xc0f4914  (thumb)

void FUN_0c0f4914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 0x10;
  func_0x0c4349f0(iVar1 + 0xc,param_2,6);
  *(undefined2 *)(iVar1 + 0x16) = param_5;
  *(char *)(iVar1 + 0x12) = (char)param_3;
  *(undefined2 *)(iVar1 + 0x18) = param_6;
  *(short *)(iVar1 + 0x14) = (short)param_4;
  *(undefined2 *)(iVar1 + 0x1a) = param_7;
  FUN_0c0f23e8(iVar1);
  return;
}


