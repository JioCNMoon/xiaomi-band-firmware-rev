// SDAP_GetDESize @ 0xc003ff0  (thumb)

void SDAP_GetDESize(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x200b0908);
  if (cVar1 == '\0') {
    Unlock();
  }
  else {
    FUN_0c0045ec();
    FUN_0c00587e(param_1);
  }
  cRam200b08e8 = cVar1;
  return;
}


