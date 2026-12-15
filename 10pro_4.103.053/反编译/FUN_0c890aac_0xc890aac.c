// FUN_0c890aac @ 0xc890aac  (thumb)

void FUN_0c890aac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 != -1) {
    cVar4 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar3 * 4) + 0x1c);
    if (cVar4 == '\0') {
      cVar4 = '\x01';
    }
    if (*(int *)(param_1 + 0xc4) != iVar3) {
      FUN_0c88ff14();
      iVar1 = *(int *)(param_1 + 0x7c);
      *(int *)(param_1 + 0xc4) = iVar3;
    }
    FUN_0c885d70(iVar1,iVar3);
    FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar4);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    iVar1 = func_0x0c597298(uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c596478();
      (*(code *)0x1c02fabd)(uVar2,iVar1 + -1);
      return;
    }
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
  }
  return;
}


