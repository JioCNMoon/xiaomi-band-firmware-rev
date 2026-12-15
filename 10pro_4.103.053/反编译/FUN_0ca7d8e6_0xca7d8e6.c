// FUN_0ca7d8e6 @ 0xca7d8e6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca719a8) */
/* WARNING: Removing unreachable block (ram,0x0ca719b6) */

int FUN_0ca7d8e6(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined1 auStack_34 [16];
  
  pbVar11 = (byte *)*param_3;
  pbVar13 = pbVar11 + 1;
  *param_3 = pbVar13;
  uVar9 = (uint)*pbVar11;
  if (uVar9 == 0) {
    return -0x4f80;
  }
  if (param_4 - 1U < uVar9) {
    return -0x4f80;
  }
  pcVar14 = param_1 + 4;
  *param_3 = pbVar13 + uVar9;
  uVar3 = FUN_0ca71b14(pcVar14);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (uVar9 != uVar3) {
      return -0x4f80;
    }
    iVar4 = FUN_0ca71b28(param_2,pbVar13,uVar9);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0ca7177c(param_2 + 0xc);
    if ((*param_1 == '\t') && (iVar4 = FUN_0ca71a1c(param_2,uVar9 * 8 + -1,0), iVar4 != 0)) {
      return iVar4;
    }
    iVar4 = FUN_0ca71988(param_2 + 0x18,1);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
    if (pbVar11[1] != 0) {
      return -0x4f80;
    }
  }
  else if (pbVar11[1] != 0) {
    uVar8 = uVar3 + 1;
    if (uVar9 < uVar8) {
      return -0x4f80;
    }
    iVar4 = FUN_0ca71be0(param_2,pbVar11 + 2,uVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0ca71988(param_2 + 0x18,1);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar12 = (uint)pbVar11[1];
    if (uVar12 == 4) {
      if (uVar9 != uVar3 * 2 + 1) {
        return -0x4f80;
      }
      puVar5 = (undefined4 *)(param_2 + 0xc);
      uVar9 = uVar3 & 3;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      uVar9 = uVar9 + (uVar3 >> 2);
      iVar4 = *(int *)(param_2 + 0x14);
      if (uVar9 == 0) {
        if (iVar4 != 0) {
          FUN_0ca87d4c(iVar4,*(int *)(param_2 + 0x10) << 2);
          FUN_0ca57f88(*(undefined4 *)(param_2 + 0x14));
        }
        puVar1 = (uint *)0x0;
        *puVar5 = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      else if (uVar9 == *(uint *)(param_2 + 0x10)) {
        func_0x0cbbb510(iVar4,0,uVar9 * 4);
        uVar9 = *(uint *)(param_2 + 0x10);
        puVar1 = *(uint **)(param_2 + 0x14);
        *puVar5 = 1;
      }
      else {
        if (iVar4 != 0) {
          FUN_0ca87d4c(iVar4,*(uint *)(param_2 + 0x10) << 2);
          FUN_0ca57f88(*(undefined4 *)(param_2 + 0x14));
        }
        *puVar5 = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        if ((10000 < uVar9) || (puVar1 = (uint *)ps_record_2(uVar9,4), puVar1 == (uint *)0x0)) {
          return -0x10;
        }
        *(uint *)(param_2 + 0x10) = uVar9;
        *(uint **)(param_2 + 0x14) = puVar1;
      }
      uVar12 = uVar3 & 3;
      if (uVar12 != 0) {
        uVar12 = 1;
      }
      if (uVar9 < uVar12 + (uVar3 >> 2)) {
        iVar4 = -8;
      }
      else {
        if (uVar9 != 0) {
          iVar4 = uVar9 * 4;
          func_0x0cbbb510(puVar1,0,iVar4);
          if (uVar3 != 0) {
            func_0x0cbbb388((iVar4 - uVar3) + (int)puVar1,pbVar13 + uVar8,uVar3);
          }
          puVar6 = puVar1 + (uVar9 - 1);
          if (!CARRY4((uint)puVar1,iVar4 - 4)) {
            do {
              uVar3 = *puVar1;
              uVar9 = *puVar6;
              puVar2 = puVar1 + 1;
              *puVar1 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18;
              puVar7 = puVar6 + -1;
              *puVar6 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
              puVar1 = puVar2;
              puVar6 = puVar7;
            } while (puVar2 <= puVar7);
          }
        }
        iVar4 = 0;
      }
      return iVar4;
    }
    if (1 < uVar12 - 2) {
      return -0x4f80;
    }
    if (uVar9 != uVar8) {
      return -0x4f80;
    }
    iVar4 = FUN_0ca719ec(pcVar14,0);
    iVar10 = param_2 + 0xc;
    if (iVar4 != 1) {
      return -0x4e80;
    }
    iVar4 = FUN_0ca719ec(pcVar14,1);
    if (iVar4 != 1) {
      return -0x4e80;
    }
    FUN_0ca71764(auStack_34);
    iVar4 = FUN_0ca7bd70(param_1,iVar10,param_2);
    if ((((iVar4 == 0) && (iVar4 = FUN_0ca7243c(auStack_34,pcVar14,1), iVar4 == 0)) &&
        (iVar4 = FUN_0ca71dcc(auStack_34,2), iVar4 == 0)) &&
       ((iVar4 = FUN_0ca72fe8(iVar10,iVar10,auStack_34,pcVar14,0), iVar4 == 0 &&
        (uVar9 = FUN_0ca719ec(iVar10), (uVar12 & 1) != uVar9)))) {
      iVar4 = FUN_0ca723cc(iVar10,pcVar14,iVar10);
    }
    FUN_0ca7177c(auStack_34);
    return iVar4;
  }
  if (uVar9 != 1) {
    return -0x4f80;
  }
  iVar4 = FUN_0ca71988(param_2,1);
  if (iVar4 == 0) {
    iVar4 = FUN_0ca71988(param_2 + 0xc,1);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (*(int *)(param_2 + 0x1c) == 0) {
      iVar4 = ps_record_2(1,4);
      if (iVar4 == 0) {
        return -0x10;
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        FUN_0ca87d4c(*(int *)(param_2 + 0x20),0);
        FUN_0ca57f88(*(undefined4 *)(param_2 + 0x20));
      }
      iVar10 = 4;
      *(undefined4 *)(param_2 + 0x1c) = 1;
      *(int *)(param_2 + 0x20) = iVar4;
    }
    else {
      iVar4 = *(int *)(param_2 + 0x20);
      iVar10 = *(int *)(param_2 + 0x1c) << 2;
    }
    func_0x0cbbb510(iVar4,0,iVar10);
    **(undefined4 **)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x18) = 1;
    return 0;
  }
  return iVar4;
}


