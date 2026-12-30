// FUN_0c4e7674 @ 0xc4e7674  (thumb)

void FUN_0c4e7674(char *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  int iStack_18;
  char *pcStack_14;
  int iStack_c;
  
  iStack_c = 0;
  iStack_18 = param_2;
  for (pcStack_14 = param_1; (iStack_c < 0x20 && (*pcStack_14 == '\0')); pcStack_14 = pcStack_14 + 1
      ) {
    iStack_18 = iStack_18 + -1;
    iStack_c = iStack_c + 1;
  }
  if (*pcStack_14 < '\0') {
    *param_3 = 0;
    func_0x0c4349f0(param_3 + 1,pcStack_14,iStack_18);
    *param_4 = iStack_18 + 1;
  }
  else {
    func_0x0c4349f0(param_3,pcStack_14,iStack_18);
    *param_4 = iStack_18;
  }
  return;
}


