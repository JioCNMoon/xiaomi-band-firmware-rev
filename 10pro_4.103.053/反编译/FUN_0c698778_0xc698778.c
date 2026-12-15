// FUN_0c698778 @ 0xc698778  (thumb)

undefined4 * FUN_0c698778(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_0c69a200();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc45af8,0x2cc65e90,0x2cdceef8);
    puVar2 = puVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c69825c();
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc649f0,0x2cc65e90,0x2cdceef8);
      puVar2 = puVar1;
    }
    else if (*(char *)(puVar2 + 0x24f) == '\0') {
      func_0x0c595e30(puVar2,puVar1,0xa4);
      puVar2[0x16] = 0xc698719;
      puVar2[0x17] = 0xc6986f9;
      puVar2[0x18] = 0xc6986d5;
      puVar2[0x15] = 0xc698249;
      *(undefined1 *)(puVar2 + 0x24f) = 1;
      puVar2[0x13] = 0xc698739;
      puVar2[0x11] = 0xc698759;
      puVar2[0x12] = 0xc698749;
      puVar2[3] = puVar2 + 3;
      puVar2[4] = puVar2 + 3;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      FUN_0ca4ef40(6,0,0x2cc45b24,0x2cc65e90,0x2cdceef8);
      return puVar2;
    }
  }
  return puVar2;
}


