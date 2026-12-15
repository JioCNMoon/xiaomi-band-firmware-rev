// FUN_0cb0b0fc @ 0xcb0b0fc  (thumb)

void FUN_0cb0b0fc(undefined1 *param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  *(undefined4 *)(param_1 + 0x20c) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 100;
  *param_1 = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 8) = 0x700;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  FUN_0c561498(param_1 + 0x14,0,0x3c);
  FUN_0c561498(param_1 + 0x50,0,0xf);
  param_1[0xb7] = 0;
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x1c0));
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x1c4));
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x5b,0x2cd106f8,
               unaff_r4,in_lr);
  return;
}


