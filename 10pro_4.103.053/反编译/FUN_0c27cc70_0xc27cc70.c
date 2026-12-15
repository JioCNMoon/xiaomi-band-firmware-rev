// FUN_0c27cc70 @ 0xc27cc70  (thumb)

void FUN_0c27cc70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 8);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    while (((char)piVar3[-2] != '\x10' || (piVar3[10] == 0))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) goto LAB_0c27cca4;
    }
    FUN_0c27c2e4(piVar3 + -4);
  }
LAB_0c27cca4:
  iVar2 = *(int *)(param_1 + 0x160) + 1;
  if (iVar2 != 0) {
    FUN_0c2790d8(param_1,param_1 + 0x168,param_3,iVar2,param_4);
    FUN_0c278c40(*(undefined4 *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x164) == -1) {
    return;
  }
  FUN_0c278c40();
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  return;
}


