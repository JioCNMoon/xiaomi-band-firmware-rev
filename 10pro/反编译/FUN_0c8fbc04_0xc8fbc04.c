// FUN_0c8fbc04 @ 0xc8fbc04  (thumb)

void FUN_0c8fbc04(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_14;
  
  uVar3 = *(uint *)(param_1 + 0x218);
  if (*(char *)(param_1 + 0x274) == '\0') {
    if (uVar3 != 0) {
      uVar2 = uVar3 - 1;
      if ((uVar2 & uVar3) == 0) {
        uVar1 = uVar2 & 0xb1;
        iVar6 = uVar1 << 2;
      }
      else if (uVar3 < 0xb2) {
        uVar1 = 0xb1 - uVar3 * (0xb1 / uVar3);
        iVar6 = uVar1 * 4;
      }
      else {
        iVar6 = 0x2c4;
        uVar1 = 0xb1;
      }
      piVar4 = *(int **)(*(int *)(param_1 + 0x214) + iVar6);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if ((uVar2 & uVar3) == 0) {
          do {
            if (piVar4[1] == 0xb1) {
              if (piVar4[2] == 0xb1) {
                return;
              }
            }
            else if (uVar1 != (uVar2 & piVar4[1])) break;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            uVar2 = piVar4[1];
            if (uVar2 == 0xb1) {
              if (piVar4[2] == 0xb1) {
                return;
              }
            }
            else {
              if (uVar3 <= uVar2) {
                uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
              }
              if (uVar1 != uVar2) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    if (*(int **)(param_1 + 0x260) != *(int **)(param_1 + 0x25c)) {
      iVar5 = **(int **)(param_1 + 0x25c);
      iVar6 = FUN_0c8ce988(iVar5,&iStack_14);
      if (iVar6 != 0) {
        FUN_0c8ceae8(param_1,0xb1,*(int *)(iVar5 + 0x74) + iStack_14 + *(int *)(iVar5 + 0x78),0);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar2 = uVar3 - 1;
      if ((uVar2 & uVar3) == 0) {
        uVar1 = uVar2 & 0x46;
        iVar6 = uVar1 << 2;
      }
      else if (uVar3 < 0x47) {
        uVar1 = 0x46 - uVar3 * (0x46 / uVar3);
        iVar6 = uVar1 * 4;
      }
      else {
        iVar6 = 0x118;
        uVar1 = 0x46;
      }
      piVar4 = *(int **)(*(int *)(param_1 + 0x214) + iVar6);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if ((uVar2 & uVar3) == 0) {
          do {
            if (piVar4[1] == 0x46) {
              if (piVar4[2] == 0x46) {
                return;
              }
            }
            else if (uVar1 != (uVar2 & piVar4[1])) break;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            uVar2 = piVar4[1];
            if (uVar2 == 0x46) {
              if (piVar4[2] == 0x46) {
                return;
              }
            }
            else {
              if (uVar3 <= uVar2) {
                uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
              }
              if (uVar1 != uVar2) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    if (*(int **)(param_1 + 0x260) != *(int **)(param_1 + 0x25c)) {
      iVar5 = **(int **)(param_1 + 0x25c);
      iVar6 = FUN_0c8cea38(iVar5,&iStack_14);
      if (iVar6 != 0) {
        FUN_0c8ceae8(param_1,0x46,*(int *)(iVar5 + 0x7c) + iStack_14 + *(int *)(iVar5 + 0x80),0);
      }
    }
  }
  return;
}


