// FUN_0c310a52 @ 0xc310a52  (thumb)

void FUN_0c310a52(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c31058c(param_1,*param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_0c31013c(param_1,*(undefined4 *)(iVar1 + 4),0xc3);
    *(undefined2 *)(iVar1 + 8) = param_2[1];
    *(undefined1 *)(iVar1 + 0xd) = 0xff;
  }
  return;
}


