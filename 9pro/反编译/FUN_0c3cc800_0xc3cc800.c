// FUN_0c3cc800 @ 0xc3cc800  (thumb)

void FUN_0c3cc800(int param_1,uint param_2)

{
  FUN_0c06b0e8(6,0x2c74f812,0x2c6eee02,0x2c750c70,*(undefined4 *)(param_1 + 8),param_1,
               *(undefined4 *)(param_2 * 4 + 0x2c751980));
  if (*(byte *)(param_1 + 0x12) != param_2) {
    *(char *)(param_1 + 0x12) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c3cc6e8();
    }
  }
  return;
}


