// FUN_0c4a2520 @ 0xc4a2520  (thumb)

void FUN_0c4a2520(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  while (bVar2 = param_2 != param_3, param_2 = *(int *)(param_2 + 4), bVar2) {
    pcVar1 = (char *)(unaff_r5 + 0x51);
    unaff_r5 = param_2;
    if (*pcVar1 != '\0') {
      unaff_r4 = unaff_r4 + 1;
    }
  }
  if (param_1 - unaff_r4 < 1) {
    FUN_0c4a2330();
  }
  else {
    FUN_0c4a1ef8();
  }
  return;
}


