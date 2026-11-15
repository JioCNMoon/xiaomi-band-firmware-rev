//  @ 0xc32754c  (thumb)

void FUN_0c32754c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_4;
  iVar1 = FUN_0c3273ac();
  uVar3 = *(uint *)(param_1 + 0x108) & 1;
  if (uVar3 != 0) {
    uVar3 = (uint)(param_4 == 0) << 1;
  }
  if (iVar1 == 0) {
    if (param_5 == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x108) & 0x4000) != 0) {
      uVar3 = 7;
    }
    if (pcRam200d5190 == (code *)0x0) {
      return;
    }
    (*pcRam200d5190)(param_1,uVar3,param_5,pcRam200d5190,iVar4);
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  FUN_0c323da8(*(undefined4 *)(iVar4 + 4));
  *(undefined4 *)(iVar4 + 4) = 0;
  if (*(undefined **)(iVar1 + 4) == (undefined *)0x0) {
    if (param_2 != 0) {
      uVar2 = func_0x0c46a190(param_3,param_2,param_1);
      *(undefined4 *)(iVar4 + 4) = uVar2;
      return;
    }
    *(undefined **)(iVar1 + 4) = &UNK_0c3a7049;
    if ((param_4 == 0) && (uVar3 != 2)) {
      return;
    }
  }
  else if (*(undefined **)(iVar1 + 4) != &UNK_0c3a7049) {
    if ((uVar3 == 0) && (param_5 == 0)) {
      return;
    }
    FUN_0c327020(param_1,iVar4,uVar3);
    return;
  }
  FUN_0c3274d0(uVar3,param_1,iVar1);
  return;
}


