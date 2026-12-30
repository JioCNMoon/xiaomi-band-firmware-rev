// FUN_0c8ce63c @ 0xc8ce63c  (thumb)

uint FUN_0c8ce63c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 == 0) {
    return 0;
  }
  uVar7 = uVar2 - 1;
  uVar5 = uVar2 & uVar7;
  if (uVar5 == 0) {
    uVar8 = uVar7 & 0xb1;
    iVar3 = uVar8 << 2;
  }
  else if (uVar2 < 0xb2) {
    uVar8 = 0xb1 - uVar2 * (0xb1 / uVar2);
    iVar3 = uVar8 * 4;
  }
  else {
    iVar3 = 0x2c4;
    uVar8 = 0xb1;
  }
  iVar6 = *(int *)(param_1 + 0x214);
  if ((*(int **)(iVar6 + iVar3) != (int *)0x0) &&
     (piVar4 = (int *)**(int **)(iVar6 + iVar3), piVar4 != (int *)0x0)) {
    if (uVar5 == 0) {
      do {
        if (piVar4[1] == 0xb1) {
          if (piVar4[2] == 0xb1) {
            uVar8 = uVar7 & 0x46;
            iVar3 = uVar8 << 2;
LAB_0c8ce6e6:
            piVar4 = *(int **)(iVar6 + iVar3);
joined_r0x0c8ce6a2:
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            if (uVar5 != 0) {
              uVar5 = piVar4[1];
              if (uVar5 == 0x46) goto LAB_0c8ce716;
              do {
                if (uVar2 <= uVar5) {
                  uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
                }
                if (uVar8 != uVar5) {
                  return 0;
                }
                while( true ) {
                  piVar4 = (int *)*piVar4;
                  if (piVar4 == (int *)0x0) {
                    return 0;
                  }
                  uVar5 = piVar4[1];
                  if (uVar5 != 0x46) break;
LAB_0c8ce716:
                  if (piVar4[2] == 0x46) goto LAB_0c8ce71c;
                }
              } while( true );
            }
            do {
              if (piVar4[1] == 0x46) {
                if (piVar4[2] == 0x46) {
LAB_0c8ce71c:
                  return ((*(uint *)(param_1 + 0x250) ^ 4) << 0x1d) >> 0x1f;
                }
              }
              else if (uVar8 != (uVar7 & piVar4[1])) {
                return 0;
              }
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) {
                return 0;
              }
            } while( true );
          }
        }
        else if (uVar8 != (uVar7 & piVar4[1])) {
          return 0;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      uVar1 = piVar4[1];
      if (uVar1 == 0xb1) goto LAB_0c8ce686;
      while( true ) {
        if (uVar2 <= uVar1) {
          uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
        }
        if (uVar8 != uVar1) break;
        while( true ) {
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          uVar1 = piVar4[1];
          if (uVar1 != 0xb1) break;
LAB_0c8ce686:
          if (piVar4[2] == 0xb1) {
            if (0x46 < uVar2) {
              iVar3 = 0x118;
              uVar8 = 0x46;
              goto LAB_0c8ce6e6;
            }
            uVar8 = 0x46 - uVar2 * (0x46 / uVar2);
            piVar4 = *(int **)(iVar6 + uVar8 * 4);
            goto joined_r0x0c8ce6a2;
          }
        }
      }
    }
  }
  return 0;
}


