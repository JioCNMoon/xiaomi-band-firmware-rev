// fontStyle @ 0xc34d88c  (thumb)

void fontStyle(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  http_code(0x2c7062a6);
  http_code(0x2c7062df);
  http_code(0x2c70364b);
  iVar1 = 0xb;
  puVar2 = (undefined4 *)0x2c709770;
  do {
    http_code(0x2c7062fe,*puVar2,puVar2[2]);
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + 3;
  } while (iVar1 != 0);
  http_code(0x2c706308);
  return;
}


