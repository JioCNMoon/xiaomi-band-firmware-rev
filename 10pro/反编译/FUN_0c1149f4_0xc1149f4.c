// FUN_0c1149f4 @ 0xc1149f4  (FUN_0c3a2658)

undefined1 FUN_0c1149f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (iRam200c8568 << 1 < 0) {
      func_0x0c130d20(6,0x2cb27620,param_2);
    }
    func_0x0c114418(0x2cb275f4,0x1a);
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  iVar1 = *(int *)(param_1 + 0x148);
  iVar2 = iVar1 * (param_2 - iVar2) + *(int *)(param_1 + 0x140);
  if (0 < iVar1) {
    pcVar3 = (char *)(iVar2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') {
        return 1;
      }
    } while ((char *)(iVar2 + iVar1 + -1) != pcVar3);
    return 0;
  }
  return 0;
}


