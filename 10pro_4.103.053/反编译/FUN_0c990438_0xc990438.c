// FUN_0c990438 @ 0xc990438  (thumb)

int FUN_0c990438(int param_1,short *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 uStack_1c;
  
  iVar4 = FUN_0c994f84();
  if (param_1 == 0) {
    return iVar4;
  }
  uVar9 = *(undefined1 *)(param_1 + 0x13);
  if (iVar4 == 1) {
    switch(uVar9) {
    case 0:
      goto FUN_0c99051a;
    case 1:
      goto FUN_0c9907b6;
    case 2:
      if (param_2 == (short *)0x0) goto code_r0x0c990668;
      while ((char)*param_2 != '\0') {
code_r0x0c990668:
        *(undefined2 *)(param_1 + 0x242) = 9;
        *(undefined1 *)(param_1 + 0x13) = 4;
FUN_0c990672:
        if (*(char *)(param_1 + 0x240) == '\x01') {
          FUN_0c991d50(*(undefined4 *)(param_1 + 0x23c));
          *(undefined1 *)(param_1 + 0x240) = 0;
        }
        *(undefined1 *)(param_1 + 0x13) = 4;
FUN_0c990680:
        if (*(short *)(param_1 + 0x242) == 9) {
          *(undefined2 *)(param_1 + 0x242) = 0;
          goto code_r0x0c990758;
        }
        if (param_2 == (short *)0x0) goto code_r0x0c9905f8;
        if (((*param_2 != 0) || (uVar8 = (uint)(ushort)param_2[4], uVar8 == 0)) ||
           (pbVar6 = *(byte **)(param_2 + 2), pbVar6 == (byte *)0x0)) {
code_r0x0c9907fc:
          iVar4 = 0x9ff;
          goto code_r0x0c9905fc;
        }
        iVar4 = 0;
        if (*(char *)(param_1 + 0x234) == '\x06') {
          uVar10 = *(uint *)(param_1 + 0x28);
          if ((uVar10 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
            if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xb70)) goto code_r0x0c9905fc;
          }
          else {
            if (uVar8 <= uVar10) {
              uVar10 = uVar8;
            }
            func_0x0c595e30(*(int *)(param_1 + 0x24),pbVar6,uVar10);
            *(uint *)(param_1 + 0x28) = uVar10;
            if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xb70)) goto code_r0x0c9905fc;
          }
code_r0x0c990716:
          FUN_0c994db4();
          iVar4 = FUN_0c98fe14(param_1);
          if (iVar4 != 0) goto code_r0x0c9905fc;
          goto code_r0x0c990728;
        }
        if (*(char *)(param_1 + 0xb75) != '\x02') {
          if (*(char *)(param_1 + 0xb75) == '\x01') {
            func_0x0c595e30(pbVar6 + 2,pbVar6 + 3,uVar8 - 2);
            pbVar6 = *(byte **)(param_2 + 2);
            uVar8 = (uint)(ushort)(param_2[4] - 1U);
            param_2[4] = param_2[4] - 1U;
          }
          bVar1 = pbVar6[uVar8 - 1];
          uVar8 = FUN_0c990b38(pbVar6,uVar8 - 1 & 0xffff);
          iVar5 = *(int *)(param_2 + 2);
          bVar7 = *(byte *)(iVar5 + 1);
          if (bVar1 == uVar8) {
            if ((bVar7 & 0xcf) == 0x82) {
              if (*(char *)(param_1 + 0xb74) == '\0') {
                *(undefined1 *)(param_1 + 0xb74) = 1;
                *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_1 + 0xb6c);
                iVar5 = *(int *)(param_2 + 2);
                bVar7 = *(byte *)(iVar5 + 1);
              }
              else {
code_r0x0c9908ce:
                *(undefined1 *)(param_1 + 0xb74) = 0;
                iVar5 = *(int *)(param_2 + 2);
                bVar7 = *(byte *)(iVar5 + 1);
              }
            }
            else if ((bVar7 & 0xcf) == 0x81) {
              if (*(char *)(param_1 + 0xb74) != '\0') goto code_r0x0c9908ce;
              *(undefined1 *)(param_1 + 0xb74) = 1;
              *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_1 + 0xb6c);
              *(byte *)(param_1 + 0xb68) = ~*(byte *)(param_1 + 0xb68);
              iVar5 = *(int *)(param_2 + 2);
              bVar7 = *(byte *)(iVar5 + 1);
            }
          }
          if (bVar7 == 0xc0) goto code_r0x0c9904ec;
          if (((bVar7 != 0xe0) &&
              ((((int)((uint)bVar7 << 0x18) < 0 || (*(byte *)(iVar5 + 2) < 2)) ||
               (iVar5 = iVar5 + (uint)*(byte *)(iVar5 + 2), *(char *)(iVar5 + 1) != -0x70)))) ||
             (*(char *)(iVar5 + 2) != '\0')) goto code_r0x0c9907fc;
          if (*(uint *)(param_1 + 0xb70) < *(uint *)(param_1 + 0xc)) goto code_r0x0c990716;
          goto code_r0x0c9905fc;
        }
        bVar7 = *pbVar6;
        if (bVar7 == 0x40) {
          if (pbVar6[1] != 0) {
code_r0x0c99089a:
            if (pbVar6[3] != 0) goto code_r0x0c9907fc;
code_r0x0c9908a0:
            if (*(uint *)(param_1 + 0xb70) < *(uint *)(param_1 + 0xc)) goto code_r0x0c990716;
            goto code_r0x0c9905fc;
          }
          if (pbVar6[3] != 0) goto code_r0x0c9907fc;
        }
        else if (bVar7 == 0x60) {
          if (pbVar6[1] == 0) goto code_r0x0c9908a0;
        }
        else if ((bVar7 & 0xe0) != 0x60) goto code_r0x0c99089a;
        *(undefined1 *)(param_1 + 0x13) = 2;
      }
