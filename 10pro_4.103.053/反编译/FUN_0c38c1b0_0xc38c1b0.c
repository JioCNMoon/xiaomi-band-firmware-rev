// FUN_0c38c1b0 @ 0xc38c1b0  (thumb)

void FUN_0c38c1b0(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[0xb];
  if (iVar2 != param_1[0xc]) {
    uVar3 = 0;
    do {
      *(undefined2 *)(iVar2 + uVar3 * 0xc) = param_2;
      iVar2 = iVar2 + uVar3 * 0xc;
      *(int *)(iVar2 + 8) = param_1[7];
      if (*(code **)(*param_1 + 0x60) == (code *)0xc38beed) {
        iVar1 = param_1[9];
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
      }
      FUN_0c382054(iVar1,iVar2,param_3);
      iVar2 = param_1[0xb];
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((param_1[0xc] - iVar2 >> 2) * -0x55555555));
  }
  return;
}


