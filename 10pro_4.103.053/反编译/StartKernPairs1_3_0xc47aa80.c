// StartKernPairs1_3 @ 0xc47aa80  (thumb)

void StartKernPairs1_3(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x50))(piVar1,0xb4);
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0x74ce772c;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0x74ce772c;
      iVar2 = uVar4 << 2;
    }
    else if (uVar3 < 0x74ce772d) {
      uVar4 = 0x74ce772c - uVar3 * (0x74ce772c / uVar3);
      iVar2 = uVar4 * 4;
    }
    else {
      iVar2 = -0x2cc62350;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x44) + iVar2);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar1[1] == 0x74ce772c) {
            if (piVar1[3] == -1 && piVar1[2] == -0x80000000) goto LAB_0c47aa22;
          }
          else if (uVar4 != (uVar5 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar1[1];
          if (uVar5 == 0x74ce772c) {
            if (piVar1[3] == -1 && piVar1[2] == -0x80000000) {
LAB_0c47aa22:
              uStack_28 = 0x80000000;
              uStack_24 = 0xffffffff;
              uStack_20 = 0;
              (*(code *)piVar1[6])(param_1,&uStack_28);
              return;
            }
          }
          else {
            if (uVar3 <= uVar5) {
              uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
            }
            if (uVar4 != uVar5) {
              return;
            }
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
    }
  }
  return;
}


