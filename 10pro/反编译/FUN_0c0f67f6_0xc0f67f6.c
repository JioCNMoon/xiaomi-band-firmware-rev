// FUN_0c0f67f6 @ 0xc0f67f6  (FUN_0c3a2658)

undefined4 FUN_0c0f67f6(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if (*(short *)(param_1 + 1) == *(short *)(pcVar2 + 6)) {
      uVar1 = func_0x0c0f17cc(pcVar2[1]);
      if ((uVar1 & 1) == 0) {
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 9;
}


