// FUN_0c0ad51c @ 0xc0ad51c  (thumb)

void FUN_0c0ad51c(int param_1)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  uRam20103200 = 0;
  if (pcRam20103218 != (code *)0x0) {
    (*pcRam20103218)(uRam2010321c);
    return;
  }
  return;
}


