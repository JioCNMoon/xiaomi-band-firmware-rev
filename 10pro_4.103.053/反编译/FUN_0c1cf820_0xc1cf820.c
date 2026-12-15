// FUN_0c1cf820 @ 0xc1cf820  (thumb)

int * FUN_0c1cf820(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if ((0 < param_3) && (0 < iRam200ce790)) {
    uRam200ce788 = (uint)(param_3 * iRam200ce790) / 1000;
  }
  if (0 < iRam200ce884) {
    iVar2 = 1;
    uVar7 = 1 << (param_4 & 0xff);
    if (param_5 < 0) {
      if ((uVar7 & uRam200ce79c) == 0) {
        if (iRam200ce884 == 1) goto LAB_0c1cf88a;
        if ((uVar7 & uRam200ce7b4) == 0) {
          if (iRam200ce884 == 2) goto LAB_0c1cf88a;
          if ((uVar7 & uRam200ce7cc) == 0) {
            if (iRam200ce884 == 3) goto LAB_0c1cf88a;
            if ((uVar7 & uRam200ce7e4) == 0) {
              if (iRam200ce884 == 4) goto LAB_0c1cf88a;
              if ((uVar7 & uRam200ce7fc) == 0) {
                if (iRam200ce884 == 5) goto LAB_0c1cf88a;
                if ((uVar7 & uRam200ce814) == 0) {
                  if (iRam200ce884 == 6) goto LAB_0c1cf88a;
                  if ((uVar7 & uRam200ce82c) == 0) {
                    if (iRam200ce884 == 7) goto LAB_0c1cf88a;
                    if ((uVar7 & uRam200ce844) == 0) {
                      if (iRam200ce884 == 8) goto LAB_0c1cf88a;
                      if ((uVar7 & uRam200ce85c) == 0) {
                        if (iRam200ce884 == 9) goto LAB_0c1cf88a;
                        iVar2 = 9;
                        if ((uVar7 & uRam200ce874) == 0) {
                          iVar1 = 10;
                          iVar2 = 9;
LAB_0c1cf8ae:
                          if (iRam200ce884 <= iVar1) goto LAB_0c1cf88a;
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
      iVar1 = *(int *)(iVar2 * 0x18 + 0x200ce798);
      if (iVar1 < 1) {
        return (int *)0x0;
      }
      iVar3 = 0;
      piVar4 = *(int **)(iVar2 * 0x18 + 0x200ce794);
      while( true ) {
        iVar2 = *piVar4;
        iVar3 = iVar3 + 1;
        if ((((iVar2 <= param_1) && (iVar5 = piVar4[1], param_1 <= iVar5)) &&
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
          if (iVar5 - iRam200ce784 < param_1) {
            return piRam200fdea4;
          }
          piRam200fdea4 = piVar4;
          return piVar4;
        }
        if (param_1 < iVar2 + iRam200ce780) {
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
          if (iVar8 - iRam200ce78c < param_2) {
            return piRam200fdea4;
          }
          piRam200fdea4 = piVar4;
          return piVar4;
        }
        if (param_2 < (int)(iVar6 + uRam200ce788)) {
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
          if (param_5 < *(int *)(iVar3 + 0x158)) goto LAB_0c1cf880;
          iVar5 = *(int *)(iVar3 + 0x15c);
        }
        if (param_5 <= iVar5) goto LAB_0c1cf8ae;
      }
LAB_0c1cf880:
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iRam200ce884 != iVar1);
  }
LAB_0c1cf88a:
  FUN_0ca4ef40(3,0,0x2cbc6e54,0x2cd776c0,param_4);
  return (int *)0x0;
}


