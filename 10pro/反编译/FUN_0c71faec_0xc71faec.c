// FUN_0c71faec @ 0xc71faec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c71faec(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 0x74);
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (3 < uVar1) {
    iVar7 = *(int *)(param_1 + 0x74);
    FUN_0c642828(*(undefined4 *)(iVar7 + 0xf0));
    iVar3 = *(int *)(param_1 + 0x6c);
    if (param_1 + 0x68 == iVar3) {
      sVar2 = 0;
    }
    else {
      sVar2 = 0;
      do {
        iVar3 = *(int *)(iVar3 + 4);
        sVar2 = sVar2 + 1;
      } while (param_1 + 0x68 != iVar3);
    }
    FUN_0c642850(*(undefined4 *)(iVar7 + 0xf0));
    FUN_0c6427d0(_FUN_0c71fbf4,sVar2);
  }
  FUN_0c642828(*(undefined4 *)(iVar5 + 0xf0));
  piVar4 = *(int **)(param_1 + 0x6c);
  while (piVar4 != (int *)(param_1 + 0x68)) {
    while( true ) {
      if (piVar4 == (int *)0x0) goto LAB_0c71fb64;
      piVar6 = piVar4 + -1;
      if ((piVar4[-1] != 0) && (*(short *)(piVar4[-1] + 4) == 1)) {
        uVar1 = FUN_0c714708(0x2cc26c9c);
        if (3 < uVar1) {
          FUN_0c6427d0(0x2cc26e18);
          FUN_0c642850(*(undefined4 *)(iVar5 + 0xf0));
          return piVar6;
        }
        goto LAB_0c71fb68;
      }
      uVar1 = FUN_0c714708(0x2cc26c9c);
      if (1 < uVar1) {
        FUN_0c6427d0(0x2cc26dd8);
      }
      if (piVar4[-1] == 0) break;
      FUN_0c5f9cf0(piVar4[-1]);
      iVar3 = *piVar4;
      piVar4[-1] = 0;
      *(int *)piVar4[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      FUN_0c5f9cf0(piVar6);
      piVar4 = *(int **)(param_1 + 0x6c);
      if ((int *)(param_1 + 0x68) == piVar4) goto LAB_0c71fb64;
    }
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_0c5f9cf0(piVar6);
    piVar4 = *(int **)(param_1 + 0x6c);
  }
LAB_0c71fb64:
  piVar6 = (int *)0x0;
LAB_0c71fb68:
  FUN_0c642850(*(undefined4 *)(iVar5 + 0xf0));
  return piVar6;
}


