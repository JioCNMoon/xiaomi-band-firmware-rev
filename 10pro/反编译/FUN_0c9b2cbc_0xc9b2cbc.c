// FUN_0c9b2cbc @ 0xc9b2cbc  (thumb)

void FUN_0c9b2cbc(int param_1,uint param_2)

{
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbce4,*(undefined4 *)(param_1 + 8),param_1,
               *(undefined4 *)(param_2 * 4 + 0x2cdbbf48));
  if (*(byte *)(param_1 + 0x10) != param_2) {
    *(char *)(param_1 + 0x10) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c9b0e0c(1);
      return;
    }
  }
  return;
}


