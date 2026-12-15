// FUN_0c3b98d0 @ 0xc3b98d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3b98d0(int *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  param_1[3] = param_4;
  param_1[4] = param_4;
  *(undefined1 *)(param_1 + 5) = 0;
  piVar1 = (int *)*param_1;
  iVar3 = param_1[2] - (int)piVar1 >> 2;
  uVar4 = iVar3 * -0x55555555;
  if (param_2 <= uVar4) {
    iVar3 = param_1[1] - (int)piVar1 >> 2;
    uVar2 = iVar3 * -0x55555555;
    uVar4 = param_2;
    if (uVar2 <= param_2) {
      uVar4 = uVar2;
    }
    if (uVar4 != 0) {
      *piVar1 = param_4;
      iVar6 = uVar4 - 1;
      piVar1[1] = param_1[4];
      *(char *)(piVar1 + 2) = (char)param_1[5];
      if (iVar6 != 0) {
        iVar5 = (int)(piVar1 + 6);
        do {
          iVar6 = iVar6 + -1;
          *(int *)(iVar5 + -0xc) = param_1[3];
          *(int *)(iVar5 + -8) = param_1[4];
          *(char *)(iVar5 + -4) = (char)param_1[5];
          iVar5 = iVar5 + 0xc;
        } while (iVar6 != 0);
      }
    }
    if (uVar2 < param_2) {
      piVar7 = (int *)param_1[1];
      piVar1 = piVar7 + (param_2 + iVar3 * 0x55555555) * 3;
      if (piVar7 != piVar1) {
        if (piVar7 == (int *)0x0) {
          if (piVar1 == (int *)0xc) goto LAB_0c3b99f8;
          piVar7 = (int *)0xc;
        }
        do {
          iVar3 = param_1[4];
          iVar6 = param_1[5];
          *piVar7 = param_1[3];
          piVar7[1] = iVar3;
          piVar7[2] = iVar6;
          piVar7 = piVar7 + 3;
        } while (piVar7 != piVar1);
      }
    }
    else {
      piVar1 = (int *)(*param_1 + param_2 * 0xc);
    }
    goto LAB_0c3b99f8;
  }
  if (piVar1 == (int *)0x0) {
    if (0x15555555 < param_2) goto LAB_0c3b9a56;
    if ((uint)(param_1[2] - (int)piVar1) < 0x7fffffed) {
      uVar4 = iVar3 * 0x55555556;
      if (uVar4 < param_2) {
        uVar4 = param_2;
      }
      goto LAB_0c3b999c;
    }
    iVar3 = -4;
  }
  else {
    param_1[1] = (int)piVar1;
    FUN_0c9c1eac();
    param_1[1] = 0;
    param_1[2] = 0;
    if (param_2 < 0x15555556) {
      uVar4 = param_2;
    }
    *param_1 = 0;
    if (0x15555555 < param_2) {
LAB_0c3b9a56:
      FUN_0ca47fd4();
      *(char *)(uVar4 + param_3) = (char)param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0c3b999c:
    iVar3 = uVar4 * 0xc;
  }
  piVar1 = (int *)FUN_0c9c1e5c(iVar3);
  *param_1 = (int)piVar1;
  param_1[2] = (int)piVar1 + iVar3;
  piVar7 = piVar1;
  if (piVar1 == (int *)0x0) {
    if (piVar1 + param_2 * 3 != (int *)0xc) {
      piVar7 = (int *)0xc;
      goto LAB_0c3b99d0;
    }
  }
  else {
LAB_0c3b99d0:
    do {
      iVar3 = param_1[4];
      iVar6 = param_1[5];
      *piVar7 = param_1[3];
      piVar7[1] = iVar3;
      piVar7[2] = iVar6;
      piVar7 = piVar7 + 3;
    } while (piVar1 + param_2 * 3 != piVar7);
  }
  piVar1 = piVar1 + (((param_2 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
LAB_0c3b99f8:
  param_1[1] = (int)piVar1;
  param_1[10] = param_1[4];
  param_1[6] = param_3;
  param_1[7] = param_3;
  *(char *)(param_1 + 0xb) = (char)param_1[5];
  param_1[9] = param_1[3];
  *(undefined1 *)(param_1 + 8) = 0;
  if (param_5 == '\0') {
    param_1[0xd] = param_3;
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}


