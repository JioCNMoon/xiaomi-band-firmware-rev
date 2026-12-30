// FUN_0c4a2504 @ 0xc4a2504  (thumb)

void FUN_0c4a2504(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  do {
    param_4 = *(int *)(param_4 + 4);
    param_1 = param_1 + 1;
  } while (param_4 != param_3);
  if (unaff_r5 != param_3) {
    iVar2 = 0;
    do {
      iVar1 = param_2;
      if (*(char *)(unaff_r5 + 0x51) != '\0') {
        iVar2 = iVar2 + 1;
      }
      param_2 = *(int *)(iVar1 + 4);
      unaff_r5 = iVar1;
    } while (iVar1 != param_3);
    param_1 = param_1 - iVar2;
  }
  if (param_1 < 1) {
    FUN_0c4a2330();
  }
  else {
    FUN_0c4a1ef8();
  }
  return;
}


