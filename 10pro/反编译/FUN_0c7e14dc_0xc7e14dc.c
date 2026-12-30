// FUN_0c7e14dc @ 0xc7e14dc  (thumb)

int * FUN_0c7e14dc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 in_r3;
  code *pcVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  
  *(undefined1 *)(unaff_r5 + 0x7f) = in_r3;
  iVar1 = Nov(*(undefined4 *)(unaff_r4 + 0x40));
  if (iVar1 == 0) {
    (**(code **)(**(int **)(unaff_r4 + 0x40) + 0xc))(*(int **)(unaff_r4 + 0x40),1,0);
    if (*(int *)(*(int *)(unaff_r4 + 0x40) + 0x28) == 0) {
      uVar5 = 0x4f;
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0);
      FUN_0c124180(0x2cc97f90,0x4f,0);
      uVar3 = (uint)((int)unaff_r6 >> 0xe) >> 0x12;
      *(uint *)(*(byte *)(~uVar5 + 0x1c) + 0xc) = (uint)*(byte *)(uVar3 + 0x1d);
      piVar2 = (int *)(uint)*(byte *)(uVar3 + 0x1e);
      pcVar4 = *(code **)(*piVar2 + 0x10);
      if (pcVar4 == (code *)&UNK_0c8a160d) {
        piVar2 = (int *)piVar2[0x10];
        if (piVar2 != (int *)0x0) {
          pcVar4 = *(code **)(*piVar2 + 0x10);
          if (pcVar4 != (code *)&UNK_0c8a160d) {
LAB_0c7e1602:
            piVar2 = (int *)(*pcVar4)();
            return piVar2;
          }
          piVar2 = (int *)piVar2[0x10];
          if (piVar2 != (int *)0x0) {
            pcVar4 = *(code **)(*piVar2 + 0x10);
            if (pcVar4 != (code *)&UNK_0c8a160d) goto LAB_0c7e15fe;
            piVar2 = (int *)piVar2[0x10];
            if (piVar2 != (int *)0x0) {
              pcVar4 = *(code **)(*piVar2 + 0x10);
              if (pcVar4 != (code *)&UNK_0c8a160d) goto LAB_0c7e1602;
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
      piVar2 = (int *)(*pcVar4)();
      return piVar2;
    }
    if (unaff_r6 == (int *)0x0) {
      (**(code **)(*unaff_r8 + 0xc))();
    }
    else {
      pcVar4 = *(code **)(*unaff_r8 + 0x14);
      if (*unaff_r6 == 0) {
        (*pcVar4)();
      }
      else {
        (*pcVar4)();
      }
    }
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x28) = *(undefined4 *)(unaff_r4 + 0x28);
    (**(code **)(**(int **)(unaff_r4 + 0x40) + 0xc))(*(int **)(unaff_r4 + 0x40),1,0);
  }
  return (int *)0x1;
}


