// FUN_0c6356c8 @ 0xc6356c8  (thumb)

int * FUN_0c6356c8(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if ((0 < param_3) && (0 < iRam200debf8)) {
    uRam200debf0 = (uint)(iRam200debf8 * param_3) / 1000;
  }
  if (0 < iRam200decec) {
    iVar2 = 1;
    uVar7 = 1 << (param_4 & 0xff);
    if (param_5 < 0) {
      if ((uVar7 & uRam200dec04) == 0) {
        if (iRam200decec == 1) goto LAB_0c63572e;
        if ((uVar7 & uRam200dec1c) == 0) {
          if (iRam200decec == 2) goto LAB_0c63572e;
          if ((uVar7 & uRam200dec34) == 0) {
            if (iRam200decec == 3) goto LAB_0c63572e;
            if ((uVar7 & uRam200dec4c) == 0) {
              if (iRam200decec == 4) goto LAB_0c63572e;
              if ((uVar7 & uRam200dec64) == 0) {
                if (iRam200decec == 5) goto LAB_0c63572e;
                if ((uVar7 & uRam200dec7c) == 0) {
                  if (iRam200decec == 6) goto LAB_0c63572e;
                  if ((uVar7 & uRam200dec94) == 0) {
                    if (iRam200decec == 7) goto LAB_0c63572e;
                    if ((uVar7 & uRam200decac) == 0) {
                      if (iRam200decec == 8) goto LAB_0c63572e;
                      if ((uVar7 & uRam200decc4) == 0) {
                        if (iRam200decec == 9) goto LAB_0c63572e;
                        iVar2 = 9;
                        if ((uVar7 & uRam200decdc) == 0) {
                          iVar1 = 10;
                          iVar2 = 9;
LAB_0c63574a:
                          if (iRam200decec <= iVar1) goto LAB_0c63572e;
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
      iVar1 = *(int *)(iVar2 * 0x18 + 0x200dec00);
      if (iVar1 < 1) {
        return (int *)0x0;
      }
      iVar3 = 0;
      piVar4 = *(int **)(iVar2 * 0x18 + 0x200debfc);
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
      if (piRam20125668 == (int *)0x0) {
        piRam20125668 = piVar4;
        return piVar4;
      }
      if (piRam20125668 == piVar4) {
        piRam20125668 = piVar4;
        return piVar4;
      }
      if ((iVar2 != *piRam20125668) && (iVar5 != piRam20125668[1])) {
        if (iVar2 <= *piRam20125668) {
          if (iVar5 - iRam200debec < param_1) {
            return piRam20125668;
          }
          piRam20125668 = piVar4;
          return piVar4;
        }
        if (param_1 < iVar2 + iRam200debe8) {
          return piRam20125668;
        }
        piRam20125668 = piVar4;
        return piVar4;
      }
      if (iVar6 == piRam20125668[2]) {
        piRam20125668 = piVar4;
        return piVar4;
      }
      if (iVar8 != piRam20125668[3]) {
        if (iVar6 <= piRam20125668[2]) {
          if (iVar8 - iRam200debf4 < param_2) {
            return piRam20125668;
          }
          piRam20125668 = piVar4;
          return piVar4;
        }
        if (param_2 < (int)(iVar6 + uRam200debf0)) {
          return piRam20125668;
        }
        piRam20125668 = piVar4;
        return piVar4;
      }
      piRam20125668 = piVar4;
      return piVar4;
    }
    iVar1 = 0;
    iVar3 = 0x200deab8;
    do {
      if ((uVar7 & *(uint *)(iVar3 + 0x14c)) != 0) {
        iVar2 = iVar1;
        if (*(int *)(iVar3 + 0x150) == 0) {
          iVar5 = *(int *)(iVar3 + 0x154);
          if (iVar5 == 0) goto LAB_0c63574a;
        }
        else {
          if (param_5 < *(int *)(iVar3 + 0x150)) goto LAB_0c635724;
          iVar5 = *(int *)(iVar3 + 0x154);
        }
        if (param_5 <= iVar5) goto LAB_0c63574a;
      }
LAB_0c635724:
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iRam200decec != iVar1);
  }
LAB_0c63572e:
  FUN_0c130d20(3,0x2cc0b620,0x2cd48b00,param_4,param_4);
  return (int *)0x0;
}


