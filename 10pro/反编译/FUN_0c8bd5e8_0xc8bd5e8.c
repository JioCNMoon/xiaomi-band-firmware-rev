// FUN_0c8bd5e8 @ 0xc8bd5e8  (thumb)

void FUN_0c8bd5e8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 == 0) {
    return;
  }
  uVar5 = uVar1 - 1;
  uVar4 = 0xbd98936b;
  if ((uVar1 & uVar5) == 0) {
    uVar4 = uVar5 & 0xbd98936b;
    iVar2 = uVar4 << 2;
  }
  else if (uVar1 < 0xbd98936c) {
    uVar4 = 0xbd98936b - uVar1 * (0xbd98936b / uVar1);
    iVar2 = uVar4 * 4;
  }
  else {
    iVar2 = -0x99db254;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x50) + iVar2);
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    if ((uVar1 & uVar5) == 0) {
      do {
        if (piVar3[1] == 0xbd98936b) {
          if (piVar3[2] == 0x20000000 && piVar3[3] == 0) goto LAB_0c8bd64a;
        }
        else if (uVar4 != (uVar5 & piVar3[1])) {
          return;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      do {
        uVar5 = piVar3[1];
        if (uVar5 == 0xbd98936b) {
          if (piVar3[2] == 0x20000000 && piVar3[3] == 0) {
LAB_0c8bd64a:
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_28 = 0x20000000;
            uStack_24 = 0;
            (*(code *)piVar3[6])(param_1,&uStack_28);
            return;
          }
        }
        else {
          if (uVar1 <= uVar5) {
            uVar5 = uVar5 - uVar1 * (uVar5 / uVar1);
          }
          if (uVar4 != uVar5) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}


