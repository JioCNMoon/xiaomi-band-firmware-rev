// FUN_0c85ad24 @ 0xc85ad24  (thumb)

undefined4 FUN_0c85ad24(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = 0;
  do {
    iVar2 = uVar5 * 4;
    iVar3 = *(int *)(*(int *)(param_4 + 0xc) + uVar5 * 4);
    if ((iVar3 == 0) || (4 < *(byte *)(iVar3 + 0x30))) {
      FUN_0c9089b4(2,0x2cb81714,0x2cca565c);
      return 4;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + iVar2) + 0x28);
    if (piVar1 == (int *)0x0) {
      return 4;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    uVar4 = uVar5 + 1;
    uVar6 = *(undefined4 *)(iVar3 + iVar2);
    *(undefined4 *)(iVar3 + iVar2) = 0;
    iVar2 = **(int **)(param_1 + 4) + uVar5 * 0xc;
    if ((int)((uint)*(byte *)(**(int **)(param_1 + 4) + uVar5 * 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 8);
    }
    else {
      iVar2 = iVar2 + 1;
    }
    (**(code **)(*piVar1 + 0xb8))(piVar1,iVar2,&UNK_0c91b1e9,&UNK_0c91b28d,uVar6);
    param_4 = *(int *)(param_1 + 4);
    uVar5 = uVar4;
  } while (uVar4 < *(uint *)(param_4 + 0x24));
  return 0;
}


