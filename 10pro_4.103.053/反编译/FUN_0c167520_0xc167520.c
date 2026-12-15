// FUN_0c167520 @ 0xc167520  (thumb)

undefined1 * FUN_0c167520(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1446a4();
  if (iVar1 == 0) {
    FUN_0c175ce8(2,0x2cbde8b0,0x68,0x2cd859f0,0x2cbde8e4);
  }
  puVar2 = (undefined1 *)FUN_0c175964(0x20101354);
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0c17a1f8(puVar2,0,0x16c);
    puVar2[0xe] = puVar2[0xe] & 0xf9 | 6;
    uVar3 = FUN_0c1791ec(0x1c054dd9,8,puVar2);
    *(undefined4 *)(puVar2 + 0x28) = uVar3;
    uVar3 = FUN_0c1446a4();
    *(undefined4 *)(puVar2 + 0x2c) = 0x32030a0a;
    *(undefined4 *)(puVar2 + 0x30) = 0x640190;
    *(undefined4 *)(puVar2 + 0x34) = 0x100;
    *(undefined4 *)(puVar2 + 0x24) = uVar3;
    *puVar2 = 0;
    puVar2[0xd] = 1;
    FUN_0c17a1f8(puVar2 + 0xcc,0,100);
    *(undefined4 *)(puVar2 + 0x134) = 0x1c05e8c9;
    *(undefined4 *)(puVar2 + 0x138) = 0x1c055761;
    *(undefined4 *)(puVar2 + 0x13c) = 0x1c05e5c1;
  }
  return puVar2;
}


