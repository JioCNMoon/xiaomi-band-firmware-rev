// widget12_update @ 0xc19b8d8  (thumb)

void widget12_update(int param_1)

{
  iRam200be450 = (uint)*(byte *)(param_1 + 0x73) + iRam200be450;
  if (**(char **)(param_1 + 0x3a0) == '\x02') {
    if ((*(char *)(param_1 + 0x72) == '\0') && (iRam200be450 == 0)) {
      *(undefined1 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined2 *)(param_1 + 0x7c) = 0;
      if (**(char **)(param_1 + 0x3a0) != '\x02') goto LAB_0c19b924;
    }
    if (sRam200a1ab8 == 0xd) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined2 *)(param_1 + 0x88) = 0;
      *(undefined1 *)(param_1 + 0x8a) = 0;
    }
  }
LAB_0c19b924:
  *(int *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + 1;
  FUN_0c187aaa(0x2c66bf40,*(undefined4 *)(param_1 + 4),param_1 + 0x58);
  return;
}


