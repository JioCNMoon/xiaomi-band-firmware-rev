// StartKernPairs_3 @ 0xc47a98c  (thumb)

void StartKernPairs_3(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x50))(piVar1,0xb4);
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0x8a97fc99;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0x8a97fc99;
      iVar2 = uVar4 << 2;
    }
    else if (uVar3 < 0x8a97fc9a) {
      uVar4 = 0x8a97fc99 - uVar3 * (0x8a97fc99 / uVar3);
      iVar2 = uVar4 * 4;
    }
    else {
      iVar2 = 0x2a5ff264;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x44) + iVar2);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar1[1] == 0x8a97fc99) {
            if (piVar1[2] == 0x40000000 && piVar1[3] == 0) goto LAB_0c47a932;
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
          if (uVar5 == 0x8a97fc99) {
            if (piVar1[2] == 0x40000000 && piVar1[3] == 0) {
LAB_0c47a932:
              uStack_28 = 0x40000000;
              uStack_24 = 0;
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


