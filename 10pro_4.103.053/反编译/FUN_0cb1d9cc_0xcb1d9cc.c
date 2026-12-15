// FUN_0cb1d9cc @ 0xcb1d9cc  (thumb)

void FUN_0cb1d9cc(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  do {
    uVar1 = *(undefined1 *)(param_1 + param_4);
    iVar2 = (param_2 - param_4) + -1;
    *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(param_1 + iVar2);
    *(undefined1 *)(param_1 + iVar2) = uVar1;
    param_4 = param_4 + 1;
  } while (param_4 < param_2 >> 1);
  return;
}


