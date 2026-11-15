// FUN_0c0f6214 @ 0xc0f6214  (FUN_0c3a2658)

int FUN_0c0f6214(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  iVar1 = func_0x0c0f5fd0();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((param_1 != (undefined4 *)0x0) && (pcVar3 = (char *)*param_1, pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    if (*(short *)(param_1 + 1) == *(short *)(pcVar3 + 6)) {
      uVar2 = func_0x0c0f17cc(pcVar3[1]);
      if ((uVar2 & 1) == 0) {
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 9;
}


