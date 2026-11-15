/* shift @ 0xc408208 */

void shift(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c4c8d1c();
  if ((iVar2 == 1) && (sVar1 = func_0x0c4c8264(param_2), (ushort)(sVar1 - 1U) < 8)) {
    iVar2 = func_0x0c4c8d3c(param_2);
    iVar3 = func_0x0c4c7a34(param_2);
    if ((*(char *)(iVar2 + 0x61) != '\0') &&
       ((uVar4 = func_0x0c4c7ae4(), iVar2 == iVar3 && (*(int *)(iVar2 + 0x50) != 0)))) {
      func_0x0c4c88c4(*(int *)(iVar2 + 0x50),*(undefined2 *)(param_2 + 8),uVar4);
      return;
    }
  }
  return;
}

