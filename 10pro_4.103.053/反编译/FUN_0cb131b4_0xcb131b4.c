// FUN_0cb131b4 @ 0xcb131b4  (thumb)

undefined1 * FUN_0cb131b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = (int)cRam2ce47c6a;
  FUN_0c561638(2,0x2cd11a24,0x2cd11aa4,iVar2,0x2cd11a24,param_1,param_2,param_3);
  puVar1 = (undefined1 *)FindHandle(0x260);
  FUN_0c561498(puVar1,0,0x260);
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 8) = param_3;
  *puVar1 = (char)param_1;
  FUN_0c561638(2,0x2cd11a24,0x2cd11abc,iVar2,0x2cd11a24);
  FUN_0c561638(2,0x2cd11a24,0x2cd11acc,iVar2,0x2cd11a24);
  *(undefined4 *)(puVar1 + 0x38) = 0;
  *(undefined4 *)(puVar1 + 0x3c) = 0;
  *(undefined4 *)(puVar1 + 0x28) = 0;
  *(undefined4 *)(puVar1 + 0x2c) = 0;
  *(undefined4 *)(puVar1 + 0x230) = 0;
  *(undefined4 *)(puVar1 + 0x234) = 0;
  *(undefined4 *)(puVar1 + 0x238) = 0;
  *(undefined4 *)(puVar1 + 0x23c) = 0;
  *(undefined4 *)(puVar1 + 0x248) = 0;
  *(undefined4 *)(puVar1 + 0x24c) = 0;
  *(undefined4 *)(puVar1 + 600) = 0;
  *(undefined4 *)(puVar1 + 0x25c) = 0;
  *(undefined4 *)(puVar1 + 0x240) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x40) = 0;
  *(undefined4 *)(puVar1 + 0x224) = 0;
  *(undefined4 *)(puVar1 + 0x228) = 0xbf800000;
  *(undefined4 *)(puVar1 + 0x20) = 0;
  *(undefined2 *)(puVar1 + 0x24) = 0;
  *(undefined4 *)(puVar1 + 0x30) = 0;
  *(undefined2 *)(puVar1 + 0x22c) = 0;
  puVar1[0x22e] = 0;
  *(undefined4 *)(puVar1 + 0x250) = 0;
  return puVar1;
}


