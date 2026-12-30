// subFiles @ 0xc2ff130  (thumb)

void subFiles(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = bool_val(5,param_1,0,param_4,param_4);
  *(undefined1 *)(iVar1 + 8) = param_3;
  *(undefined2 *)(iVar1 + 10) = param_2;
  *(char *)(iVar1 + 0xc) = (char)param_4;
  FUN_0c2f2a00(&UNK_0c3bebe9);
  return;
}


