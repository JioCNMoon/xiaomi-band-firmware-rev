// FUN_0c8cd584 @ 0xc8cd584  (thumb)

int * FUN_0c8cd584(uint param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  code *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  code *unaff_r9;
  int iVar7;
  uint in_r12;
  int *in_lr;
  
code_r0x0c8cd584:
  if (param_3 != 0x7c) goto LAB_0c8cd56e;
  iVar5 = in_lr[2];
joined_r0x0c8cd58e:
  if ((iVar5 != 2) && (iVar5 != 1)) goto LAB_0c8cd554;
  iVar7 = in_lr[2];
  iVar5 = FUN_0c8cc590(unaff_r4);
  if ((iVar5 == 0) && ((uint)unaff_r4[0x10] < 2)) {
    return unaff_r8;
  }
  if (iVar7 == 1) {
    if (*(code **)(*unaff_r4 + 0x30) == unaff_r9) {
      piVar2 = (int *)unaff_r4[0xd];
    }
    else {
      piVar2 = (int *)(**(code **)(*unaff_r4 + 0x30))(unaff_r4);
    }
    piVar6 = unaff_r4;
    if (piVar2 == (int *)0x0) {
      return unaff_r4;
    }
LAB_0c8cd40e:
    unaff_r4 = piVar2;
    uVar3 = unaff_r4[0x86];
    if (uVar3 != 0) {
      uVar4 = uVar3 - 1;
      if ((uVar3 & uVar4) == 0) {
        uVar1 = uVar4 & 0x7c;
        iVar5 = uVar1 << 2;
      }
      else if (uVar3 < 0x7d) {
        uVar1 = 0x7c - uVar3 * (0x7c / uVar3);
        iVar5 = uVar1 * 4;
      }
      else {
        iVar5 = 0x1f0;
        uVar1 = 0x7c;
      }
      if ((*(int **)(unaff_r4[0x85] + iVar5) != (int *)0x0) &&
         (piVar2 = (int *)**(int **)(unaff_r4[0x85] + iVar5), piVar2 != (int *)0x0)) {
        if ((uVar3 & uVar4) == 0) {
          do {
            if (piVar2[1] == 0x7c) {
              if (piVar2[2] == 0x7c) goto LAB_0c8cd45e;
            }
            else if (uVar1 != (uVar4 & piVar2[1])) break;
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        else {
          uVar4 = piVar2[1];
          if (uVar4 == 0x7c) goto LAB_0c8cd454;
          while( true ) {
            if (uVar3 <= uVar4) {
              uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
            }
            if (uVar1 != uVar4) break;
            while( true ) {
              piVar2 = (int *)*piVar2;
              if (piVar2 == (int *)0x0) goto LAB_0c8cd466;
              uVar4 = piVar2[1];
              if (uVar4 != 0x7c) break;
LAB_0c8cd454:
              if (piVar2[2] == 0x7c) goto LAB_0c8cd45e;
            }
          }
        }
      }
    }
    goto LAB_0c8cd466;
  }
  goto LAB_0c8cd4ea;
LAB_0c8cd45e:
  if (piVar2[4] == 2) goto LAB_0c8cd4d4;
LAB_0c8cd466:
  iVar5 = FUN_0c8cc590(unaff_r4);
  if ((iVar5 == 0) && ((uint)unaff_r4[0x10] < 2)) {
    return piVar6;
  }
  if (*(code **)(*unaff_r4 + 0x30) == unaff_r5) {
    piVar2 = (int *)unaff_r4[0xd];
  }
  else {
    piVar2 = (int *)(**(code **)(*unaff_r4 + 0x30))(unaff_r4);
  }
  piVar6 = unaff_r4;
  if (piVar2 == (int *)0x0) {
    return unaff_r4;
  }
  goto LAB_0c8cd40e;
LAB_0c8cd4d4:
  iVar5 = FUN_0c8cc590(unaff_r4);
  if ((iVar5 == 0) && ((uint)unaff_r4[0x10] < 2)) {
    return piVar6;
  }
  unaff_r6 = 0x7c;
  unaff_r9 = (code *)&UNK_0c9841d5;
LAB_0c8cd4ea:
  unaff_r8 = unaff_r4;
  if (*(code **)(*unaff_r4 + 0x30) == unaff_r9) {
    piVar2 = (int *)unaff_r4[0xd];
  }
  else {
    piVar2 = (int *)(**(code **)(*unaff_r4 + 0x30))(unaff_r4);
  }
  do {
    unaff_r4 = piVar2;
    if (unaff_r4 == (int *)0x0) {
      return unaff_r8;
    }
    uVar3 = unaff_r4[0x86];
    if (uVar3 != 0) {
      in_r12 = uVar3 - 1;
      if ((uVar3 & in_r12) == 0) {
        param_1 = in_r12 & 0x7c;
        iVar5 = param_1 << 2;
      }
      else if (uVar3 < 0x7d) {
        param_1 = 0x7c - uVar3 * (unaff_r6 / uVar3);
        iVar5 = param_1 * 4;
      }
      else {
        iVar5 = 0x1f0;
        param_1 = 0x7c;
      }
      if ((*(int **)(unaff_r4[0x85] + iVar5) != (int *)0x0) &&
         (param_4 = (int *)**(int **)(unaff_r4[0x85] + iVar5), param_4 != (int *)0x0)) {
        if ((uVar3 & in_r12) == 0) {
          do {
            if (param_4[1] == 0x7c) {
              param_3 = param_4[2];
              in_lr = param_4 + 2;
              goto code_r0x0c8cd584;
            }
            if (param_1 != (in_r12 & param_4[1])) break;
LAB_0c8cd56e:
            param_4 = (int *)*param_4;
          } while (param_4 != (int *)0x0);
        }
        else {
          do {
            uVar4 = param_4[1];
            if (uVar4 == 0x7c) {
              in_lr = param_4 + 2;
              if (param_4[2] == 0x7c) {
                iVar5 = param_4[4];
                goto joined_r0x0c8cd58e;
              }
            }
            else {
              if (uVar3 <= uVar4) {
                uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
              }
              if (param_1 != uVar4) break;
            }
            param_4 = (int *)*param_4;
          } while (param_4 != (int *)0x0);
        }
      }
    }
LAB_0c8cd554:
    if (*(code **)(*unaff_r4 + 0x30) == unaff_r9) {
      piVar2 = (int *)unaff_r4[0xd];
    }
    else {
      piVar2 = (int *)(**(code **)(*unaff_r4 + 0x30))(unaff_r4);
    }
  } while( true );
}


