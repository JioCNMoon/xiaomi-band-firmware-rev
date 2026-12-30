// FUN_0c0f67f4 @ 0xc0f67f4  (thumb)

undefined4 FUN_0c0f67f4(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 9;
  }
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if (*(short *)(param_1 + 1) == *(short *)(pcVar2 + 6)) {
      uVar1 = FUN_0c0f17cc(pcVar2[1]);
      if ((uVar1 & 1) == 0) {
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 9;
}


