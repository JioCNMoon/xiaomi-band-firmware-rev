// FUN_0c985212 @ 0xc985212  (thumb)

undefined4 FUN_0c985212(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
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


