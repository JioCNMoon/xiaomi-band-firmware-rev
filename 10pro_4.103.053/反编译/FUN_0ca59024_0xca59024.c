// FUN_0ca59024 @ 0xca59024  (thumb)

undefined4 * FUN_0ca59024(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  
  puVar2 = (undefined4 *)FUN_0ca58054(0x208);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 0x3a) = 0x400;
    *(undefined1 *)(puVar2 + 0xd) = 1;
    FUN_0ca46190(puVar2 + 0x60,0,0,0x400,in_r3);
    FUN_0ca42574(puVar2 + 0x3c);
    FUN_0ca42574(puVar2 + 0x40);
    FUN_0ca46938(puVar2 + 0x1e,0x6c,0x2ccfdf18,puVar2);
    *(undefined1 *)((int)puVar2 + 0x36) = 1;
    puVar2[8] = 0;
    FUN_0ca42574(puVar2 + 4);
    iVar1 = (int)puRam20134158;
    *puVar2 = 0;
    puVar2[1] = puRam2013415c;
    if (iVar1 == 0) {
      puRam20134158 = puVar2;
      puRam2013415c = puVar2;
      return puVar2;
    }
    *puRam2013415c = puVar2;
    puRam2013415c = puVar2;
  }
  return puVar2;
}


