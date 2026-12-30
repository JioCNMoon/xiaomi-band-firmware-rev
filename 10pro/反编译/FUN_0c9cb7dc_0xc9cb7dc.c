// FUN_0c9cb7dc @ 0xc9cb7dc  (thumb)

undefined4 FUN_0c9cb7dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar1 = *(int *)(iVar5 + 0xc);
  iVar3 = *(int *)(iVar5 + 0x10);
  if (*(char *)(iVar5 + 8) == '\a') {
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        if (*(ushort *)(iVar3 + 4) != 0) {
          piVar4 = *(int **)(iVar3 + 8);
          do {
            piVar6 = piVar4 + 1;
            if (*piVar4 == *(int *)(param_2 + 0xc)) goto LAB_0c9cb80c;
            piVar4 = piVar6;
          } while (*(int **)(iVar3 + 8) + *(ushort *)(iVar3 + 4) != piVar6);
        }
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar1 != iVar5);
    }
    func_0x0ca00ac0(3,0x2ccb2b40,0x187,0x2cdbde38,0x2ccb2bd0);
    uVar2 = 0;
  }
  else {
    if (iVar1 != 0) {
      iVar5 = 0;
      piVar4 = (int *)(iVar3 + -4);
      do {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
        if (*piVar4 == *(int *)(param_2 + 0xc)) goto LAB_0c9cb80c;
      } while (iVar5 != iVar1);
    }
    func_0x0ca00ac0(2,0x2ccb2b40,0x182,0x2cdbde38,0x2ccb2b90);
    *(undefined4 *)(param_2 + 0xc) = **(undefined4 **)(*(int *)(param_1 + 0x3c) + 0x10);
LAB_0c9cb80c:
    uVar2 = 1;
  }
  return uVar2;
}


