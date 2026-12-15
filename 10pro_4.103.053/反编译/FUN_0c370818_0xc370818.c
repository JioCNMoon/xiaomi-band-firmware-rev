// FUN_0c370818 @ 0xc370818  (thumb)

void FUN_0c370818(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  param_1 = (undefined4 *)*param_1;
  if (param_1 != (undefined4 *)0x0) {
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(param_1[1]);
    }
    iVar2 = 0;
    puVar1 = (undefined4 *)(iRam20103250 + 0xc);
    do {
      puVar1 = puVar1 + 1;
      if ((undefined4 *)*puVar1 == param_1) {
        iVar3 = iRam20103250 + iVar2 * 4;
        FUN_0ca57f88(*param_1);
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x10));
        *(undefined4 *)(iVar3 + 0x10) = 0;
        FUN_0ca4ef40(6,0,0x2cc06b08,0x2cda22a8,0x8c,iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x40);
  }
  return;
}


