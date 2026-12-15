// FUN_0c60eee8 @ 0xc60eee8  (thumb)

void FUN_0c60eee8(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (*param_1 == 0) {
    return;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))();
  uVar5 = uVar1;
  if (0x13 < (int)uVar1) {
    uVar5 = 0x14;
  }
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  param_1[0x22] = uVar5;
  if (0 < (int)uVar1) {
    iVar3 = 0;
    piVar4 = param_1 + 0x24;
    do {
      while (iVar2 = (**(code **)(*param_1 + 0x34))(*param_1,iVar3), iVar2 == 0) {
        iVar3 = iVar3 + 1;
        func_0x0c595e00();
        piVar4 = piVar4 + 10;
        if ((int)uVar5 <= iVar3) goto LAB_0c60ef44;
      }
      iVar3 = iVar3 + 1;
      func_0x0c596958(piVar4,iVar2,0x28);
      piVar4 = piVar4 + 10;
    } while (iVar3 < (int)uVar5);
  }
LAB_0c60ef44:
  (*(code *)0x1c0658c5)(param_1 + 1,param_1 + 0x22);
  return;
}


