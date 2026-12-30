// FUN_0c9b2db8 @ 0xc9b2db8  (thumb)

void FUN_0c9b2db8(int param_1,uint param_2)

{
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbc84,*(undefined4 *)(param_1 + 8),param_1,
               *(undefined4 *)(param_2 * 4 + 0x2cdbbf48));
  if (*(byte *)(param_1 + 0x14) != param_2) {
    *(char *)(param_1 + 0x14) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c9b01c0(1);
      return;
    }
  }
  return;
}


