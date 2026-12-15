// FUN_0c495910 @ 0xc495910  (thumb)

undefined4 FUN_0c495910(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x70);
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    if ((uVar3 & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        uVar4 = param_2 - uVar3 * (param_2 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x6c) + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
FUN_0c43ed10:
              uVar3 = *(uint *)(param_1 + 0x70);
              if (uVar3 != 0) {
                uVar5 = uVar3 - 1;
                if ((uVar3 & uVar5) == 0) {
                  uVar4 = param_2 & uVar5;
                }
                else {
                  uVar4 = param_2;
                  if (uVar3 <= param_2) {
                    uVar4 = param_2 - uVar3 * (param_2 / uVar3);
                  }
                }
                piVar2 = *(int **)(*(int *)(param_1 + 0x6c) + uVar4 * 4);
                if (piVar2 == (int *)0x0) {
                  return 0;
                }
                piVar2 = (int *)*piVar2;
                if (piVar2 != (int *)0x0) {
                  if ((uVar3 & uVar5) == 0) {
                    do {
                      if (param_2 == piVar2[1]) {
                        if (piVar2[2] == param_2) {
LAB_0c43ed68:
                          cVar1 = (char)piVar2[3];
                          if (cVar1 == '\0') {
                            param_3 = piVar2[4];
                          }
                          else if (cVar1 == '\x01') {
                            param_3 = (piVar2[4] * param_3 + 0x32) / 100;
                          }
                          else if (cVar1 != '\x02') {
                            return 0;
                          }
                          *param_4 = param_3;
                          return 1;
                        }
                      }
                      else if (uVar4 != (uVar5 & piVar2[1])) {
                        return 0;
                      }
                      piVar2 = (int *)*piVar2;
                    } while (piVar2 != (int *)0x0);
                  }
                  else {
                    uVar5 = piVar2[1];
                    if (param_2 == uVar5) goto LAB_0c43ed5e;
                    while( true ) {
                      if (uVar3 <= uVar5) {
                        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
                      }
                      if (uVar4 != uVar5) break;
                      while( true ) {
                        piVar2 = (int *)*piVar2;
                        if (piVar2 == (int *)0x0) {
                          return 0;
                        }
                        uVar5 = piVar2[1];
                        if (param_2 != uVar5) break;
LAB_0c43ed5e:
                        if (param_2 == piVar2[2]) goto LAB_0c43ed68;
                      }
                    }
                  }
                }
              }
              return 0;
            }
          }
          else if (uVar4 != (uVar5 & piVar2[1])) {
            return 0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (param_2 == uVar5) goto LAB_0c495968;
        while( true ) {
          if (uVar3 <= uVar5) {
            uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          }
          if (uVar4 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            uVar5 = piVar2[1];
            if (param_2 != uVar5) break;
LAB_0c495968:
            if (param_2 == piVar2[2]) goto FUN_0c43ed10;
          }
        }
      }
    }
  }
  return 0;
}