code_r0x0c99056a:
      iVar4 = FUN_0c991cb4(*(undefined4 *)(param_1 + 0x23c),0x9c4,&UNK_0c9908e5,param_1);
      if (iVar4 == 0) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x240) = 1;
      }
      else {
        uVar9 = 4;
      }
      *(undefined1 *)(param_1 + 0x13) = uVar9;
      iVar4 = FUN_0c994f84();
      if (iVar4 == 1) {
        iVar4 = param_1 + 0x268;
      }
      else {
        iVar4 = param_1 + 0x2e;
      }
      iVar4 = FUN_0c994d6c(iVar4,0x100,0xc990439,param_1);
      goto code_r0x0c990496;
    case 3:
      goto FUN_0c990672;
    case 4:
      goto FUN_0c990680;
    default:
      goto LAB_0c9908da;
    }
  }
  if (param_2 == (short *)0x0) {
    switch(uVar9) {
    case 0:
      goto FUN_0c99051a;
    case 1:
      goto FUN_0c990468;
    case 2:
      *(undefined2 *)(param_1 + 0x242) = 9;
      *(undefined1 *)(param_1 + 0x13) = 4;
    case 3:
      goto FUN_0c9905e0;
    case 4:
      goto FUN_0c9905ee;
    default:
      goto LAB_0c9908da;
    }
  }
  switch(uVar9) {
  case 0:
FUN_0c99051a:
    if (*(int *)(param_1 + 0x23c) == 0xffff) {
      iVar5 = FUN_0c991c3c(0);
      if (iVar5 != 0xffff) {
        *(int *)(param_1 + 0x23c) = iVar5;
        *(undefined1 *)(param_1 + 0x240) = 0;
        *(undefined2 *)(param_1 + 0x242) = 0;
        goto code_r0x0c990528;
      }
      *(undefined1 *)(param_1 + 0x13) = 1;
      if (*(char *)(param_1 + 0x10) != '\0') {
        iVar4 = 0xc;
        *(undefined1 *)(param_1 + 0x10) = 0;
        goto code_r0x0c990496;
      }
    }
    else {
code_r0x0c990528:
      *(undefined1 *)(param_1 + 0x13) = 1;
      if (*(char *)(param_1 + 0x10) != '\0') goto code_r0x0c990470;
    }
    if (iVar4 == 1) goto code_r0x0c990536;
    break;
  case 1:
FUN_0c990468:
    if (*(char *)(param_1 + 0x10) != '\0') goto code_r0x0c990470;
    break;
  case 2:
    if ((char)*param_2 == '\0') goto code_r0x0c99056a;
    *(undefined2 *)(param_1 + 0x242) = 9;
    *(undefined1 *)(param_1 + 0x13) = 4;
  case 3:
    if (*(char *)(param_1 + 0x240) == '\x01') {
      FUN_0c991d50(*(undefined4 *)(param_1 + 0x23c));
      *(undefined1 *)(param_1 + 0x240) = 0;
    }
    *(undefined1 *)(param_1 + 0x13) = 4;
code_r0x0c9904ba:
    if (*(short *)(param_1 + 0x242) == 9) {
code_r0x0c990752:
      *(undefined2 *)(param_1 + 0x242) = 0;
code_r0x0c990758:
      iVar4 = 9;
    }
    else {
      iVar4 = FUN_0c99009c(param_1,param_2);
      if (iVar4 == 0x6f) {
        iVar4 = FUN_0c991cb4(*(undefined4 *)(param_1 + 0x23c),0x32,&UNK_0c990941,param_1);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x240) = 1;
          *(undefined1 *)(param_1 + 0x13) = 3;
          return 0;
        }
        *(undefined1 *)(param_1 + 0x240) = 0;
        *(undefined1 *)(param_1 + 0x13) = 4;
      }
      else if ((*(int *)(param_1 + 0x254) != 0) && (iVar4 == 0)) {
        FUN_0c994db4();
        iVar4 = FUN_0c98fbc0(param_1);
        if (iVar4 != 0) {
          return iVar4;
        }
code_r0x0c990728:
        iVar4 = FUN_0c994f84();
        if (iVar4 == 1) {
          sVar3 = *(short *)(param_1 + 0x266);
          iVar4 = param_1 + 0x268;
        }
        else {
          sVar3 = *(short *)(param_1 + 0x2c);
          iVar4 = param_1 + 0x2e;
        }
        *(undefined1 *)(param_1 + 0x13) = 2;
        iVar5 = iRam2011e200;
        if (iRam2011e200 == 0) {
          return 0x131;
        }
        if (((*(int *)(iRam2011e200 + 0x38) != 0) && (iVar4 != 0)) && (sVar3 != 0)) {
          if (*(char *)(iRam2011e200 + 0x25) != '\0') {
            return 0x16f;
          }
          *(int *)(iRam2011e200 + 0x30) = iVar4;
          *(undefined4 *)(iVar5 + 0x28) = 0xc990439;
          *(int *)(iVar5 + 0x2c) = param_1;
          *(short *)(iVar5 + 0x34) = sVar3;
          *(undefined1 *)(iVar5 + 0x25) = 1;
          if (*(char *)(iVar5 + 9) == '\0') {
            uRam200ec114 = *(undefined1 *)(iVar5 + 10);
            *(undefined1 *)(iVar5 + 0xb) = 0;
          }
          *(undefined1 *)(iVar5 + 0x24) = 1;
          FUN_0c991860(*(undefined4 *)(iVar5 + 0x48));
          return 0xd;
        }
        return 0x101;
      }
      if ((iVar4 - 0x6eU & 0xffff) < 2) {
        return iVar4;
      }
      if (iVar4 == 0x6d) {
code_r0x0c9904ec:
        FUN_0c994db4();
        *(undefined1 *)(param_1 + 0x13) = 1;
        *(undefined1 *)(param_1 + 0xb68) = 0;
        *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_1 + 0xb6c);
        uStack_1c = 0xba00e05a;
        iVar4 = FUN_0c994d0c(&uStack_1c,4,0xc990439,param_1);
        if (iVar4 == 0xd) {
          return 0xd;
        }
      }
    }
