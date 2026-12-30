// FUN_0c4410dc @ 0xc4410dc  (thumb)

void FUN_0c4410dc(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  uRam200bdc84 = 0;
  uRam200bdc85 = 0;
  puVar1 = (undefined1 *)0x200bdc86;
  do {
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = 0xff;
  } while (iVar2 != 0x20);
  return;
}


