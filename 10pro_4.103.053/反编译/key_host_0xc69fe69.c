// key_host @ 0xc69fe69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 key_host(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *_LAB_0c69fe8c;
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x2e) != '\0') {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


