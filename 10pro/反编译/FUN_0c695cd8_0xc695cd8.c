// FUN_0c695cd8 @ 0xc695cd8  (thumb)

undefined2 * FUN_0c695cd8(int param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined2 *)FUN_0c36f054(0x1c);
  *puVar1 = (short)param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  uVar2 = FUN_0c36f054(param_1 << 3);
  *(undefined4 *)(puVar1 + 2) = uVar2;
  FUN_0c36f218(2,0x2cc1f2b0,0x2cc1f29c,(int)cRam2cd5489a,0x2cc1f2b0);
  *(undefined2 **)(puVar1 + 0xc) = puVar1 + 4;
  iVar3 = FUN_0c6da294();
  if (iVar3 != 0) {
    FUN_0c36f218(4,0x2cc1f2b0,0x2cc1f184,(int)cRam2cd5489c,0x2cc1f2b0);
    bthci_register(*(undefined4 *)(puVar1 + 2));
    bthci_register(puVar1);
    puVar1 = (undefined2 *)0x0;
  }
  return puVar1;
}


