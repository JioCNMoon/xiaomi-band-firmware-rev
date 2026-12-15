// FUN_0c985210 @ 0xc985210  (thumb)

undefined4 FUN_0c985210(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = func_0x0c597140(*(undefined4 *)(iVar2 * 8 + 0x2ce0f700),param_2);
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) {
      return 1;
    }
  } while (iVar2 != 4);
  return 0;
}


