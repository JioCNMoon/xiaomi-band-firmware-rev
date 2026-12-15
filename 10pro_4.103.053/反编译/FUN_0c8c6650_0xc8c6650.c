// FUN_0c8c6650 @ 0xc8c6650  (thumb)

undefined4 FUN_0c8c6650(int param_1,int param_2)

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
            if (*piVar4 == *(int *)(param_2 + 0xc)) goto LAB_0c8c6680;
            piVar4 = piVar6;
          } while (*(int **)(iVar3 + 8) + *(ushort *)(iVar3 + 4) != piVar6);
        }
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar1 != iVar5);
    }
    FUN_0ca4ef40(3,0,0x2ccca1b8,0x2cc66bd0,0x2cdfe950);
    uVar2 = 0;
  }
  else {
    if (iVar1 != 0) {
      iVar5 = 0;
      piVar4 = (int *)(iVar3 + -4);
      do {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
        if (*piVar4 == *(int *)(param_2 + 0xc)) goto LAB_0c8c6680;
      } while (iVar5 != iVar1);
    }
    FUN_0ca4ef40(4,0,0x2ccca170,0x2cc66bd0,0x2cdfe950);
    *(undefined4 *)(param_2 + 0xc) = **(undefined4 **)(*(int *)(param_1 + 0x3c) + 0x10);
LAB_0c8c6680:
    uVar2 = 1;
  }
  return uVar2;
}


