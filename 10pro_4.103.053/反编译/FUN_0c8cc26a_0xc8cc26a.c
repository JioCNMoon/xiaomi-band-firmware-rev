// FUN_0c8cc26a @ 0xc8cc26a  (thumb)

void FUN_0c8cc26a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_24 = param_4;
  iStack_20 = param_4;
  iStack_1c = param_4;
  iStack_18 = param_4;
  iStack_14 = param_4;
  iVar1 = FUN_0c8cbd04(*param_1,param_2,&iStack_24);
  if ((iVar1 == 0) && (iStack_14 != 0)) {
    iVar1 = func_0x0c597140(iStack_14,param_1[1]);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[3] = iStack_20 + iStack_18 + 0x14;
      param_1[4] = iStack_1c;
    }
    if (iStack_14 != 0) {
      FUN_0ca57f88();
    }
  }
  return;
}


