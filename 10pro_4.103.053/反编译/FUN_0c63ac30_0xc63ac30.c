// FUN_0c63ac30 @ 0xc63ac30  (thumb)

void FUN_0c63ac30(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam20106758;
  if ((iRam20106758 == 0) || (param_1 != 0)) {
    return;
  }
  iVar5 = *param_2;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      while (((iVar3 = param_2[1] + iVar4 * 0x20, *(int *)(param_2[1] + iVar4 * 0x20) == 0xe &&
              (*(int *)(iVar3 + 4) == 1)) && (*(int *)(iVar3 + 8) == 0xf))) {
        uVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        *(undefined4 *)(iVar1 + 0x80) = uVar2;
        iVar5 = *param_2;
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) goto SUB_0c596140;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar1 + 0x148,iVar1 + 0x80);
  return;
}


