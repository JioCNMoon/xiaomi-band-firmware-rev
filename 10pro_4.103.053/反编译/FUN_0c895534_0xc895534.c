// FUN_0c895534 @ 0xc895534  (thumb)

void FUN_0c895534(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_0c885c28(*(int *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x90));
      iVar3 = *(int *)(param_1 + 0x84);
      if ((((iVar3 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
         ((iVar3 != *(int *)(param_1 + 0xcc) &&
          (iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iVar3 * 4), iVar1 != 0)))) {
        FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar1 + 0x24));
        *(int *)(param_1 + 0xcc) = iVar3;
      }
      FUN_0c890aac(param_1);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      iVar3 = func_0x0c597298(uVar2);
      if (iVar3 != 0) {
        iVar3 = func_0x0c596478();
        (*(code *)0x1c02fabd)(uVar2,iVar3 + -1);
        return;
      }
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
    }
  }
  else {
    func_0x0c596c78(2,0x2ccc21c8,0x59c,0x2cdfaaa4,0x2ccc2224);
  }
  return;
}


