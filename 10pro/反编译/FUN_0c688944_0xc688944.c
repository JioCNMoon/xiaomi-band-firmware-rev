// FUN_0c688944 @ 0xc688944  (thumb)

uint FUN_0c688944(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  
  iVar1 = report_screen_on_count_power_event(param_1 + 0x80);
  if ((iVar1 != 0) || (iVar1 = FUN_0c6888ec(param_1 + 0x80), iVar1 != 0)) {
    iVar1 = func_0x0c4c8980(iVar1,0,0x80);
    return iVar1 + 0x80;
  }
  iVar1 = FUN_0c689458();
  uVar2 = iVar1 - 0x80;
  if ((iRam20128f14 + uRam20128f10 <= uVar2) || (uVar2 <= uRam20128f10)) {
    uVar2 = FUN_0c137f04(uRam200f4c28,uVar2);
    return uVar2;
  }
  iVar8 = iVar1 + -0x88;
  iVar7 = *(int *)(iVar1 + -0x88);
  if (piRam20128f0c != (int *)0x0) {
    piVar10 = (int *)(iVar8 + iVar7);
    if (piRam20128f0c <= piVar10) {
      piVar3 = (int *)piRam20128f0c[1];
      if (piRam20128f0c == piVar10) {
        iVar6 = *piRam20128f0c;
        *(int **)(iVar1 + -0x84) = piVar3;
        *(int *)(iVar1 + -0x88) = iVar6 + iVar7;
        piRam20128f0c = (int *)iVar8;
        return uVar2;
      }
      puVar9 = (uint *)0x20128f0c;
      piVar5 = piRam20128f0c;
      if (piVar3 != (int *)0x0) {
        do {
          piVar4 = piVar3;
          if (piVar10 <= piVar4) {
            if (piVar10 == piVar4) {
              iVar7 = iVar7 + *piVar10;
              piVar5[1] = piVar10[1];
            }
            break;
          }
          puVar9 = (uint *)(piVar5 + 1);
          piVar3 = (int *)piVar4[1];
          piVar5 = piVar4;
        } while ((int *)piVar4[1] != (int *)0x0);
        piVar5 = (int *)*puVar9;
      }
      if (iVar8 == (int)piVar5 + *piVar5) {
        *piVar5 = *piVar5 + iVar7;
        return uVar2;
      }
      iVar6 = piVar5[1];
      *(int *)(iVar1 + -0x88) = iVar7;
      *(int *)(iVar1 + -0x84) = iVar6;
      *(int *)(*puVar9 + 4) = iVar8;
      return uVar2;
    }
  }
  *(int **)(iVar1 + -0x84) = piRam20128f0c;
  piRam20128f0c = (int *)iVar8;
  return uVar2;
}


