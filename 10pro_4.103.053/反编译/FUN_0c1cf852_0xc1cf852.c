// FUN_0c1cf852 @ 0xc1cf852  (thumb)

int * FUN_0c1cf852(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  uint uVar7;
  int iVar8;
  
  if (0 < param_4) {
    iVar2 = 1;
    uVar7 = 1 << (unaff_r5 & 0xff);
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
                        iVar2 = 9;
                        if ((uVar7 & *(uint *)(unaff_r6 + 0x22c)) == 0) {
                          iVar1 = 10;
                          iVar2 = 9;
LAB_0c1cf8ae:
                          if (param_4 <= iVar1) goto LAB_0c1cf88a;
                        }
                      }
                      else {
                        iVar2 = 8;
                      }
                    }
                    else {
                      iVar2 = 7;
                    }
                  }
                  else {
                    iVar2 = 6;
                  }
                }
                else {
                  iVar2 = 5;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 2;
          }
        }
      }
      else {
        iVar2 = 0;
      }
      iVar2 = unaff_r6 + iVar2 * 0x18;
      iVar1 = *(int *)(iVar2 + 0x150);
      if (iVar1 < 1) {
        return (int *)0x0;
      }
      iVar3 = 0;
      piVar4 = *(int **)(iVar2 + 0x14c);
      while( true ) {
        iVar2 = *piVar4;
        iVar3 = iVar3 + 1;
        if ((((iVar2 <= in_r12) && (iVar5 = piVar4[1], in_r12 <= iVar5)) &&
            (iVar6 = piVar4[2], iVar6 <= param_2)) && (iVar8 = piVar4[3], param_2 <= iVar8)) break;
        piVar4 = piVar4 + 7;
        if (iVar1 == iVar3) {
          return (int *)0x0;
        }
      }
      if (piRam200fdea4 == (int *)0x0) {
        piRam200fdea4 = piVar4;
        return piVar4;
      }
      if (piRam200fdea4 == piVar4) {
        piRam200fdea4 = piVar4;
        return piVar4;
      }
      if ((iVar2 != *piRam200fdea4) && (iVar5 != piRam200fdea4[1])) {
        if (iVar2 <= *piRam200fdea4) {
          if (iVar5 - *(int *)(unaff_r6 + 0x13c) < in_r12) {
            return piRam200fdea4;
          }
          piRam200fdea4 = piVar4;
          return piVar4;
        }
        if (in_r12 < iVar2 + *(int *)(unaff_r6 + 0x138)) {
          return piRam200fdea4;
        }
        piRam200fdea4 = piVar4;
        return piVar4;
      }
      if (iVar6 == piRam200fdea4[2]) {
        piRam200fdea4 = piVar4;
        return piVar4;
      }
      if (iVar8 != piRam200fdea4[3]) {
        if (iVar6 <= piRam200fdea4[2]) {
          if (iVar8 - *(int *)(unaff_r6 + 0x144) < param_2) {
            return piRam200fdea4;
          }
          piRam200fdea4 = piVar4;
          return piVar4;
        }
        if (param_2 < iVar6 + *(int *)(unaff_r6 + 0x140)) {
          return piRam200fdea4;
        }
        piRam200fdea4 = piVar4;
        return piVar4;
      }
      piRam200fdea4 = piVar4;
      return piVar4;
    }
    iVar1 = 0;
    iVar3 = 0x200ce648;
    do {
      if ((uVar7 & *(uint *)(iVar3 + 0x154)) != 0) {
        iVar2 = iVar1;
        if (*(int *)(iVar3 + 0x158) == 0) {
          iVar5 = *(int *)(iVar3 + 0x15c);
          if (iVar5 == 0) goto LAB_0c1cf8ae;
        }
        else {
          if (unaff_r8 < *(int *)(iVar3 + 0x158)) goto LAB_0c1cf880;
          iVar5 = *(int *)(iVar3 + 0x15c);
        }
        if (unaff_r8 <= iVar5) goto LAB_0c1cf8ae;
      }
LAB_0c1cf880:
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x18;
    } while (param_4 != iVar1);
  }
LAB_0c1cf88a:
  FUN_0ca4ef40(3,0,0x2cbc6e54,0x2cd776c0);
  return (int *)0x0;
}


