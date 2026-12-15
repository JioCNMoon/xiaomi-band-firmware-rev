// FUN_0c1cf858 @ 0xc1cf858  (thumb)

int * FUN_0c1cf858(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r8;
  int iVar6;
  int in_r12;
  uint uVar7;
  int iVar8;
  
  uVar7 = param_3 << (unaff_r5 & 0xff);
  if (unaff_r8 < 0) {
    if ((uVar7 & *(uint *)(unaff_r6 + 0x154)) == 0) {
      if (param_4 == 1) goto LAB_0c1cf88a;
      if ((uVar7 & *(uint *)(unaff_r6 + 0x16c)) == 0) {
        if (param_4 == 2) goto LAB_0c1cf88a;
        if ((uVar7 & *(uint *)(unaff_r6 + 0x184)) == 0) {
          if (param_4 == 3) goto LAB_0c1cf88a;
          if ((uVar7 & *(uint *)(unaff_r6 + 0x19c)) == 0) {
            if (param_4 == 4) goto LAB_0c1cf88a;
            if ((uVar7 & *(uint *)(unaff_r6 + 0x1b4)) == 0) {
              if (param_4 == 5) goto LAB_0c1cf88a;
              if ((uVar7 & *(uint *)(unaff_r6 + 0x1cc)) == 0) {
                if (param_4 == 6) goto LAB_0c1cf88a;
                if ((uVar7 & *(uint *)(unaff_r6 + 0x1e4)) == 0) {
                  if (param_4 == 7) goto LAB_0c1cf88a;
                  if ((uVar7 & *(uint *)(unaff_r6 + 0x1fc)) == 0) {
                    if (param_4 == 8) goto LAB_0c1cf88a;
                    if ((uVar7 & *(uint *)(unaff_r6 + 0x214)) == 0) {
                      if (param_4 == 9) goto LAB_0c1cf88a;
                      param_3 = 9;
                      if ((uVar7 & *(uint *)(unaff_r6 + 0x22c)) == 0) {
                        iVar1 = 10;
                        param_3 = 9;
LAB_0c1cf8ae:
                        if (param_4 <= iVar1) goto LAB_0c1cf88a;
                      }
                    }
                    else {
                      param_3 = 8;
                    }
                  }
                  else {
                    param_3 = 7;
                  }
                }
                else {
                  param_3 = 6;
                }
              }
              else {
                param_3 = 5;
              }
            }
            else {
              param_3 = 4;
            }
          }
          else {
            param_3 = 3;
          }
        }
        else {
          param_3 = 2;
        }
      }
    }
    else {
      param_3 = 0;
    }
    iVar1 = unaff_r6 + param_3 * 0x18;
    iVar2 = *(int *)(iVar1 + 0x150);
    if (0 < iVar2) {
      iVar4 = 0;
      piVar3 = *(int **)(iVar1 + 0x14c);
      do {
        iVar1 = *piVar3;
        iVar4 = iVar4 + 1;
        if ((((iVar1 <= in_r12) && (iVar6 = piVar3[1], in_r12 <= iVar6)) &&
            (iVar5 = piVar3[2], iVar5 <= param_2)) && (iVar8 = piVar3[3], param_2 <= iVar8)) {
          if (piRam200fdea4 == (int *)0x0) {
            piRam200fdea4 = piVar3;
            return piVar3;
          }
          if (piRam200fdea4 == piVar3) {
            piRam200fdea4 = piVar3;
            return piVar3;
          }
          if ((iVar1 != *piRam200fdea4) && (iVar6 != piRam200fdea4[1])) {
            if (iVar1 <= *piRam200fdea4) {
              if (in_r12 <= iVar6 - *(int *)(unaff_r6 + 0x13c)) {
                piRam200fdea4 = piVar3;
                return piVar3;
              }
              return piRam200fdea4;
            }
            if (iVar1 + *(int *)(unaff_r6 + 0x138) <= in_r12) {
              piRam200fdea4 = piVar3;
              return piVar3;
            }
            return piRam200fdea4;
          }
          if (iVar5 == piRam200fdea4[2]) {
            piRam200fdea4 = piVar3;
            return piVar3;
          }
          if (iVar8 == piRam200fdea4[3]) {
            piRam200fdea4 = piVar3;
            return piVar3;
          }
          if (iVar5 <= piRam200fdea4[2]) {
            if (param_2 <= iVar8 - *(int *)(unaff_r6 + 0x144)) {
              piRam200fdea4 = piVar3;
              return piVar3;
            }
            return piRam200fdea4;
          }
          if (iVar5 + *(int *)(unaff_r6 + 0x140) <= param_2) {
            piRam200fdea4 = piVar3;
            return piVar3;
          }
          return piRam200fdea4;
        }
        piVar3 = piVar3 + 7;
      } while (iVar2 != iVar4);
    }
  }
  else {
    iVar1 = 0;
    iVar2 = 0x200ce648;
    do {
      if ((uVar7 & *(uint *)(iVar2 + 0x154)) != 0) {
        param_3 = iVar1;
        if (*(int *)(iVar2 + 0x158) == 0) {
          iVar4 = *(int *)(iVar2 + 0x15c);
          if (iVar4 == 0) goto LAB_0c1cf8ae;
        }
        else {
          if (unaff_r8 < *(int *)(iVar2 + 0x158)) goto LAB_0c1cf880;
          iVar4 = *(int *)(iVar2 + 0x15c);
        }
        if (unaff_r8 <= iVar4) goto LAB_0c1cf8ae;
      }
LAB_0c1cf880:
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (param_4 != iVar1);
LAB_0c1cf88a:
    FUN_0ca4ef40(3,0,0x2cbc6e54,0x2cd776c0);
  }
  return (int *)0x0;
}


