// FUN_0c7143ac @ 0xc7143ac  (thumb)

undefined4 FUN_0c7143ac(int param_1)

{
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c642878();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return 0;
}


