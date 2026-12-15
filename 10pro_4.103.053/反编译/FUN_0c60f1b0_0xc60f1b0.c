// FUN_0c60f1b0 @ 0xc60f1b0  (thumb)

void FUN_0c60f1b0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if ((*param_1 != 0x280001) || (iVar4 = param_1[3], iVar4 == 0)) {
    return;
  }
  iVar1 = *(int *)(iVar4 + 0x68);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = (**(code **)(iVar1 + 0x30))();
  uVar6 = uVar2;
  if (0x13 < (int)uVar2) {
    uVar6 = 0x14;
  }
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  *(uint *)(iVar4 + 0xf0) = uVar6;
  if (0 < (int)uVar2) {
    iVar1 = 0;
    iVar5 = iVar4 + 0xf8;
    do {
      while (iVar3 = *(int *)(iVar4 + 0x68), iVar3 = (**(code **)(iVar3 + 0x34))(iVar3,iVar1),
            iVar3 == 0) {
        iVar1 = iVar1 + 1;
        func_0x0c595e00();
        iVar5 = iVar5 + 0x28;
        if ((int)uVar6 <= iVar1) goto LAB_0c60ef44;
      }
      iVar1 = iVar1 + 1;
      func_0x0c596958(iVar5,iVar3,0x28);
      iVar5 = iVar5 + 0x28;
    } while (iVar1 < (int)uVar6);
  }
LAB_0c60ef44:
  (*(code *)0x1c0658c5)(iVar4 + 0x6c,iVar4 + 0xf0);
  return;
}


