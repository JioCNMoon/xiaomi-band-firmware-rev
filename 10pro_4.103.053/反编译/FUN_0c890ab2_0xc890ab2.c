// FUN_0c890ab2 @ 0xc890ab2  (thumb)

void FUN_0c890ab2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar2 != -1) {
    cVar3 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar2 * 4) + 0x1c);
    if (cVar3 == '\0') {
      cVar3 = '\x01';
    }
    if (*(int *)(param_1 + 0xc4) != iVar2) {
      FUN_0c88ff14();
      param_4 = *(undefined4 *)(param_1 + 0x7c);
      *(int *)(param_1 + 0xc4) = iVar2;
    }
    FUN_0c885d70(param_4,iVar2);
    FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar3);
    uVar1 = *(undefined4 *)(param_1 + 0x7c);
    iVar2 = func_0x0c597298(uVar1);
    if (iVar2 != 0) {
      iVar2 = func_0x0c596478();
      (*(code *)0x1c02fabd)(uVar1,iVar2 + -1);
      return;
    }
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
  }
  return;
}


