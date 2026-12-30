// FUN_0c32754c @ 0xc32754c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c32754c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_4;
  iVar1 = FUN_0c3273ac();
  uVar4 = *(uint *)(param_1 + 0x108) & 1;
  if (uVar4 != 0) {
    uVar4 = (uint)(param_4 == 0) << 1;
  }
  if (iVar1 == 0) {
    if (param_5 == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x108) & 0x4000) != 0) {
      uVar4 = 7;
    }
    pcVar3 = *(code **)(_FUN_0c3275f8 + 0x48);
    if (pcVar3 == (code *)0x0) {
      return;
    }
    (*pcVar3)(param_1,uVar4,param_5,pcVar3,iVar5);
    return;
  }
  iVar5 = *(int *)(iVar1 + 8);
  FUN_0c323da8(*(undefined4 *)(iVar5 + 4));
  *(undefined4 *)(iVar5 + 4) = 0;
  if (*(undefined **)(iVar1 + 4) == (undefined *)0x0) {
    if (param_2 != 0) {
      uVar2 = FUN_0c46a190(param_3,param_2,param_1);
      *(undefined4 *)(iVar5 + 4) = uVar2;
      return;
    }
    *(undefined **)(iVar1 + 4) = &UNK_0c3a7049;
    if ((param_4 == 0) && (uVar4 != 2)) {
      return;
    }
  }
  else if (*(undefined **)(iVar1 + 4) != &UNK_0c3a7049) {
    if ((uVar4 == 0) && (param_5 == 0)) {
      return;
    }
    FUN_0c327020(param_1,iVar5,uVar4);
    return;
  }
  FUN_0c3274d0(uVar4,param_1,iVar1);
  return;
}


