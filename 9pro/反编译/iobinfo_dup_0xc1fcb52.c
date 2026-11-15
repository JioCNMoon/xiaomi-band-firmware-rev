// iobinfo_dup @ 0xc1fcb52  (thumb)

void iobinfo_dup(int param_1,undefined4 param_2,undefined1 param_3)

{
  uRam200c9b80 = param_3;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    cpuload_dup();
  }
  return;
}