code_r0x0c9905fc:
    *(undefined1 *)(param_1 + 0x260) = 0;
    FUN_0c994db4();
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar5 = FUN_0c991dbc(*(undefined4 *)(param_1 + 0x23c));
    *(undefined4 *)(param_1 + 0x23c) = 0xffff;
    *(undefined1 *)(param_1 + 0x240) = 0;
    *(undefined2 *)(param_1 + 0x242) = 0;
    if (*(code **)(param_1 + 0x14) == (code *)0x0) {
      return iVar5;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c99063e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x18),iVar4,param_1 + 0x24);
    return iVar4;
  case 4:
    goto code_r0x0c9904ba;
  default:
LAB_0c9908da:
    *(undefined2 *)(param_1 + 0x11) = 0;
    return iVar4;
  }
  iVar4 = FUN_0c98fbc0(param_1);
  if (iVar4 == 0) {
code_r0x0c990474:
    *(undefined1 *)(param_1 + 0x13) = 2;
    iVar4 = FUN_0c994f84();
    if (iVar4 == 1) {
      uVar2 = *(undefined2 *)(param_1 + 0x266);
      iVar4 = param_1 + 0x268;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 0x2c);
      iVar4 = param_1 + 0x2e;
    }
    iVar4 = FUN_0c994d0c(iVar4,uVar2,0xc990439,param_1);
  }
code_r0x0c990496:
  *(short *)(param_1 + 0x230) = (short)iVar4;
  return iVar4;
FUN_0c9907b6:
  if (*(char *)(param_1 + 0x10) == '\0') {
code_r0x0c990536:
    iVar4 = FUN_0c98fe14(param_1);
    if (iVar4 != 0) goto code_r0x0c990496;
  }
  else {
code_r0x0c990470:
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  goto code_r0x0c990474;
FUN_0c9905e0:
  if (*(char *)(param_1 + 0x240) == '\x01') {
    FUN_0c991d50(*(undefined4 *)(param_1 + 0x23c));
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  *(undefined1 *)(param_1 + 0x13) = 4;
FUN_0c9905ee:
  if (*(short *)(param_1 + 0x242) != 9) {
code_r0x0c9905f8:
    iVar4 = 0x901;
    goto code_r0x0c9905fc;
  }
  goto code_r0x0c990752;
}


