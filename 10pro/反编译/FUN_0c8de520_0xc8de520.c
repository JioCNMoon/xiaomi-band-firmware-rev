// FUN_0c8de520 @ 0xc8de520  (thumb)

void FUN_0c8de520(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  char in_ZR;
  
  if ((in_ZR == '\0') || (*(char *)(param_2 + 2) != '\0')) {
    iVar1 = func_0x0ca00a48(param_2,0x2cbab2ec);
    if (iVar1 == 0) {
      pcVar2 = *(code **)(**(int **)(unaff_r4 + 0x2c8) + 0x20);
      if (pcVar2 != (code *)&UNK_0c99da79) {
        (*pcVar2)(*(int **)(unaff_r4 + 0x2c8),0);
      }
      *(undefined1 *)(unaff_r4 + 0x29c) = 0;
      return;
    }
  }
  else {
    pcVar2 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x20);
    if (pcVar2 != (code *)&UNK_0c99da79) {
      (*pcVar2)(*(int **)(param_1 + 0x2c8),1);
    }
    *(undefined1 *)(unaff_r4 + 0x29c) = 1;
  }
  return;
}


