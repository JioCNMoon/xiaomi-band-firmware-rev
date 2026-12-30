// FUN_0c8ce642 @ 0xc8ce642  (thumb)

uint FUN_0c8ce642(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_3 - 1;
  uVar4 = param_3 & uVar6;
  if (uVar4 == 0) {
    uVar7 = uVar6 & 0xb1;
    iVar2 = uVar7 << 2;
  }
  else if (param_3 < 0xb2) {
    uVar7 = 0xb1 - param_3 * (0xb1 / param_3);
    iVar2 = uVar7 * 4;
  }
  else {
    iVar2 = 0x2c4;
    uVar7 = 0xb1;
  }
  iVar5 = *(int *)(param_1 + 0x214);
  if ((*(int **)(iVar5 + iVar2) != (int *)0x0) &&
     (piVar3 = (int *)**(int **)(iVar5 + iVar2), piVar3 != (int *)0x0)) {
    if (uVar4 == 0) {
      do {
        if (piVar3[1] == 0xb1) {
          if (piVar3[2] == 0xb1) {
            uVar7 = uVar6 & 0x46;
            iVar2 = uVar7 << 2;
LAB_0c8ce6e6:
            piVar3 = *(int **)(iVar5 + iVar2);
joined_r0x0c8ce6a2:
            if (piVar3 == (int *)0x0) {
              return 0;
            }
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 0;
            }
            if (uVar4 != 0) {
              uVar4 = piVar3[1];
              if (uVar4 == 0x46) goto LAB_0c8ce716;
              do {
                if (param_3 <= uVar4) {
                  uVar4 = uVar4 - param_3 * (uVar4 / param_3);
                }
                if (uVar7 != uVar4) {
                  return 0;
                }
                while( true ) {
                  piVar3 = (int *)*piVar3;
                  if (piVar3 == (int *)0x0) {
                    return 0;
                  }
                  uVar4 = piVar3[1];
                  if (uVar4 != 0x46) break;
LAB_0c8ce716:
                  if (piVar3[2] == 0x46) goto LAB_0c8ce71c;
                }
              } while( true );
            }
            do {
              if (piVar3[1] == 0x46) {
                if (piVar3[2] == 0x46) {
LAB_0c8ce71c:
                  return ((*(uint *)(param_1 + 0x250) ^ 4) << 0x1d) >> 0x1f;
                }
              }
              else if (uVar7 != (uVar6 & piVar3[1])) {
                return 0;
              }
              piVar3 = (int *)*piVar3;
              if (piVar3 == (int *)0x0) {
                return 0;
              }
            } while( true );
          }
        }
        else if (uVar7 != (uVar6 & piVar3[1])) {
          return 0;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    else {
      uVar1 = piVar3[1];
      if (uVar1 == 0xb1) goto LAB_0c8ce686;
      while( true ) {
        if (param_3 <= uVar1) {
          uVar1 = uVar1 - param_3 * (uVar1 / param_3);
        }
        if (uVar7 != uVar1) break;
        while( true ) {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) {
            return 0;
          }
          uVar1 = piVar3[1];
          if (uVar1 != 0xb1) break;
LAB_0c8ce686:
          if (piVar3[2] == 0xb1) {
            if (0x46 < param_3) {
              iVar2 = 0x118;
              uVar7 = 0x46;
              goto LAB_0c8ce6e6;
            }
            uVar7 = 0x46 - param_3 * (0x46 / param_3);
            piVar3 = *(int **)(iVar5 + uVar7 * 4);
            goto joined_r0x0c8ce6a2;
          }
        }
      }
    }
  }
  return 0;
}


