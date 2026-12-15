// FUN_0cb0af94 @ 0xcb0af94  (thumb)

undefined1 * FUN_0cb0af94(undefined1 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  puVar1 = (undefined1 *)FindHandle(0x210);
  FUN_0c561498(puVar1,0,0x210);
  puVar1[0xb5] = param_1;
  FUN_0cacc5a4(puVar1 + 0x1c0,6);
  FUN_0cacc5a4(puVar1 + 0x1c4,10);
  FUN_0cacc5a4(puVar1 + 0x1bc,8);
  uVar2 = FUN_0cb10bac();
  *(undefined4 *)(puVar1 + 0x1b8) = uVar2;
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = FUN_0cacd1fc(0x100,0);
    *(undefined4 *)(puVar1 + 0x1d4) = uVar2;
    param_3 = FindHandle(0x400);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *(int *)(puVar1 + 0x1d4) = param_2;
  }
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 0x90) = 0;
  *(undefined4 *)(puVar1 + 0x94) = 0;
  *(undefined4 *)(puVar1 + 0x98) = 0;
  *(undefined4 *)(puVar1 + 0x9c) = 0;
  *(undefined4 *)(puVar1 + 0xa0) = 0;
  *(undefined4 *)(puVar1 + 0xa4) = 0;
  *(undefined4 *)(puVar1 + 0xa8) = 0;
  *(undefined4 *)(puVar1 + 0x1c8) = 0;
  *(undefined4 *)(puVar1 + 0x1cc) = 0;
  *(undefined4 *)(puVar1 + 0x1d0) = 0;
  puVar1[0xb4] = uVar3;
  *(undefined4 *)(puVar1 + 0x20c) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0xac) = 100;
  *(undefined4 *)(puVar1 + 0xc) = 0xbf800000;
  *(undefined4 *)(puVar1 + 8) = 0x700;
  *(int *)(puVar1 + 0x1d8) = param_3;
  *puVar1 = 0;
  puVar1[0xb6] = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0xb0) = 0;
  *(undefined2 *)(puVar1 + 0x8c) = 0;
  FUN_0c561498(puVar1 + 0x14,0,0x3c);
  FUN_0c561498(puVar1 + 0x50,0,0xf);
  puVar1[0xb7] = 0;
  FUN_0cacc6f8(*(undefined4 *)(puVar1 + 0x1c0));
  FUN_0cacc6f8(*(undefined4 *)(puVar1 + 0x1c4));
  FUN_0cacc6f8(*(undefined4 *)(puVar1 + 0x1bc));
  return puVar1;
}


