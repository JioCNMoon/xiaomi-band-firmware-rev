// FUN_0ca41bcc @ 0xca41bcc  (thumb)

uint FUN_0ca41bcc(int param_1)

{
  if (((*(short *)(param_1 + 0x12) == 0x28) && (*(char *)(param_1 + 4) == '\x01')) &&
     (*(char *)(param_1 + 5) == '\x01')) {
    return ((*(uint *)(param_1 + 0x18) ^ 2) << 0x1e) >> 0x1f;
  }
  return 0;
}


