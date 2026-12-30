// FUN_0c4a2538 @ 0xc4a2538  (thumb)

void FUN_0c4a2538(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = 0;
    do {
      iVar1 = param_2;
      if (*(char *)(unaff_r5 + 0x51) != '\0') {
        iVar2 = iVar2 + 1;
      }
      param_2 = *(int *)(iVar1 + 4);
      unaff_r5 = iVar1;
    } while (iVar1 != param_3);
    if (param_1 - iVar2 < 1) {
      FUN_0c4a2330();
      return;
    }
  }
  FUN_0c4a1ef8();
  return;
}


