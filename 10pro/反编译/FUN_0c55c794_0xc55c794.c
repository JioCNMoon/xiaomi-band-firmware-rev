// FUN_0c55c794 @ 0xc55c794  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55c794(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *piVar6;
  int *piVar7;
  undefined4 uStack00000000;
  int iStack00000004;
  
  if (unaff_r6 == 0) {
    param_4 = param_4 + param_3;
    uStack00000000 = 1;
    iVar1 = unaff_r5[param_4 + 0x17];
    iVar2 = unaff_r5[param_4 + 0x18];
    iVar3 = unaff_r5[param_4 + 0x19];
    unaff_r5[2] = unaff_r5[param_4 + 0x16];
    unaff_r5[3] = iVar1;
    unaff_r5[4] = iVar2;
    unaff_r5[5] = iVar3;
    unaff_r5[6] = unaff_r5[param_4 + 0x1a];
    iStack00000004 = unaff_r5[2];
    FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,0x2cd36dd4);
    iVar1 = 1;
    if (2 < unaff_r4) {
      if (*(char *)((int)unaff_r5 + (unaff_r4 + -3) * 0x14 + 0x65) == '\0') goto LAB_0c55c848;
      if (unaff_r4 != 3) goto LAB_0c55c74e;
    }
  }
  else {
    if (unaff_r4 == 2) {
      *unaff_r5 = 0;
      iRam2011ce24 = uRam2011ce28;
      return;
    }
    iVar1 = 0;
    if (*(char *)((int)unaff_r5 + (unaff_r4 + -3) * 0x14 + 0x65) != '\0') {
      if (unaff_r4 != 3) goto LAB_0c55c74e;
      goto LAB_0c55c840;
    }
LAB_0c55c848:
    iVar4 = unaff_r4 + -3;
    uStack00000000 = 2;
    piVar6 = unaff_r5 + iVar1 * 5 + 2;
    iVar2 = unaff_r5[iVar4 * 5 + 0x17];
    iVar3 = unaff_r5[iVar4 * 5 + 0x18];
    iVar5 = unaff_r5[iVar4 * 5 + 0x19];
    *piVar6 = unaff_r5[iVar4 * 5 + 0x16];
    piVar6[1] = iVar2;
    piVar6[2] = iVar3;
    piVar6[3] = iVar5;
    piVar6[4] = unaff_r5[iVar4 * 5 + 0x1a];
    iStack00000004 = unaff_r5[iVar1 * 5 + 2];
    FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,0x2cd36dd4);
    iVar1 = iVar1 + 1;
    if (3 < unaff_r4) {
LAB_0c55c74e:
      if (*(char *)((int)unaff_r5 + (unaff_r4 + -4) * 0x14 + 0x65) == '\0') {
        piVar6 = unaff_r5 + (unaff_r4 + -4) * 5 + 0x16;
        piVar7 = unaff_r5 + iVar1 * 5 + 2;
        uStack00000000 = 3;
        iVar2 = piVar6[1];
        iVar3 = piVar6[2];
        iVar5 = piVar6[3];
        *piVar7 = *piVar6;
        piVar7[1] = iVar2;
        piVar7[2] = iVar3;
        piVar7[3] = iVar5;
        piVar7[4] = piVar6[4];
        iStack00000004 = unaff_r5[iVar1 * 5 + 2];
        FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
        iVar1 = iVar1 + 1;
        if (unaff_r4 == 4) goto LAB_0c55c802;
        if (*(char *)((int)unaff_r5 + (unaff_r4 + -5) * 0x14 + 0x65) != '\0') goto LAB_0c55c83a;
        if (iVar1 != 4) goto LAB_0c55c918;
        if (unaff_r4 == 5) goto LAB_0c55c802;
        if (*(char *)((int)unaff_r5 + (unaff_r4 + -6) * 0x14 + 0x65) == '\0') goto LAB_0c55cb84;
        if (unaff_r4 == 6) goto LAB_0c55c802;
        if (*(char *)((int)unaff_r5 + (unaff_r4 + -7) * 0x14 + 0x65) == '\0') goto LAB_0c55cbb6;
LAB_0c55cb7c:
        if (7 < unaff_r4) {
LAB_0c55ca2c:
          if (*(char *)((int)unaff_r5 + (unaff_r4 + -8) * 0x14 + 0x65) != '\0') goto LAB_0c55cbae;
          if (iVar1 != 4) {
            piVar6 = unaff_r5 + (unaff_r4 + -8) * 5 + 0x16;
            uStack00000000 = 7;
            piVar7 = unaff_r5 + iVar1 * 5 + 2;
            iVar2 = piVar6[1];
            iVar3 = piVar6[2];
            iVar5 = piVar6[3];
            *piVar7 = *piVar6;
            piVar7[1] = iVar2;
            piVar7[2] = iVar3;
            piVar7[3] = iVar5;
            piVar7[4] = piVar6[4];
            iStack00000004 = unaff_r5[iVar1 * 5 + 2];
            FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
            iVar1 = iVar1 + 1;
            if (unaff_r4 != 8) goto LAB_0c55ca90;
            goto LAB_0c55c802;
          }
LAB_0c55cbe8:
          if ((((unaff_r4 < 9) || (*(char *)((int)unaff_r5 + (unaff_r4 + -9) * 0x14 + 0x65) == '\0')
               ) || (unaff_r4 == 9)) ||
             (*(char *)((int)unaff_r5 + (unaff_r4 + -10) * 0x14 + 0x65) == '\0')) goto LAB_0c55cc02;
          iVar1 = 4;
        }
      }
      else if (unaff_r4 != 4) {
        if (*(char *)((int)unaff_r5 + (unaff_r4 + -5) * 0x14 + 0x65) == '\0') {
LAB_0c55c918:
          iVar5 = unaff_r4 + -5;
          uStack00000000 = 4;
          piVar6 = unaff_r5 + iVar1 * 5 + 2;
          iVar2 = unaff_r5[iVar5 * 5 + 0x17];
          iVar3 = unaff_r5[iVar5 * 5 + 0x18];
          iVar4 = unaff_r5[iVar5 * 5 + 0x19];
          *piVar6 = unaff_r5[iVar5 * 5 + 0x16];
          piVar6[1] = iVar2;
          piVar6[2] = iVar3;
          piVar6[3] = iVar4;
          piVar6[4] = unaff_r5[iVar5 * 5 + 0x1a];
          iStack00000004 = unaff_r5[iVar1 * 5 + 2];
          FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
          iVar1 = iVar1 + 1;
          if (unaff_r4 < 6) goto LAB_0c55c802;
        }
        else {
LAB_0c55c83a:
          if (unaff_r4 < 6) goto LAB_0c55c840;
        }
        if (*(char *)((int)unaff_r5 + (unaff_r4 + -6) * 0x14 + 0x65) == '\0') {
          if (iVar1 != 4) {
            piVar6 = unaff_r5 + (unaff_r4 + -6) * 5 + 0x16;
            uStack00000000 = 5;
            piVar7 = unaff_r5 + iVar1 * 5 + 2;
            iVar2 = piVar6[1];
            iVar3 = piVar6[2];
            iVar5 = piVar6[3];
            *piVar7 = *piVar6;
            piVar7[1] = iVar2;
            piVar7[2] = iVar3;
            piVar7[3] = iVar5;
            piVar7[4] = piVar6[4];
            iStack00000004 = unaff_r5[iVar1 * 5 + 2];
            FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
            iVar1 = iVar1 + 1;
            if (unaff_r4 == 6) goto LAB_0c55c802;
            goto LAB_0c55c9c6;
          }
LAB_0c55cb84:
          if (unaff_r4 < 7) goto LAB_0c55cc02;
          if (*(char *)((int)unaff_r5 + (unaff_r4 + -7) * 0x14 + 0x65) == '\0') goto LAB_0c55cbb6;
          if (unaff_r4 == 7) goto LAB_0c55cc02;
          if (*(char *)((int)unaff_r5 + (unaff_r4 + -8) * 0x14 + 0x65) == '\0') goto LAB_0c55cbe8;
          iVar1 = 4;
LAB_0c55cbae:
          if (8 < unaff_r4) {
LAB_0c55ca90:
            if (*(char *)((int)unaff_r5 + (unaff_r4 + -9) * 0x14 + 0x65) == '\0') {
              if (iVar1 == 4) goto LAB_0c55cc02;
              piVar6 = unaff_r5 + (unaff_r4 + -9) * 5 + 0x16;
              uStack00000000 = 8;
              piVar7 = unaff_r5 + iVar1 * 5 + 2;
              iVar2 = piVar6[1];
              iVar3 = piVar6[2];
              iVar5 = piVar6[3];
              *piVar7 = *piVar6;
              piVar7[1] = iVar2;
              piVar7[2] = iVar3;
              piVar7[3] = iVar5;
              piVar7[4] = piVar6[4];
              iStack00000004 = unaff_r5[iVar1 * 5 + 2];
              FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
              iVar1 = iVar1 + 1;
              if (unaff_r4 == 9) goto LAB_0c55c802;
            }
            else {
LAB_0c55cbe2:
              if (unaff_r4 < 10) goto LAB_0c55c840;
            }
            if (*(char *)((int)unaff_r5 + (unaff_r4 + -10) * 0x14 + 0x65) == '\0') {
              if (iVar1 != 4) {
                uStack00000000 = 9;
                piVar7 = unaff_r5 + iVar1 * 5 + 2;
                piVar6 = unaff_r5 + (unaff_r4 + -10) * 5 + 0x16;
                iVar2 = piVar6[1];
                iVar3 = piVar6[2];
                iVar5 = piVar6[3];
                *piVar7 = *piVar6;
                piVar7[1] = iVar2;
                piVar7[2] = iVar3;
                piVar7[3] = iVar5;
                piVar7[4] = piVar6[4];
                iStack00000004 = unaff_r5[iVar1 * 5 + 2];
                FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
                *unaff_r5 = iVar1 + 1;
                goto LAB_0c55c804;
              }
              goto LAB_0c55cc02;
            }
          }
        }
        else if (unaff_r4 != 6) {
LAB_0c55c9c6:
          if (*(char *)((int)unaff_r5 + (unaff_r4 + -7) * 0x14 + 0x65) != '\0') goto LAB_0c55cb7c;
          if (iVar1 != 4) {
            uStack00000000 = 6;
            piVar7 = unaff_r5 + iVar1 * 5 + 2;
            piVar6 = unaff_r5 + (unaff_r4 + -7) * 5 + 0x16;
            iVar2 = piVar6[1];
            iVar3 = piVar6[2];
            iVar5 = piVar6[3];
            *piVar7 = *piVar6;
            piVar7[1] = iVar2;
            piVar7[2] = iVar3;
            piVar7[3] = iVar5;
            piVar7[4] = piVar6[4];
            iStack00000004 = unaff_r5[iVar1 * 5 + 2];
            FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c);
            iVar1 = iVar1 + 1;
            if (unaff_r4 == 7) goto LAB_0c55c802;
            goto LAB_0c55ca2c;
          }
LAB_0c55cbb6:
          if (7 < unaff_r4) {
            if (*(char *)((int)unaff_r5 + (unaff_r4 + -8) * 0x14 + 0x65) == '\0') goto LAB_0c55cbe8;
            if ((unaff_r4 != 8) &&
               (*(char *)((int)unaff_r5 + (unaff_r4 + -9) * 0x14 + 0x65) != '\0')) {
              iVar1 = 4;
              goto LAB_0c55cbe2;
            }
          }
LAB_0c55cc02:
          *unaff_r5 = 4;
          goto LAB_0c55c804;
        }
      }
LAB_0c55c840:
      *unaff_r5 = iVar1;
      if (iVar1 == 0) {
        iRam2011ce24 = uRam2011ce28;
        return;
      }
      goto LAB_0c55c804;
    }
  }
LAB_0c55c802:
  *unaff_r5 = iVar1;
LAB_0c55c804:
  iRam2011ce24 = ((uint)unaff_r5[2] / 0x15180) * 0x15180;
  return;
}


