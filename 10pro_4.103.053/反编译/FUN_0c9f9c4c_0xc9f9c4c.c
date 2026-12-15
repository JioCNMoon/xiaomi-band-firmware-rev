// FUN_0c9f9c4c @ 0xc9f9c4c  (thumb)

undefined4 FUN_0c9f9c4c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_2 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\x1f') {
      iVar2 = *(int *)(param_1 + 0xc) + 1;
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 < 1) {
        return 0;
      }
      FUN_0ca631e4(0x2ccf7d04,0xa23,0x2ccf7d34,0,1);
      return 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    if ((0 < *(int *)(param_1 + 8)) && (*pcVar1 == '\x03')) break;
    if (pcVar1 == (char *)(param_3 + param_2 + -1)) {
      return 0;
    }
  }
  return 2;
}


