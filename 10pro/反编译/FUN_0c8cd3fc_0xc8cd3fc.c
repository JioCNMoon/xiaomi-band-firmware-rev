// FUN_0c8cd3fc @ 0xc8cd3fc  (thumb)

int * FUN_0c8cd3fc(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar5 = (int *)0x0;
LAB_0c8cd40e:
  uVar2 = param_1[0x86];
  if (uVar2 != 0) {
    uVar6 = uVar2 - 1;
    if ((uVar2 & uVar6) == 0) {
      uVar1 = uVar6 & 0x7c;
      iVar3 = uVar1 << 2;
    }
    else if (uVar2 < 0x7d) {
      uVar1 = 0x7c - uVar2 * (0x7c / uVar2);
      iVar3 = uVar1 * 4;
    }
    else {
      iVar3 = 0x1f0;
      uVar1 = 0x7c;
    }
    if ((*(int **)(param_1[0x85] + iVar3) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(param_1[0x85] + iVar3), piVar4 != (int *)0x0)) {
      if ((uVar2 & uVar6) == 0) {
        do {
          if (piVar4[1] == 0x7c) {
            if (piVar4[2] == 0x7c) goto LAB_0c8cd45e;
          }
          else if (uVar1 != (uVar6 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (uVar6 == 0x7c) goto LAB_0c8cd454;
        while( true ) {
          if (uVar2 <= uVar6) {
            uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
          }
          if (uVar1 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c8cd466;
            uVar6 = piVar4[1];
            if (uVar6 != 0x7c) break;
LAB_0c8cd454:
            if (piVar4[2] == 0x7c) goto LAB_0c8cd45e;
          }
        }
      }
    }
  }
  goto LAB_0c8cd466;
LAB_0c8cd45e:
  if (piVar4[4] == 2) {
    iVar3 = FUN_0c8cc590(param_1);
    if ((iVar3 == 0) && ((uint)param_1[0x10] < 2)) {
      return piVar5;
    }
LAB_0c8cd4ea:
    if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
      piVar5 = (int *)param_1[0xd];
    }
    else {
      piVar5 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
    }
    if (piVar5 == (int *)0x0) {
      return param_1;
    }
    do {
      uVar2 = piVar5[0x86];
      if (uVar2 != 0) {
        uVar6 = uVar2 - 1;
        if ((uVar2 & uVar6) == 0) {
          uVar1 = uVar6 & 0x7c;
          iVar3 = uVar1 << 2;
        }
        else if (uVar2 < 0x7d) {
          uVar1 = 0x7c - uVar2 * (0x7c / uVar2);
          iVar3 = uVar1 * 4;
        }
        else {
          iVar3 = 0x1f0;
          uVar1 = 0x7c;
        }
        if ((*(int **)(piVar5[0x85] + iVar3) != (int *)0x0) &&
           (piVar4 = (int *)**(int **)(piVar5[0x85] + iVar3), piVar4 != (int *)0x0)) {
          if ((uVar2 & uVar6) == 0) {
            do {
              if (piVar4[1] == 0x7c) {
                piVar8 = piVar4 + 2;
                if (piVar4[2] == 0x7c) {
                  iVar3 = piVar4[4];
                  if (iVar3 != 2) goto LAB_0c8cd550;
                  goto LAB_0c8cd590;
                }
              }
              else if (uVar1 != (uVar6 & piVar4[1])) break;
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
          else {
LAB_0c8cd538:
            uVar6 = piVar4[1];
            if (uVar6 != 0x7c) {
              if (uVar2 <= uVar6) {
                uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
              }
              if (uVar1 != uVar6) goto LAB_0c8cd554;
LAB_0c8cd534:
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c8cd554;
              goto LAB_0c8cd538;
            }
            piVar8 = piVar4 + 2;
            if (piVar4[2] != 0x7c) goto LAB_0c8cd534;
            iVar3 = piVar4[4];
            if (iVar3 == 2) goto LAB_0c8cd590;
LAB_0c8cd550:
            if (iVar3 == 1) goto LAB_0c8cd590;
          }
        }
      }
LAB_0c8cd554:
      if (*(code **)(*piVar5 + 0x30) == (code *)&UNK_0c9841d5) {
        piVar5 = (int *)piVar5[0xd];
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 0x30))(piVar5);
      }
      if (piVar5 == (int *)0x0) {
        return param_1;
      }
    } while( true );
  }
LAB_0c8cd466:
  iVar3 = FUN_0c8cc590(param_1);
  if ((iVar3 == 0) && ((uint)param_1[0x10] < 2)) {
    return piVar5;
  }
  piVar5 = param_1;
  if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
    param_1 = (int *)param_1[0xd];
  }
  else {
    param_1 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
  }
joined_r0x0c8cd610:
  if (param_1 == (int *)0x0) {
    return piVar5;
  }
  goto LAB_0c8cd40e;
LAB_0c8cd590:
  iVar7 = piVar8[2];
  iVar3 = FUN_0c8cc590(piVar5);
  if ((iVar3 == 0) && ((uint)piVar5[0x10] < 2)) {
    return param_1;
  }
  param_1 = piVar5;
  if (iVar7 == 1) goto LAB_0c8cd5f0;
  goto LAB_0c8cd4ea;
LAB_0c8cd5f0:
  if (*(code **)(*piVar5 + 0x30) == (code *)&UNK_0c9841d5) {
    param_1 = (int *)piVar5[0xd];
  }
  else {
    param_1 = (int *)(**(code **)(*piVar5 + 0x30))(piVar5);
  }
  goto joined_r0x0c8cd610;
}


