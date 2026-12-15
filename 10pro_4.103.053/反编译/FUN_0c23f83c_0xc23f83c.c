// FUN_0c23f83c @ 0xc23f83c  (thumb)

int FUN_0c23f83c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int *piStack_60;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [36];
  
  if (param_4 != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return -1;
  }
  uVar8 = FUN_0c23f2f4(param_1,param_2,param_5,param_6);
  iVar2 = (int)(uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  if (iVar2 == 6) {
    return -1;
  }
  iVar1 = FUN_0c2370b0(param_1,&piStack_50,&piStack_4c,piVar4,0x13);
  piStack_60 = (int *)0xffffffff;
  if (iVar1 < 0) {
    if (piStack_50 != (int *)0x0) {
      if (piStack_4c != (int *)0x0) {
        uVar9 = 0x300000000;
        goto LAB_0c23f946;
      }
      uVar9 = 0x300000000;
      goto LAB_0c23f984;
    }
    if (uVar8 < 0xfffffff500000000) {
      return -1;
    }
    uVar9 = 0x300000000;
  }
  else {
    if (piStack_4c == (int *)0x0) {
      if (piStack_50 == (int *)0x0) {
        if (uVar8 < 0xfffffff500000000) {
          return 0;
        }
        uVar9 = 0x300000000;
        piStack_60 = piStack_50;
        goto LAB_0c23f992;
      }
      uVar9 = 0x300000000;
      piStack_60 = piStack_4c;
LAB_0c23f984:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_50);
      piStack_50 = extraout_r1_00;
    }
    else {
      piVar6 = (int *)0x0;
      uVar9 = 0x300000000;
      piVar7 = piStack_50;
      do {
        piVar3 = (int *)uVar9;
        if ((0xfffffff4ffffffff < uVar9) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar7,piVar3,(int)(uVar9 >> 0x20));
        }
        uVar9 = FUN_0c223e3c(param_1,piStack_50[(int)piVar6 * 2 + 1],piVar4,iVar2,
                             piStack_50[(int)piVar6 * 2 + 1]);
        iVar1 = (int)(uVar9 >> 0x20);
        if (iVar1 == 6) {
LAB_0c23f93c:
          if (piStack_50 == (int *)0x0) goto LAB_0c23f98c;
          goto LAB_0c23f946;
        }
        iVar5 = piStack_50[(int)piVar6 * 2 + 1];
        uVar10 = FUN_0c22b130(param_1,auStack_48,(int)uVar9,iVar1);
        if ((int)uVar10 < 0) goto LAB_0c23f93c;
        iVar1 = FUN_0c224d80(param_1,(int)((ulonglong)uVar10 >> 0x20),param_3,0xffffffff,iVar5);
        FUN_0c215384(param_1,auStack_48);
        piVar6 = (int *)((int)piVar6 + 1);
        if (iVar1 < 0) goto LAB_0c23f93c;
        piVar7 = extraout_r1;
      } while (piVar6 != piStack_4c);
      piStack_60 = piStack_50;
      if (piStack_50 != (int *)0x0) {
        piStack_60 = (int *)0x0;
LAB_0c23f946:
        piVar7 = (int *)0x0;
        do {
          while( true ) {
            if ((0xd3 < piStack_50[(int)piVar7 * 2 + 1]) &&
               (piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) +
                                  piStack_50[(int)piVar7 * 2 + 1] * 4), iVar1 = *piVar6 + -1,
               *piVar6 = iVar1, iVar1 < 1)) break;
            piVar7 = (int *)((int)piVar7 + 1);
            if (piStack_4c == piVar7) goto LAB_0c23f984;
          }
          piVar7 = (int *)((int)piVar7 + 1);
          FUN_0c210220();
        } while (piStack_4c != piVar7);
        goto LAB_0c23f984;
      }
    }
LAB_0c23f98c:
    if (uVar8 < 0xfffffff500000000) goto joined_r0x0c23f9e2;
  }
LAB_0c23f992:
  iVar1 = *piVar4;
  *piVar4 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piStack_50,piVar4,iVar2);
    piStack_50 = extraout_r1_01;
  }
joined_r0x0c23f9e2:
  if (uVar9 < 0xfffffff500000000) {
    return (int)piStack_60;
  }
  piVar4 = (int *)uVar9;
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piStack_50,piVar4,(int)(uVar9 >> 0x20));
    return (int)piStack_60;
  }
  return (int)piStack_60;
}


