// FUN_0c9f0314 @ 0xc9f0314  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f0488) */

int FUN_0c9f0314(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_130 [16];
  int iStack_120;
  undefined1 auStack_110 [232];
  undefined4 uStack_28;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (param_2 < 0x2c1a) {
    if (param_2 < 0x2c01) {
      if (param_2 == 0x1802) {
        *(uint **)(iVar6 + 0x138) = param_3;
        return 0;
      }
      if (param_2 == 0x1806) {
        if (param_3 != (uint *)0x0) {
          *param_3 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x44) + 4) + 4);
          return 0;
        }
        return -0x16;
      }
      if (param_2 != 0x306) {
        return -0x19;
      }
      if (param_3 != (uint *)0x0) {
        uVar2 = FUN_0c9ef464(iVar1,*(undefined4 *)(iVar6 + 0x14));
        *param_3 = uVar2;
        return 0;
      }
      return -0x16;
    }
    switch(param_2) {
    case 0x2c01:
      iVar6 = *(int *)(iVar1 + 0x44);
      iVar5 = *(int *)(iVar6 + 4);
      puVar7 = (uint *)(iVar5 + 0x80);
      uVar2 = *puVar7;
      do {
        uVar8 = *(uint *)(iVar5 + 0x44) & 0xffffff;
        uVar4 = *(uint *)(*(int *)(iVar6 + 4) + 8);
        uVar10 = uVar2 & 0xffffff;
        uVar3 = (uVar8 + uVar4) - uVar10;
        if (uVar4 != 0x1000000) {
          uVar8 = uVar3 / uVar4;
          uVar3 = uVar3 - uVar4 * uVar8;
        }
        else {
          uVar8 = uVar8 - uVar10;
        }
        if (uVar4 == 0x1000000) {
          uVar3 = uVar8 & 0xffffff;
        }
        if (*(uint *)(iVar5 + 4) < uVar3) goto LAB_0c9f0474;
        uVar9 = (uVar2 & 0xff000000) + 0x1000000;
        uVar8 = uVar3;
        if (0xffffff < uVar3) {
          uVar8 = 0x1000000;
        }
        if (uVar3 == 0) goto LAB_0c9f0474;
        uVar10 = uVar10 + uVar8;
        if (uVar4 == 0x1000000) {
          do {
            ExclusiveAccess(puVar7);
            uVar3 = *puVar7;
            bVar11 = uVar3 == uVar2;
            if (!bVar11) goto LAB_0c9f0436;
            bVar11 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar11);
          *puVar7 = uVar10 & 0xffffff | uVar9;
        }
        else {
          do {
            ExclusiveAccess(puVar7);
            uVar3 = *puVar7;
            bVar11 = uVar3 == uVar2;
            if (!bVar11) goto LAB_0c9f0436;
            bVar11 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar11);
          *puVar7 = uVar10 - uVar4 * (uVar10 / uVar4) & 0xffffff | uVar9;
        }
LAB_0c9f0436:
        uVar2 = uVar3;
      } while (!bVar11);
      puVar7 = (uint *)(*(int *)(iVar6 + 4) + 0x84);
      uVar2 = *puVar7;
      do {
        uVar4 = (uVar2 >> 0x18) + 1 & 0xff;
        uVar10 = *(uint *)(*(int *)(iVar6 + 4) + 0x80);
        uVar3 = uVar2;
        if (uVar4 == uVar10 >> 0x18) {
          uVar3 = uVar10;
        }
        bVar11 = *puVar7 != uVar2;
        uVar2 = *puVar7;
      } while (bVar11);
      *puVar7 = uVar3 & 0xffffff | uVar4 << 0x18;
LAB_0c9f0474:
      if (*(int *)(iVar1 + 0x40) == 2) {
        *(int *)(iVar1 + 0x40) = 0;
      }
      break;
    case 0x2c02:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      *param_3 = *(uint *)(iVar1 + 0x40);
      break;
    case 0x2c03:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      *(uint *)(iVar1 + 0x40) = *param_3;
      break;
    case 0x2c04:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      *param_3 = (uint)*(byte *)(iVar6 + 0x18);
      break;
    case 0x2c05:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      *(bool *)(iVar6 + 0x18) = param_3 == (uint *)0x1;
      break;
    default:
      goto LAB_0c9f0376;
    case 0x2c0f:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      FUN_0ca42538(iVar1 + 0x50,param_3,param_3 + 1);
      break;
    case 0x2c10:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      FUN_0ca42500(iVar1 + 0x50,*param_3,param_3[1]);
      break;
    case 0x2c13:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      uVar2 = *param_3;
      if (uVar2 == 0) {
        return -0x16;
      }
      uVar3 = param_3[1];
      if (uVar3 == 0) {
        return -0x16;
      }
      uVar10 = param_3[2];
      iVar1 = FUN_0ca57ffc(0x40,uVar3);
      if (iVar1 != 0) {
        uStack_28 = 1;
        iVar6 = FUN_0c9f00ec(uVar2,iVar1,uVar3,(char)uVar10);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0x4c) = 1;
          return 0;
        }
        FUN_0ca57f88(iVar1);
      }
      return -0xc;
    case 0x2c14:
      if (param_3 == (uint *)0x0) {
        return -0x16;
      }
      FUN_0ca46938(auStack_110,0x100,0x2ccf7618,param_3);
      iVar1 = FUN_0ca28204(auStack_130,auStack_110,1);
      if (-1 < iVar1) {
        iVar1 = *(int *)(iStack_120 + 0x20);
        FUN_0ca265b8(auStack_130);
        if (iVar1 != 0) {
          FUN_0c9ef3dc(iVar1);
          iVar6 = *(int *)(iVar1 + 0x48) + -1;
          *(int *)(iVar1 + 0x48) = iVar6;
          if (iVar6 == 0) {
            if (*(char *)(iVar1 + 0x4c) != '\0') {
              FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 4));
            }
            if (iVar1 != 0x200ee208) {
              FUN_0ca57f88(iVar1);
            }
          }
        }
        iVar1 = 0;
      }
      return iVar1;
    case 0x2c19:
      iVar5 = *(int *)(iVar1 + 0x44);
      iVar1 = *(int *)(iVar5 + 4);
      uVar3 = *(uint *)(iVar1 + 8);
      uVar2 = *(uint *)(iVar1 + 0x84) & 0xffffff;
      if (uVar3 == 0x1000000) {
        uVar2 = *(int *)(iVar6 + 0x14) - uVar2;
        if ((int)(uVar2 * 0x100) < 0) {
          return 0;
        }
        uVar2 = uVar2 & 0xffffff;
      }
      else {
        uVar2 = (*(int *)(iVar6 + 0x14) + uVar3) - uVar2;
        uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
        if (uVar3 >> 1 <= uVar2) {
          return 0;
        }
      }
      if (uVar2 != 0) {
        puVar7 = (uint *)(iVar1 + 0x80);
        uVar3 = *puVar7;
        do {
          uVar8 = *(uint *)(iVar1 + 0x44) & 0xffffff;
          uVar9 = *(uint *)(*(int *)(iVar5 + 4) + 8);
          uVar4 = uVar3 & 0xffffff;
          uVar10 = (uVar8 + uVar9) - uVar4;
          if (uVar9 == 0x1000000) {
            uVar10 = uVar8 - uVar4 & 0xffffff;
          }
          else {
            uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
          }
          if (*(uint *)(iVar1 + 4) < uVar10) {
            return 0;
          }
          if (uVar2 <= uVar10) {
            uVar10 = uVar2;
          }
          uVar8 = (uVar3 & 0xff000000) + 0x1000000;
          uVar4 = uVar4 + uVar10;
          if (uVar10 == 0) {
            return 0;
          }
          if (uVar9 == 0x1000000) {
            do {
              ExclusiveAccess(puVar7);
              uVar10 = *puVar7;
              bVar11 = uVar10 == uVar3;
              if (!bVar11) goto LAB_0c9f05fa;
              bVar11 = (bool)hasExclusiveAccess(puVar7);
            } while (!bVar11);
            *puVar7 = uVar4 & 0xffffff | uVar8;
          }
          else {
            do {
              ExclusiveAccess(puVar7);
              uVar10 = *puVar7;
              bVar11 = uVar10 == uVar3;
              if (!bVar11) goto LAB_0c9f05fa;
              bVar11 = (bool)hasExclusiveAccess(puVar7);
            } while (!bVar11);
            *puVar7 = uVar4 - uVar9 * (uVar4 / uVar9) & 0xffffff | uVar8;
          }
LAB_0c9f05fa:
          uVar3 = uVar10;
        } while (!bVar11);
        puVar7 = (uint *)(*(int *)(iVar5 + 4) + 0x84);
        uVar2 = *puVar7;
        do {
          uVar4 = (uVar2 >> 0x18) + 1 & 0xff;
          uVar10 = *(uint *)(*(int *)(iVar5 + 4) + 0x80);
          uVar3 = uVar2;
          if (uVar4 == uVar10 >> 0x18) {
            uVar3 = uVar10;
          }
          bVar11 = *puVar7 != uVar2;
          uVar2 = *puVar7;
        } while (bVar11);
        *puVar7 = uVar3 & 0xffffff | uVar4 << 0x18;
      }
    }
    return 0;
  }
LAB_0c9f0376:
  return -0x19;
}


