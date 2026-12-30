// FUN_0c63af98 @ 0xc63af98  (thumb)

void FUN_0c63af98(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_3 == 0) {
    if (param_1 != 0) {
      FUN_0c12a810(0x2cb3a534,param_1);
    }
  }
  else {
    puVar3 = (undefined1 *)(param_2 + -1);
    iVar2 = 0;
    puVar4 = puVar3;
    do {
      puVar4 = puVar4 + 1;
      iVar1 = FUN_0c124290(*puVar4);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_3);
    if (param_1 != 0) {
      FUN_0c12a810(0x2cb3a534,param_1);
    }
    if ((param_3 + -1 == iVar2) && (*(char *)(param_2 + iVar2) == '\0')) {
      FUN_0c12ab30(param_2);
      return;
    }
    do {
      puVar3 = puVar3 + 1;
      FUN_0c12a810(0x2cc1736c,*puVar3);
    } while ((undefined1 *)(param_2 + param_3 + -1) != puVar3);
  }
  FUN_0c12ab18(10);
  return;
}


