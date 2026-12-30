// FUN_0c55c6a4 @ 0xc55c6a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55c6a4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar6 = iRam2011ccec;
  FUN_0c130d20(6,0x2cbd6460,0x2cbd6454,0x2cd36dd4,iRam2011ccec);
  func_0x0c4c8980(0x2011ccf0,0,0x50);
  if (iVar6 < 1) {
    iRam2011cce8 = 0;
    iRam2011ce24 = uRam2011ce28;
    return;
  }
  iVar3 = (iVar6 + -1) * 0x14;
  if (*(char *)((iVar6 + -1) * 0x14 + 0x2011cd4d) == '\0') {
    uRam2011ccf0 = *(uint *)(iVar3 + 0x2011cd40);
    uRam2011ccf4 = *(undefined4 *)(iVar3 + 0x2011cd44);
    uRam2011ccf8 = *(undefined4 *)(iVar3 + 0x2011cd48);
    uRam2011ccfc = *(undefined4 *)(iVar3 + 0x2011cd4c);
    uRam2011cd00 = *(undefined4 *)(iVar3 + 0x2011cd50);
    FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,0x2cd36dd4,0,uRam2011ccf0);
    if (iVar6 == 1) {
      iRam2011cce8 = iVar6;
      iVar3 = iRam2011cce8;
      goto LAB_0c55c804;
    }
    if (*(char *)((iVar6 + -2) * 0x14 + 0x2011cd4d) != '\0') {
      if (iVar6 == 2) {
        iRam2011cce8 = 1;
        iVar3 = iRam2011cce8;
        goto LAB_0c55c804;
      }
      iVar3 = 1;
      goto LAB_0c55c732;
    }
    uVar7 = 1;
LAB_0c55c798:
    uVar9 = -uVar7 & 0x14;
    iVar3 = (iVar6 + -2) * 0x14;
    uVar1 = *(undefined4 *)(iVar3 + 0x2011cd44);
    uVar2 = *(undefined4 *)(iVar3 + 0x2011cd48);
    uVar5 = *(undefined4 *)(iVar3 + 0x2011cd4c);
    *(undefined4 *)(uVar9 + 0x2011ccf0) = *(undefined4 *)(iVar3 + 0x2011cd40);
    *(undefined4 *)(uVar9 + 0x2011ccf4) = uVar1;
    *(undefined4 *)(uVar9 + 0x2011ccf8) = uVar2;
    *(undefined4 *)(uVar9 + 0x2011ccfc) = uVar5;
    *(undefined4 *)(uVar9 + 0x2011cd00) = *(undefined4 *)(iVar3 + 0x2011cd50);
    FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,0x2cd36dd4,1,*(undefined4 *)(uVar7 * 0x14 + 0x2011ccf0));
    iVar3 = uVar7 + 1;
    if (iVar6 < 3) goto LAB_0c55c804;
    if (*(char *)((iVar6 + -3) * 0x14 + 0x2011cd4d) == '\0') {
LAB_0c55c848:
      iVar4 = iVar3 * 0x14;
      iVar8 = (iVar6 + -3) * 0x14;
      uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
      uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
      uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
      *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
      *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
      *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
      *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
      *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
      FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,0x2cd36dd4,2,*(undefined4 *)(iVar4 + 0x2011ccf0));
      iVar3 = iVar3 + 1;
      if (iVar6 < 4) goto LAB_0c55c804;
    }
    else if (iVar6 == 3) goto LAB_0c55c804;
