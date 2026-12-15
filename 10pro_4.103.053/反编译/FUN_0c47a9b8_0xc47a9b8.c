// FUN_0c47a9b8 @ 0xc47a9b8  (thumb)

void FUN_0c47a9b8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar4 = 0x74ce772c;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = uVar5 & 0x74ce772c;
      iVar1 = uVar4 << 2;
    }
    else if (uVar3 < 0x74ce772d) {
      uVar4 = 0x74ce772c - uVar3 * (0x74ce772c / uVar3);
      iVar1 = uVar4 * 4;
    }
    else {
      iVar1 = -0x2cc62350;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x44) + iVar1);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar2[1] == 0x74ce772c) {
            if (piVar2[3] == -1 && piVar2[2] == -0x80000000) goto LAB_0c47aa22;
          }
          else if (uVar4 != (uVar5 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 == 0x74ce772c) {
            if (piVar2[3] == -1 && piVar2[2] == -0x80000000) {
LAB_0c47aa22:
              uStack_28 = 0x80000000;
              uStack_24 = 0xffffffff;
              uStack_20 = param_2;
              (*(code *)piVar2[6])(param_1,&uStack_28);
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
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  return;
}


