// FUN_0c6d8fac @ 0xc6d8fac  (thumb)

undefined1 * FUN_0c6d8fac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489a;
  FUN_0c36f218(2,0x2cc203a0,0x2cc20420,iVar2,0x2cc203a0,param_1,param_2,param_3);
  puVar1 = (undefined1 *)FUN_0c36f054(0x260);
  bthci_send(puVar1,0,0x260);
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 8) = param_3;
  *puVar1 = (char)param_1;
  FUN_0c36f218(2,0x2cc203a0,0x2cc20438,iVar2,0x2cc203a0);
  FUN_0c36f218(2,0x2cc203a0,0x2cc20448,iVar2,0x2cc203a0);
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


