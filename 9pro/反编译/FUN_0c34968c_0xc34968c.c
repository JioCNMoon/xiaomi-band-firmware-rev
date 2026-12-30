// FUN_0c34968c @ 0xc34968c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c34968c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  http_code(_FUN_0c3496b4);
  http_code(0x2c70364b);
  iVar1 = 0x11;
  puVar2 = (undefined4 *)0x2c705420;
  do {
    http_code(0x2c703656,*puVar2,puVar2[2]);
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + 3;
  } while (iVar1 != 0);
  return;
}


