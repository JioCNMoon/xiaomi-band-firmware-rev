// FUN_0c3495a8 @ 0xc3495a8  (thumb)

void FUN_0c3495a8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  http_code(0x2c5e7d7a);
  http_code(0x2c70364b);
  iVar1 = 0xd;
  puVar2 = (undefined4 *)0x2c7054ec;
  do {
    http_code(0x2c703656,*puVar2,puVar2[2]);
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + 3;
  } while (iVar1 != 0);
  return;
}


