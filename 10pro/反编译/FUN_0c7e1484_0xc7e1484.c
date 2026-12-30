// FUN_0c7e1484 @ 0xc7e1484  (thumb)

int * FUN_0c7e1484(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *in_r3;
  code *pcVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  code *unaff_r9;
  
  do {
    ExclusiveAccess(in_r3);
    bVar1 = (bool)hasExclusiveAccess(in_r3);
  } while (!bVar1);
  *in_r3 = *in_r3 + 1;
  FUN_0c8159cc(unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 0xc));
  (*unaff_r9)();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  piVar2 = *(int **)(unaff_r7 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    iVar3 = *piVar2;
    *(int **)(unaff_r7 + 4) = piVar2;
    (**(code **)(iVar3 + 8))();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
  }
  *(undefined1 *)(unaff_r5 + 0x7f) = 1;
  iVar3 = Nov(*(undefined4 *)(unaff_r4 + 0x40));
  if (iVar3 == 0) {
    (**(code **)(**(int **)(unaff_r4 + 0x40) + 0xc))(*(int **)(unaff_r4 + 0x40),1,0);
    if (*(int *)(*(int *)(unaff_r4 + 0x40) + 0x28) == 0) {
      uVar6 = 0x4f;
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0);
      FUN_0c124180(0x2cc97f90,0x4f,0);
      uVar4 = (uint)((int)unaff_r6 >> 0xe) >> 0x12;
      *(uint *)(*(byte *)(~uVar6 + 0x1c) + 0xc) = (uint)*(byte *)(uVar4 + 0x1d);
      piVar2 = (int *)(uint)*(byte *)(uVar4 + 0x1e);
      pcVar5 = *(code **)(*piVar2 + 0x10);
      if (pcVar5 == (code *)&UNK_0c8a160d) {
        piVar2 = (int *)piVar2[0x10];
        if (piVar2 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar2 + 0x10);
          if (pcVar5 != (code *)&UNK_0c8a160d) {
LAB_0c7e1602:
            piVar2 = (int *)(*pcVar5)();
            return piVar2;
          }
          piVar2 = (int *)piVar2[0x10];
          if (piVar2 != (int *)0x0) {
            pcVar5 = *(code **)(*piVar2 + 0x10);
            if (pcVar5 != (code *)&UNK_0c8a160d) goto LAB_0c7e15fe;
            piVar2 = (int *)piVar2[0x10];
            if (piVar2 != (int *)0x0) {
              pcVar5 = *(code **)(*piVar2 + 0x10);
              if (pcVar5 != (code *)&UNK_0c8a160d) goto LAB_0c7e1602;
              piVar2 = (int *)piVar2[0x10];
              if (piVar2 != (int *)0x0) {
                piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
              }
            }
          }
        }
        return piVar2;
      }
LAB_0c7e15fe:
      piVar2 = (int *)(*pcVar5)();
      return piVar2;
    }
    if (unaff_r6 == (int *)0x0) {
      (**(code **)(*unaff_r8 + 0xc))();
    }
    else {
      pcVar5 = *(code **)(*unaff_r8 + 0x14);
      if (*unaff_r6 == 0) {
        (*pcVar5)();
      }
      else {
        (*pcVar5)();
      }
    }
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x28) = *(undefined4 *)(unaff_r4 + 0x28);
    (**(code **)(**(int **)(unaff_r4 + 0x40) + 0xc))(*(int **)(unaff_r4 + 0x40),1,0);
  }
  return (int *)0x1;
}


