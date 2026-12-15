// FUN_0c8edf60 @ 0xc8edf60  (thumb)

void FUN_0c8edf60(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_13c [276];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar9 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(iVar9 + 8);
  func_0x0c596e18(auStack_13c,0,0x11c);
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  func_0x0c595e30(auStack_13c,iVar9 + 8,0x114);
  piVar6 = *(int **)(iVar9 + 0x124);
  piVar8 = (int *)(iVar9 + 0x124);
  *(undefined1 *)(iVar9 + 0x11d) = 1;
  for (; piVar8 != piVar6; piVar6 = (int *)*piVar6) {
    if ((piVar6 != (int *)0x0) && ((code *)piVar6[2] != (code *)0x0)) {
      (*(code *)piVar6[2])(auStack_13c,piVar6[3]);
    }
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (bVar1 == 1) {
      FUN_0caa95fc(0x2ce07a58,iVar2);
      iVar2 = *(int *)(param_1 + 8);
    }
    else if ((bVar1 & 0xf7) == 0) {
      FUN_0caa95fc(0x2ce42a40,iVar2);
      iVar2 = *(int *)(param_1 + 8);
    }
    FUN_0ca57f88(iVar2);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  piVar6 = *(int **)(iVar9 + 0x124);
  *(undefined1 *)(iVar9 + 0x11d) = 0;
  if (*(char *)(iVar9 + 0x11c) != '\0') {
    piVar7 = *(int **)(iVar9 + 300);
    *(undefined1 *)(iVar9 + 0x11c) = 0;
    while (piVar8 != piVar6) {
      piVar6 = *(int **)(iVar9 + 0x128);
      do {
      } while (piVar8 == piVar6);
      piVar5 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar5;
      *piVar5 = *piVar6;
      FUN_0ca57f88();
      piVar6 = *(int **)(iVar9 + 0x124);
    }
    piVar6 = (int *)piVar7[1];
    *(int **)(*piVar7 + 4) = piVar6;
    *piVar6 = *piVar7;
    *piVar7 = 0;
    piVar7[1] = 0;
    FUN_0c8eed90(piVar7 + 2,piVar7[0x48]);
    return;
  }
  if ((piVar6 != (int *)0x0) && (piVar8 != piVar6)) {
    piVar5 = (int *)*piVar6;
    cVar3 = (char)piVar6[4];
    piVar7 = piVar6;
    if (piVar8 == piVar5) goto LAB_0c8ee016;
    while( true ) {
      piVar6 = piVar5;
      piVar5 = piVar6;
      if (cVar3 != '\0') goto LAB_0c8ee024;
      if (piVar6 == (int *)0x0) break;
      while( true ) {
        piVar5 = (int *)*piVar6;
        cVar3 = (char)piVar6[4];
        piVar7 = piVar6;
        if (piVar8 != piVar5) break;
LAB_0c8ee016:
        if (cVar3 == '\0') {
          return;
        }
        piVar7 = piVar6;
        piVar6 = (int *)0x0;
LAB_0c8ee024:
        piVar4 = (int *)piVar7[1];
        piVar10 = (int *)piVar7[5];
        piVar5[1] = (int)piVar4;
        *piVar4 = *piVar7;
        FUN_0ca57f88();
        if ((int *)piVar10[0x49] == piVar10 + 0x49) {
          piVar6 = (int *)piVar10[1];
          *(int **)(*piVar10 + 4) = piVar6;
          *piVar6 = *piVar10;
          *piVar10 = 0;
          piVar10[1] = 0;
          FUN_0c8eed90(piVar10 + 2,piVar10[0x48]);
          return;
        }
        if (piVar6 == (int *)0x0) {
          return;
        }
        if (piVar8 == piVar6) {
          return;
        }
      }
    }
  }
  return;
}


