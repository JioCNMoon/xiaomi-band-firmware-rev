// FUN_0cb0d1c0 @ 0xcb0d1c0  (thumb)

void FUN_0cb0d1c0(undefined2 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c561638(4,0x2cd114bc,0x2cd1149c,(int)cRam2ce47c6c,0x2cd114bc);
    return;
  }
  *(undefined4 *)(param_1 + 0x94) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x96) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x9a) = 8;
  *(undefined4 *)(param_1 + 0x92) = 0x3f000000;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x88));
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x8a));
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x8c));
  FUN_0c561498(param_1 + 0x82,0,0xc);
  iVar1 = *(int *)(param_1 + 0x8e);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1e0) = 0;
    *(undefined1 *)(iVar1 + 0x1e4) = 0;
    FUN_0c561498(iVar1,0,0x20);
    FUN_0c561498(iVar1 + 0xe0,0,0xc0);
    FUN_0c561498(iVar1 + 0x1a0,0,0x40);
    (*(code *)0x2767f5)(iVar1 + 0xa0,0,0x40);
    return;
  }
  FUN_0c561638(4,0x2cd115e0,0x2cd115c4,(int)cRam2ce47c6c,0x2cd115e0);
  return;
}


