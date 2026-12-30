// FUN_0c3e4508 @ 0xc3e4508  (thumb)

void FUN_0c3e4508(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char cStack_11;
  
  pcVar2 = (char *)*param_1;
  if (*pcVar2 == '\x02') {
    while ((param_1[0xb] & 3) == 0) {
      FUN_0c083400(*(undefined4 *)(pcVar2 + 0x1c),&cStack_11);
      if (cStack_11 == '\0') {
        return;
      }
      iVar1 = FUN_0c3e44b8(pcVar2);
      if (iVar1 < 0) {
        return;
      }
    }
  }
  return;
}


