// FUN_0ca7d702 @ 0xca7d702  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca719a8) */
/* WARNING: Removing unreachable block (ram,0x0ca719b6) */

int FUN_0ca7d702(char *param_1,int param_2,byte *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 auStack_34 [16];
  
  pcVar11 = param_1 + 4;
  uVar3 = FUN_0ca71b14(pcVar11);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (param_4 != uVar3) {
      return -0x4f80;
    }
    iVar4 = FUN_0ca71b28(param_2,param_3,param_4);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0ca7177c(param_2 + 0xc);
    if ((*param_1 == '\t') && (iVar4 = FUN_0ca71a1c(param_2,param_4 * 8 + -1,0), iVar4 != 0)) {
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
  }
  if (*param_3 == 0) {
    if (param_4 == 1) {
      iVar4 = FUN_0ca71988(param_2,1);
      if (iVar4 != 0) {
        return iVar4;
      }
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
        iVar6 = 4;
        *(undefined4 *)(param_2 + 0x1c) = 1;
        *(int *)(param_2 + 0x20) = iVar4;
      }
      else {
        iVar4 = *(int *)(param_2 + 0x20);
        iVar6 = *(int *)(param_2 + 0x1c) << 2;
      }
      func_0x0cbbb510(iVar4,0,iVar6);
      **(undefined4 **)(param_2 + 0x20) = 0;
      *(undefined4 *)(param_2 + 0x18) = 1;
      return 0;
    }
  }
  else {
    uVar12 = uVar3 + 1;
    if (uVar12 <= param_4) {
      iVar4 = FUN_0ca71be0(param_2,param_3 + 1,uVar3);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0ca71988(param_2 + 0x18,1);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar10 = (uint)*param_3;
      if (uVar10 == 4) {
        if (uVar3 * 2 + 1 == param_4) {
          puVar5 = (undefined4 *)(param_2 + 0xc);
          uVar10 = uVar3 & 3;
          if (uVar10 != 0) {
            uVar10 = 1;
          }
          uVar10 = uVar10 + (uVar3 >> 2);
          iVar4 = *(int *)(param_2 + 0x14);
          if (uVar10 == 0) {
            if (iVar4 != 0) {
              FUN_0ca87d4c(iVar4,*(int *)(param_2 + 0x10) << 2);
              FUN_0ca57f88(*(undefined4 *)(param_2 + 0x14));
            }
            puVar1 = (uint *)0x0;
            *puVar5 = 1;
            *(undefined4 *)(param_2 + 0x10) = 0;
            *(undefined4 *)(param_2 + 0x14) = 0;
          }
          else if (uVar10 == *(uint *)(param_2 + 0x10)) {
            func_0x0cbbb510(iVar4,0,uVar10 * 4);
            uVar10 = *(uint *)(param_2 + 0x10);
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
            if ((10000 < uVar10) || (puVar1 = (uint *)ps_record_2(uVar10,4), puVar1 == (uint *)0x0))
            {
              return -0x10;
            }
            *(uint *)(param_2 + 0x10) = uVar10;
            *(uint **)(param_2 + 0x14) = puVar1;
          }
          uVar7 = uVar3 & 3;
          if (uVar7 != 0) {
            uVar7 = 1;
          }
          if (uVar10 < uVar7 + (uVar3 >> 2)) {
            iVar4 = -8;
          }
          else {
            if (uVar10 != 0) {
              iVar4 = uVar10 * 4;
              func_0x0cbbb510(puVar1,0,iVar4);
              if (uVar3 != 0) {
                func_0x0cbbb388((iVar4 - uVar3) + (int)puVar1,param_3 + uVar12,uVar3);
              }
              puVar8 = puVar1 + (uVar10 - 1);
              if (!CARRY4((uint)puVar1,iVar4 - 4)) {
                do {
                  uVar12 = *puVar1;
                  uVar3 = *puVar8;
                  puVar2 = puVar1 + 1;
                  *puVar1 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
                  puVar9 = puVar8 + -1;
                  *puVar8 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                  puVar1 = puVar2;
                  puVar8 = puVar9;
                } while (puVar2 <= puVar9);
              }
            }
            iVar4 = 0;
          }
          return iVar4;
        }
      }
      else if ((uVar10 - 2 < 2) && (uVar12 == param_4)) {
        iVar4 = FUN_0ca719ec(pcVar11);
        iVar6 = param_2 + 0xc;
        if ((iVar4 == 1) && (iVar4 = FUN_0ca719ec(pcVar11,1), iVar4 == 1)) {
          FUN_0ca71764(auStack_34);
          iVar4 = FUN_0ca7bd70(param_1,iVar6,param_2);
          if ((((iVar4 == 0) && (iVar4 = FUN_0ca7243c(auStack_34,pcVar11,1), iVar4 == 0)) &&
              (iVar4 = FUN_0ca71dcc(auStack_34,2), iVar4 == 0)) &&
             ((iVar4 = FUN_0ca72fe8(iVar6,iVar6,auStack_34,pcVar11,0), iVar4 == 0 &&
              (uVar3 = FUN_0ca719ec(iVar6), (uVar10 & 1) != uVar3)))) {
            iVar4 = FUN_0ca723cc(iVar6,pcVar11,iVar6);
          }
          FUN_0ca7177c(auStack_34);
          return iVar4;
        }
        return -0x4e80;
      }
    }
  }
  return -0x4f80;
}


