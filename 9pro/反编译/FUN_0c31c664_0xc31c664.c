//  @ 0xc31c664  (thumb)

void FUN_0c31c664(undefined4 *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = func_0x0c46a3ee(*param_1,*(undefined1 *)(param_2 + 1));
  iVar3 = func_0x0c318c10(param_1,*(undefined2 *)(iVar3 + 4));
  if (((iVar3 != 0) && (sVar1 = *(short *)(param_2 + 6), sVar1 == *(short *)(iVar3 + 0x74))) &&
     (*(char *)(iVar3 + 0x78) == '\a')) {
    *(undefined2 *)(iVar3 + 0x76) = *(undefined2 *)(param_2 + 4);
    sVar2 = *(short *)(param_2 + 8);
    if (sVar2 == 0) {
      func_0x0c426c0c();
      func_0x0c319798(param_1,(int)sVar2);
    }
    else if (sVar2 == 1) {
      func_0x0c318058(param_1,sVar1,2,*(undefined1 *)(param_2 + 1),60000);
    }
    else {
      FUN_0c31bea4(iVar3,sVar2 + 0xfU | 0x400);
    }
  }
  return;
}


