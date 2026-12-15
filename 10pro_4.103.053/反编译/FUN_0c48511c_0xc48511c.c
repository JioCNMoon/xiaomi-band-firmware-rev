// FUN_0c48511c @ 0xc48511c  (thumb)

void FUN_0c48511c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 0x20);
  if ((param_2 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    if (param_1 + 0x1c != iVar5) {
      do {
        FUN_0c43b7f4(*(undefined4 *)(iVar5 + 8),param_2);
        iVar5 = *(int *)(iVar5 + 4);
      } while (param_1 + 0x1c != iVar5);
      return;
    }
  }
  else if (param_1 + 0x1c != iVar5) {
LAB_0c485142:
    uVar2 = *(uint *)(param_1 + 0x30);
    iVar1 = *(int *)(iVar5 + 8);
    if (uVar2 != 0) {
      uVar3 = (iVar1 * 0x5bd1e995 ^ (uint)(iVar1 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
      uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
      uVar6 = uVar2 - 1;
      uVar3 = uVar3 ^ uVar3 >> 0xf;
      if ((uVar2 & uVar6) == 0) {
        uVar7 = uVar3 & uVar6;
      }
      else {
        uVar7 = uVar3;
        if (uVar2 <= uVar3) {
          uVar7 = uVar3 - uVar2 * (uVar3 / uVar2);
        }
      }
      piVar4 = *(int **)(*(int *)(param_1 + 0x2c) + uVar7 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if ((uVar2 & uVar6) == 0) {
          do {
            if (uVar3 == piVar4[1]) {
              if (iVar1 == piVar4[2]) goto LAB_0c4851ac;
            }
            else if ((uVar6 & piVar4[1]) != uVar7) break;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            uVar6 = piVar4[1];
            if (uVar3 == uVar6) {
              if (iVar1 == piVar4[2]) goto LAB_0c4851ac;
            }
            else {
              if (uVar2 <= uVar6) {
                uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
              }
              if (uVar7 != uVar6) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    goto LAB_0c4851b2;
  }
  return;
LAB_0c4851ac:
  if ((char)piVar4[3] != '\0') {
LAB_0c4851b2:
    FUN_0c43b7f4(iVar1,1);
  }
  iVar5 = *(int *)(iVar5 + 4);
  if (param_1 + 0x1c == iVar5) {
    return;
  }
  goto LAB_0c485142;
}


