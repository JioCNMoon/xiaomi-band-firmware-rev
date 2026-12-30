// FUN_0c2045bc @ 0xc2045bc  (thumb)

undefined4 FUN_0c2045bc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  uVar4 = *(byte *)(param_2 + 0x6e) & 1;
  if ((*(byte *)(param_2 + 0x6e) & 1) == 0) {
    if ((((*(int *)(param_2 + 0x38) != 0) && (*(short *)(param_2 + 0x6c) != 0x602)) &&
        (*(char *)(param_2 + 0x6d) != '\x03')) && (*(char *)(param_2 + 0x6d) != '\x06')) {
      return 0;
    }
    piVar1 = *(int **)(param_2 + 0x88);
    if ((int)piVar1 < 1) {
      return 0;
    }
    piVar6 = *(int **)(param_2 + 0x80);
  }
  else {
    if ((*(int *)(param_2 + 0x38) == 0) && (uVar4 = *(uint *)(param_2 + 0x40), uVar4 != 0)) {
      uVar2 = FUN_0c202220(param_1,0x2cb3c000,param_3,uVar4,param_4);
      return uVar2;
    }
    if ((param_3 == 0x3c) || (param_3 == 0x4f)) {
      uVar2 = FUN_0c202220(param_1,0x2cb3c050,param_3,uVar4,param_4);
      return uVar2;
    }
    piVar1 = *(int **)(param_2 + 0x88);
    if ((int)piVar1 < 1) {
      return 0;
    }
    piVar9 = (int *)0x0;
    piVar6 = *(int **)(param_2 + 0x80);
    do {
      iVar3 = piVar6[(int)piVar9 * 4];
      piVar9 = (int *)((int)piVar9 + 1);
      if ((iVar3 == 0x3c) || (iVar3 == 0x4f)) {
        uVar2 = FUN_0c202220(param_1,0x2cb3c078,iVar3,piVar9,param_4);
        return uVar2;
      }
    } while (piVar9 != piVar1);
  }
  iVar3 = *piVar6;
  if (iVar3 != 0) {
    piVar9 = (int *)0x0;
    goto LAB_0c204668;
  }
  piVar9 = (int *)0x0;
  do {
    do {
      do {
        piVar8 = piVar9;
        piVar9 = (int *)((int)piVar8 + 1);
        if (piVar1 == piVar9) {
          return 0;
        }
        iVar3 = piVar6[(int)piVar9 * 4];
      } while (iVar3 == 0);
      piVar5 = (int *)0x0;
      do {
        if (iVar3 == piVar6[(int)piVar5 * 4]) goto LAB_0c204612;
        bVar10 = piVar8 != piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
      } while (bVar10);
LAB_0c204668:
    } while (*(int *)(param_2 + 0x7c) < 1);
    iVar7 = 0;
    piVar5 = *(int **)(param_2 + 0x74);
    do {
      iVar7 = iVar7 + 1;
      if ((iVar3 == *piVar5) && (piVar5[1] == 0)) {
LAB_0c204612:
        uVar2 = FUN_0c202220(param_1,0x2cb3c0a0,iVar3,piVar5,param_4);
        return uVar2;
      }
      piVar5 = piVar5 + 4;
    } while (iVar7 != *(int *)(param_2 + 0x7c));
  } while( true );
}