LAB_0c55c74e:
    iVar8 = (iVar6 + -4) * 0x14;
    if (*(char *)((iVar6 + -4) * 0x14 + 0x2011cd4d) == '\0') {
      iVar4 = iVar3 * 0x14;
      uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
      uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
      uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
      *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
      *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
      *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
      *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
      *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
      FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,3,*(undefined4 *)(iVar4 + 0x2011ccf0));
      iVar3 = iVar3 + 1;
      if (iVar6 == 4) goto LAB_0c55c804;
      if (*(char *)((iVar6 + -5) * 0x14 + 0x2011cd4d) != '\0') goto LAB_0c55c83a;
      if (iVar3 != 4) goto LAB_0c55c918;
      if (iVar6 == 5) goto LAB_0c55c804;
      if (*(char *)((iVar6 + -6) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55cb84;
      if (iVar6 == 6) goto LAB_0c55c804;
      if (*(char *)((iVar6 + -7) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55cbb6;
LAB_0c55cb7c:
      if (7 < iVar6) {
LAB_0c55ca2c:
        iVar8 = (iVar6 + -8) * 0x14;
        if (*(char *)((iVar6 + -8) * 0x14 + 0x2011cd4d) == '\0') {
          if (iVar3 != 4) {
            iVar4 = iVar3 * 0x14;
            uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
            uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
            uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
            *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
            *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
            *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
            *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
            *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
            FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,7,*(undefined4 *)(iVar4 + 0x2011ccf0)
                        );
            iVar3 = iVar3 + 1;
            if (iVar6 == 8) goto LAB_0c55c804;
LAB_0c55ca90:
            iVar8 = (iVar6 + -9) * 0x14;
            if (*(char *)((iVar6 + -9) * 0x14 + 0x2011cd4d) != '\0') goto LAB_0c55cbe2;
            if (iVar3 != 4) {
              iVar4 = iVar3 * 0x14;
              uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
              uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
              uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
              *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
              *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
              *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
              *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
              *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
              FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,8,
                           *(undefined4 *)(iVar4 + 0x2011ccf0));
              iVar3 = iVar3 + 1;
              if (iVar6 == 9) goto LAB_0c55c804;
              goto LAB_0c55caf4;
            }
LAB_0c55cc02:
            iRam2011cce8 = 4;
            iVar3 = iRam2011cce8;
            goto LAB_0c55c804;
          }
LAB_0c55cbe8:
          if ((((iVar6 < 9) || (*(char *)((iVar6 + -9) * 0x14 + 0x2011cd4d) == '\0')) ||
              (iVar6 == 9)) || (*(char *)((iVar6 + -10) * 0x14 + 0x2011cd4d) == '\0'))
          goto LAB_0c55cc02;
          iVar3 = 4;
        }
        else {
LAB_0c55cbae:
          if (8 < iVar6) goto LAB_0c55ca90;
        }
      }
    }
    else if (iVar6 != 4) {
      if (*(char *)((iVar6 + -5) * 0x14 + 0x2011cd4d) == '\0') {
LAB_0c55c918:
        iVar4 = iVar3 * 0x14;
        iVar8 = (iVar6 + -5) * 0x14;
        uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
        uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
        uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
        *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
        *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
        *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
        *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
        *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
        FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,4,*(undefined4 *)(iVar4 + 0x2011ccf0));
        iVar3 = iVar3 + 1;
        if (iVar6 < 6) goto LAB_0c55c804;
      }
      else {
LAB_0c55c83a:
        if (iVar6 < 6) goto LAB_0c55c840;
      }
      iVar8 = (iVar6 + -6) * 0x14;
      if (*(char *)((iVar6 + -6) * 0x14 + 0x2011cd4d) == '\0') {
        if (iVar3 != 4) {
          iVar4 = iVar3 * 0x14;
          uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
          uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
          uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
          *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
          *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
          *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
          *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
          *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
          FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,5,*(undefined4 *)(iVar4 + 0x2011ccf0));
          iVar3 = iVar3 + 1;
          if (iVar6 == 6) goto LAB_0c55c804;
          goto LAB_0c55c9c6;
        }
LAB_0c55cb84:
        if (iVar6 < 7) goto LAB_0c55cc02;
        if (*(char *)((iVar6 + -7) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55cbb6;
        if (iVar6 == 7) goto LAB_0c55cc02;
        if (*(char *)((iVar6 + -8) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55cbe8;
        iVar3 = 4;
        goto LAB_0c55cbae;
      }
      if (iVar6 != 6) {
LAB_0c55c9c6:
        iVar8 = (iVar6 + -7) * 0x14;
        if (*(char *)((iVar6 + -7) * 0x14 + 0x2011cd4d) != '\0') goto LAB_0c55cb7c;
        if (iVar3 != 4) {
          iVar4 = iVar3 * 0x14;
          uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
          uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
          uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
          *(undefined4 *)(iVar4 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
          *(undefined4 *)(iVar4 + 0x2011ccf4) = uVar1;
          *(undefined4 *)(iVar4 + 0x2011ccf8) = uVar2;
          *(undefined4 *)(iVar4 + 0x2011ccfc) = uVar5;
          *(undefined4 *)(iVar4 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
          FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,6,*(undefined4 *)(iVar4 + 0x2011ccf0));
          iVar3 = iVar3 + 1;
          if (iVar6 == 7) goto LAB_0c55c804;
          goto LAB_0c55ca2c;
        }
LAB_0c55cbb6:
        if (iVar6 < 8) goto LAB_0c55cc02;
        if (*(char *)((iVar6 + -8) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55cbe8;
        if ((iVar6 == 8) || (*(char *)((iVar6 + -9) * 0x14 + 0x2011cd4d) == '\0'))
        goto LAB_0c55cc02;
        iVar3 = 4;
LAB_0c55cbe2:
        if (9 < iVar6) {
LAB_0c55caf4:
          iVar8 = (iVar6 + -10) * 0x14;
          if (*(char *)((iVar6 + -10) * 0x14 + 0x2011cd4d) == '\0') {
            if (iVar3 != 4) {
              iVar6 = iVar3 * 0x14;
              uVar1 = *(undefined4 *)(iVar8 + 0x2011cd44);
              uVar2 = *(undefined4 *)(iVar8 + 0x2011cd48);
              uVar5 = *(undefined4 *)(iVar8 + 0x2011cd4c);
              *(undefined4 *)(iVar6 + 0x2011ccf0) = *(undefined4 *)(iVar8 + 0x2011cd40);
              *(undefined4 *)(iVar6 + 0x2011ccf4) = uVar1;
              *(undefined4 *)(iVar6 + 0x2011ccf8) = uVar2;
              *(undefined4 *)(iVar6 + 0x2011ccfc) = uVar5;
              *(undefined4 *)(iVar6 + 0x2011cd00) = *(undefined4 *)(iVar8 + 0x2011cd50);
              FUN_0c130d20(6,0x2cbd6474,0x2cbd6454,_FUN_0c55cc0c,9,
                           *(undefined4 *)(iVar6 + 0x2011ccf0));
              iVar3 = iVar3 + 1;
              goto LAB_0c55c804;
            }
            goto LAB_0c55cc02;
          }
        }
      }
    }
  }
  else {
    if (iVar6 == 1) {
      iRam2011cce8 = 0;
      iRam2011ce24 = uRam2011ce28;
      return;
    }
    uVar7 = (uint)*(byte *)((iVar6 + -2) * 0x14 + 0x2011cd4d);
    if (uVar7 == 0) goto LAB_0c55c798;
    if (iVar6 == 2) {
      iRam2011cce8 = 0;
      iRam2011ce24 = uRam2011ce28;
      return;
    }
    iVar3 = 0;
LAB_0c55c732:
    if (*(char *)((iVar6 + -3) * 0x14 + 0x2011cd4d) == '\0') goto LAB_0c55c848;
    if (iVar6 != 3) goto LAB_0c55c74e;
  }
LAB_0c55c840:
  if (iVar3 == 0) {
    iRam2011cce8 = iVar3;
    iRam2011ce24 = uRam2011ce28;
    return;
  }
LAB_0c55c804:
  iRam2011cce8 = iVar3;
  iRam2011ce24 = (uRam2011ccf0 / 0x15180) * 0x15180;
  return;
}


