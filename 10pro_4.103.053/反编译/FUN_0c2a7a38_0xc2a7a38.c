// FUN_0c2a7a38 @ 0xc2a7a38  (thumb)

int FUN_0c2a7a38(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  char *pcStack_148;
  undefined4 uStack_144;
  undefined2 uStack_140;
  char acStack_12c [260];
  
  if (param_2 == 0) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 0x1b0);
  if (pcVar2 != (code *)0x0) {
    while( true ) {
      uStack_140 = uStack_140 & 0xfe;
      uStack_144 = 0x100;
      acStack_12c[0] = '\0';
      pcStack_148 = acStack_12c;
      iVar1 = (*pcVar2)(param_1,&pcStack_148,*(undefined4 *)(param_1 + 0x1b4));
      if (iVar1 != 0) break;
      if (*pcStack_148 == '\0') {
        return 0x2b;
      }
      if (uStack_140._1_1_ == '\0') {
        iVar1 = FUN_0c2a71d4(param_2,pcStack_148,(byte)uStack_140 & 1,0,0x7fffffff);
      }
      else {
        FUN_0c2b73b4((int)&uStack_140 + 1);
        iVar1 = FUN_0c2a71d4(param_2,pcStack_148,(byte)uStack_140 & 1);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      pcVar2 = *(code **)(param_1 + 0x1b0);
    }
    if (iVar1 == 2) {
      return 0x2a;
    }
  }
  return 0;
}


