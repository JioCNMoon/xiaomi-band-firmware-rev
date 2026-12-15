// hal_uart_close @ 0xc6e813d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 hal_uart_close(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = _DAT_0c6e81c0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x67) != '\0') {
    iVar6 = 0;
    if ((int *)param_1[0x1a] != (int *)0x0) {
      if (*(char *)((int)param_1 + 7) < '\0') {
        iVar5 = *(int *)param_1[0x1a];
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 4);
        }
      }
      else {
        iVar6 = 0;
      }
    }
    iVar5 = 0;
    puVar4 = _DAT_0c6e81c0;
    do {
      iVar3 = puVar4[3];
      iVar2 = 0;
      if (((puVar4[2] != 0 || iVar3 != 0) &&
          (iVar2 = param_1[1], iVar3 == iVar2 && puVar4[2] == *param_1)) ||
         ((iVar6 != 0 && (iVar2 = func_0x0c597140(iVar6,*puVar4,iVar2,iVar3,param_4), iVar2 == 0))))
      {
        return *(undefined1 *)(puVar1 + iVar5 * 4 + 1);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar5 != 10);
  }
  return 0;
}


