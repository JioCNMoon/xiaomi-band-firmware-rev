// FUN_0c307d80 @ 0xc307d80  (thumb)

int * FUN_0c307d80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(param_1 + 0x15c);
  if (piVar5 == (int *)0x0) {
    FUN_0c30241c(0x2c6f2519,0xa4);
    piVar6 = (int *)0x0;
    goto LAB_0c307d98;
  }
  if (piVar5[1] == 0) {
    iVar1 = FUN_0c071170(*(int *)(param_1 + 0xd4) * 100);
    if (iVar1 == 0) {
      uVar2 = 0x2c6f25b1;
    }
    else {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0xd4) * iVar4;
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + iVar3) = *(int *)(param_1 + 0xd4) + iVar3 + iVar1;
      } while (iVar4 != 99);
      *(int *)(iVar1 + *(int *)(param_1 + 0xd4) * 99) = piVar5[1];
      piVar5[2] = piVar5[2] + 100;
      piVar5[1] = iVar1;
      *piVar5 = *piVar5 + 100;
      piVar6 = (int *)FUN_0c071170(8);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = iVar1;
        *piVar6 = piVar5[3];
        piVar5[3] = (int)piVar6;
        goto LAB_0c307dc6;
      }
      uVar2 = 0x2c6f25da;
    }
    FUN_0c06b0e8(6,uVar2);
  }
LAB_0c307dc6:
  piVar6 = (int *)piVar5[1];
  if (piVar6 != (int *)0x0) {
    piVar5[1] = *piVar6;
    piVar5[2] = piVar5[2] + -1;
    func_0x0c4349c0(piVar6,0,*(undefined4 *)(param_1 + 0xd4));
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
  }
LAB_0c307d98:
  *(undefined4 *)(param_1 + 0x138) = 0;
  return piVar6;
}


