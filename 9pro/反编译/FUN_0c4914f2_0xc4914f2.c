// FUN_0c4914f2 @ 0xc4914f2  (thumb)

uint FUN_0c4914f2(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar12;
  
  if (in_CY && !in_ZR) {
    uVar12 = FUN_0c4914a0(*(undefined4 *)(param_2 + -0x14));
    iVar6 = (int)uVar12;
    *(int *)(iVar6 + -0x78) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)(iVar6 + -0x74) = param_3;
    *(undefined4 *)(iVar6 + -0x80) = 0;
    uVar3 = FUN_0c4914e4();
    *(undefined4 *)(iVar6 + -0x70) = uVar3;
    uVar3 = FUN_0c4914d8();
    *(undefined1 *)(iVar6 + -0x58) = 0x47;
    *(undefined4 *)(iVar6 + -0x6c) = uVar3;
    *(undefined1 *)(iVar6 + -0x57) = 0x4e;
    *(undefined1 *)(iVar6 + -0x56) = 0x55;
    *(undefined1 *)(iVar6 + -0x51) = 0;
    *(undefined1 *)(iVar6 + -0x55) = 0x43;
    *(undefined1 *)(iVar6 + -0x54) = 0x43;
    *(undefined1 *)(iVar6 + -0x53) = 0x2b;
    *(undefined1 *)(iVar6 + -0x52) = 0x2b;
    *(undefined **)(iVar6 + -0x50) = &UNK_0c5114f1;
    return iVar6 - 0x80;
  }
  iVar6 = *(int *)(param_2 + -0x28) + -1;
  *(int *)(param_2 + -0x28) = iVar6;
  if (iVar6 != 0) {
    return 0;
  }
  if (*(code **)(param_2 + -0x1c) != (code *)0x0) {
    (**(code **)(param_2 + -0x1c))();
  }
  uVar2 = param_2 - 0x28;
  if ((uVar2 <= uRam200e2920) || (uRam200e2920 + iRam200e2924 <= uVar2)) {
    uVar2 = FUN_0c07066c(uRam200b0d44,uVar2);
    return uVar2;
  }
  iVar9 = param_2 + -0x30;
  iVar6 = *(int *)(param_2 + -0x30);
  if (piRam200e291c != (int *)0x0) {
    piVar11 = (int *)(iVar9 + iVar6);
    if (piRam200e291c < piVar11 || piRam200e291c == piVar11) {
      if (piRam200e291c != piVar11) {
        puVar10 = (uint *)0x200e291c;
        piVar1 = (int *)piRam200e291c[1];
        piVar8 = piRam200e291c;
        if ((int *)piRam200e291c[1] == (int *)0x0) {
LAB_0c490922:
          iVar5 = *piVar8;
          iVar4 = (int)piVar8 + iVar5;
        }
        else {
          do {
            piVar7 = piVar8;
            piVar8 = piVar1;
            if (piVar8 <= piVar11) {
              if (piVar11 == piVar8) {
                iVar6 = iVar6 + *piVar11;
                piVar7[1] = piVar11[1];
              }
              piVar8 = (int *)*puVar10;
              goto LAB_0c490922;
            }
            puVar10 = (uint *)(piVar7 + 1);
            piVar1 = (int *)piVar8[1];
          } while ((int *)piVar8[1] != (int *)0x0);
          piVar8 = (int *)piVar7[1];
          iVar5 = *piVar8;
          iVar4 = (int)piVar8 + iVar5;
        }
        if (iVar9 == iVar4) {
          *piVar8 = iVar5 + iVar6;
          return uVar2;
        }
        iVar5 = piVar8[1];
        *(int *)(param_2 + -0x30) = iVar6;
        *(int *)(param_2 + -0x2c) = iVar5;
        *(int *)(*puVar10 + 4) = iVar9;
        return uVar2;
      }
      iVar5 = *piRam200e291c;
      piRam200e291c = (int *)piRam200e291c[1];
      *(int *)(param_2 + -0x30) = iVar5 + iVar6;
    }
  }
  *(int **)(param_2 + -0x2c) = piRam200e291c;
  piRam200e291c = (int *)iVar9;
  return uVar2;
}


