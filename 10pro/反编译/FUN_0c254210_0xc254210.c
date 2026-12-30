// FUN_0c254210 @ 0xc254210  (thumb)

int FUN_0c254210(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_20 = 0;
  puStack_24 = param_1;
  iStack_1c = param_2;
  iVar1 = FUN_0c253818(&puStack_24,&UNK_0c3131ed);
  if (iStack_1c != 0) {
    if (iStack_1c == iStack_20) {
      puStack_24[-1] = 0;
      iVar1 = iVar1 + -1;
    }
    else {
      *puStack_24 = 0;
    }
  }
  return iVar1;
}


