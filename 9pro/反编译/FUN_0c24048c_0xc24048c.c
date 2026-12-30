// FUN_0c24048c @ 0xc24048c  (thumb)

void FUN_0c24048c(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    cRam200a4a6c = *(char *)(param_1 + 0xc);
    FUN_0c240458(cRam200a4a6c * 0x47 + iRam200cc12c);
  }
  return;
}


