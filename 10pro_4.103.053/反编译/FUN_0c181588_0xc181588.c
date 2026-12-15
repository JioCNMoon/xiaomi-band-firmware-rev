// FUN_0c181588 @ 0xc181588  (thumb)

void FUN_0c181588(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0x40);
  if (param_2 < uVar4) {
    if ((*(uint *)(param_1 + 0x48) == 0xffff) || (uVar4 <= *(uint *)(param_1 + 0x48))) {
      *(uint *)(param_1 + 0x48) = param_2;
    }
    else {
      FUN_0c1810e4();
      *(uint *)(param_1 + 0x48) = param_2;
    }
    if ((param_2 != 0xffff) && (param_2 < *(uint *)(param_1 + 0x40))) {
      iStack_40 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 0x10);
      iVar3 = *(int *)(param_1 + 0x38) + param_2 * 0x10;
      iStack_3c = *(int *)(iVar3 + 4);
      iStack_38 = *(int *)(iVar3 + 8);
      iStack_34 = *(int *)(iVar3 + 0xc);
      FUN_0c13f2ec(param_1,&iStack_30);
      iVar1 = func_0x0c195d2c(param_1,0,0x14);
      iVar2 = func_0x0c195d2c(param_1,0,0x15);
      FUN_0c143e98(param_1);
      iVar3 = FUN_0c1447a0();
      iVar3 = iVar3 / 10;
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
      iStack_40 = iStack_40 + (iStack_30 - iVar1);
      iStack_38 = iStack_38 + iVar1 + iStack_30;
      iStack_3c = (iStack_2c - iVar3) + iStack_3c;
      iStack_34 = iVar3 + iStack_2c + iStack_34;
      if ((param_2 == *(uint *)(param_1 + 0x48)) &&
         (*(int *)(*(int *)(param_1 + 0x3c) + param_2 * 4) << 0x15 < 0)) {
        iStack_3c = (iStack_3c * 2 - iStack_34) + -1;
      }
      FUN_0c13fbc0(param_1,&iStack_40);
      return;
    }
  }
  else if ((param_2 == 0xffff) && (*(uint *)(param_1 + 0x48) != 0xffff)) {
    if (*(uint *)(param_1 + 0x48) < uVar4) {
      FUN_0c1810e4();
      *(undefined4 *)(param_1 + 0x48) = 0xffff;
      return;
    }
    *(undefined4 *)(param_1 + 0x48) = 0xffff;
    return;
  }
  return;
}


