// FUN_0ca5a6b8 @ 0xca5a6b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2865c) */
/* WARNING: Removing unreachable block (ram,0x0ca28660) */
/* WARNING: Removing unreachable block (ram,0x0ca28672) */
/* WARNING: Removing unreachable block (ram,0x0ca28676) */
/* WARNING: Removing unreachable block (ram,0x0ca28680) */
/* WARNING: Removing unreachable block (ram,0x0ca28686) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0ca5a6b8(uint param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  uint *puVar10;
  int unaff_r6;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined4 *apuStack_34 [2];
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  
  if (param_3 != 0) {
    iVar9 = *(int *)(param_1 + 4);
    apuStack_34[0] = param_2;
    if (*(char *)(iVar9 + 0x35) == '\x02') {
      iVar9 = FUN_0ca285f4(iVar9 + 0x38,param_2,1);
      return iVar9;
    }
    if (*(char *)(iVar9 + 0x37) == '\x02') {
      puVar10 = (uint *)(iVar9 + 0x100);
      bVar13 = *puVar10 == 0x7fffffff;
      if (bVar13) {
        bVar1 = (bool)hasExclusiveAccess(puVar10);
        param_1 = 1;
        if (bVar1) {
          param_1 = 0;
          *puVar10 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      puStack_2c = param_2;
      if (bVar13) {
        bVar13 = param_1 == 0;
      }
      while (((!bVar13 && (param_1 = FUN_0ca67ca8(puVar10), (int)param_1 < 0)) &&
             ((param_1 == 0xfffffffc || (param_1 == 0xffffff83))))) {
        bVar13 = *puVar10 == 0x7fffffff;
        if (bVar13) {
          bVar13 = (bool)hasExclusiveAccess(puVar10);
          if (bVar13) {
            *puVar10 = *(uint *)(iRam200b8060 + 0x34);
          }
          param_1 = (uint)!bVar13;
          bVar13 = param_1 == 0;
        }
      }
      if (*(int *)(iVar9 + 400) == 0) {
        iVar2 = 400;
        iVar8 = 0;
      }
      else {
        if (*(int *)(iVar9 + 0x194) != 0) {
          ExclusiveAccess(puVar10);
          bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
          if (!bVar13) {
            *puVar10 = 0x7fffffff;
            param_1 = 0;
          }
          if (bVar13 || param_1 != 0) {
            FUN_0ca67ffc(puVar10);
          }
          puStack_2c[5] = 0;
          return -0x10;
        }
        iVar2 = 0x194;
        iVar8 = 1;
      }
      *(undefined4 **)(iVar9 + (iVar8 + 100) * 4) = puStack_2c;
      puStack_2c[5] = iVar2 + iVar9;
      ExclusiveAccess(puVar10);
      bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
      if (!bVar13) {
        *puVar10 = 0x7fffffff;
        param_1 = 0;
      }
      if (bVar13 || param_1 != 0) {
        FUN_0ca67ffc(puVar10);
      }
      if (*(char *)(iVar9 + 0x37) == '\x02') {
        if (*(int *)(iVar9 + 0x1fc) != 0) {
          FUN_0ca28594(&puStack_2c,1);
          return 0;
        }
        return 0;
      }
      return 0;
    }
    if (*(char *)(iVar9 + 0x37) != '\x05') {
      uVar4 = param_2[1] & 5;
      if (uVar4 == 4) {
        if (*(int *)(iVar9 + 0x68) != 0) {
          iVar9 = FUN_0ca285f4(iVar9 + 0x58,param_2,1);
          return iVar9;
        }
        param_2[5] = 0;
        goto LAB_0ca5ac60;
      }
      if (uVar4 != 5) {
        if (uVar4 != 1) {
          return 0;
        }
        if (*(int *)(iVar9 + 0x48) != 0) {
          iVar9 = FUN_0ca285f4(iVar9 + 0x38);
          return iVar9;
        }
        param_2[5] = 0;
        goto LAB_0ca5ac60;
      }
      if ((*(int *)(iVar9 + 0x48) != 0) && (*(int *)(iVar9 + 0x68) != 0)) {
        puVar10 = (uint *)(iVar9 + 0x100);
        do {
          bVar13 = *puVar10 == 0x7fffffff;
          if (bVar13) {
            bVar13 = (bool)hasExclusiveAccess(puVar10);
            if (bVar13) {
              *puVar10 = *(uint *)(iRam200b8060 + 0x34);
            }
            param_1 = (uint)!bVar13;
            bVar13 = param_1 == 0;
          }
        } while (((!bVar13) && (param_1 = FUN_0ca67ca8(puVar10), (int)param_1 < 0)) &&
                ((param_1 == 0xfffffffc || (param_1 == 0xffffff83))));
        if (*(int *)(iVar9 + 0x198) == 0) {
          puVar11 = (undefined4 *)(iVar9 + 0x198);
        }
        else {
          puVar11 = (undefined4 *)(iVar9 + 0x1c8);
          if (*(int *)(iVar9 + 0x1c8) != 0) {
            ExclusiveAccess(puVar10);
            bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
            if (!bVar13) {
              *puVar10 = 0x7fffffff;
              param_1 = 0;
            }
            if (bVar13 || param_1 != 0) {
              FUN_0ca67ffc(puVar10);
            }
            return -0xc;
          }
        }
        uVar3 = apuStack_34[0][1];
        uVar5 = apuStack_34[0][2];
        uVar7 = apuStack_34[0][3];
        *puVar11 = *apuStack_34[0];
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar7;
        uVar3 = apuStack_34[0][5];
        puVar11[4] = apuStack_34[0][4];
        puVar11[5] = uVar3;
        *puVar11 = 1;
        puVar11[4] = &UNK_0ca5ab59;
        puVar11[3] = apuStack_34[0];
        puVar11[1] = puVar11[1] & 0xfffffffb;
        uVar3 = apuStack_34[0][1];
        uVar5 = apuStack_34[0][2];
        uVar7 = apuStack_34[0][3];
        puVar11[6] = *apuStack_34[0];
        puVar11[7] = uVar3;
        puVar11[8] = uVar5;
        puVar11[9] = uVar7;
        iVar2 = apuStack_34[0][4];
        uVar3 = apuStack_34[0][5];
        puVar11[10] = iVar2;
        puVar11[0xb] = uVar3;
        puVar11[6] = 0;
        puVar11[10] = &UNK_0ca5ab59;
        puVar11[9] = apuStack_34[0];
        puVar11[7] = puVar11[7] & 0xfffffffe;
        ExclusiveAccess(puVar10);
        bVar13 = *puVar10 != (*puVar10 & 0x7fffffff);
        if (!bVar13) {
          *puVar10 = 0x7fffffff;
          iVar2 = 0;
        }
        if (bVar13 || iVar2 != 0) {
          FUN_0ca67ffc(puVar10);
        }
        iVar2 = FUN_0ca285f4(iVar9 + 0x38,puVar11,1);
        if (-1 < iVar2) {
          iVar2 = FUN_0ca285f4(iVar9 + 0x58,puVar11 + 6,1);
          if (-1 < iVar2) {
            apuStack_34[0][5] = puVar11;
            return iVar2;
          }
          FUN_0ca285f4(iVar9 + 0x38,puVar11,0);
        }
        *puVar11 = 0;
        apuStack_34[0][5] = 0;
        goto LAB_0ca5ac60;
      }
    }
    param_2[5] = 0;
LAB_0ca5ac60:
    FUN_0ca28594(apuStack_34,1,8);
    return 0;
  }
  iVar9 = *(int *)(param_1 + 4);
  if (*(char *)(iVar9 + 0x35) == '\x02') {
LAB_0ca5af18:
    iVar2 = 0x38;
  }
  else {
    if (*(char *)(iVar9 + 0x37) == '\x02') {
      puVar11 = (undefined4 *)param_2[5];
      puVar10 = (uint *)(iVar9 + 0x100);
      uVar12 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *puVar10;
      bVar13 = uVar4 == 0x7fffffff;
      if (!bVar13) goto LAB_0ca5af9c;
      while( true ) {
        bVar13 = (bool)hasExclusiveAccess(puVar10);
        if (bVar13) {
          *puVar10 = uVar12;
        }
LAB_0ca5af9c:
        if (bVar13) break;
        while( true ) {
          uVar4 = FUN_0ca67ca8(puVar10);
          if ((-1 < (int)uVar4) || ((uVar4 != 0xfffffffc && (uVar4 != 0xffffff83))))
          goto LAB_0ca5af9e;
          uVar12 = *(uint *)(iRam200b8060 + 0x34);
          uVar4 = *puVar10;
          if (uVar4 == 0x7fffffff) break;
          if (uVar4 == 0x7fffffff) goto LAB_0ca5af9e;
        }
      }
LAB_0ca5af9e:
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 0;
        param_2[5] = 0;
      }
      ExclusiveAccess(puVar10);
      bVar13 = *puVar10 == (*puVar10 & 0x7fffffff);
      if (bVar13) {
        *puVar10 = 0x7fffffff;
        uVar4 = 0;
      }
      if (!bVar13 || uVar4 != 0) {
        FUN_0ca67ffc(puVar10);
      }
      return 0;
    }
    if (*(char *)(iVar9 + 0x37) == '\x05') {
      return 0;
    }
    uVar4 = param_2[1] & 5;
    if (uVar4 != 4) {
      if (uVar4 == 5) {
        puVar11 = (undefined4 *)param_2[5];
        if (puVar11 != (undefined4 *)0x0) {
          iVar2 = FUN_0ca285f4(iVar9 + 0x38,puVar11,0);
          iVar9 = FUN_0ca285f4(iVar9 + 0x58,puVar11 + 6,0);
          uVar12 = puVar11[2];
          uVar4 = puVar11[8];
          param_2[5] = 0;
          if (-1 < iVar9) {
            iVar9 = iVar2;
          }
          param_2[2] = param_2[2] | uVar4 | uVar12;
          *puVar11 = 0;
          return iVar9;
        }
        return 0;
      }
      if (uVar4 != 1) {
        return 0;
      }
      if (param_2[5] == 0) {
        return 0;
      }
      goto LAB_0ca5af18;
    }
    if (param_2[5] == 0) {
      return 0;
    }
    iVar2 = 0x58;
  }
  if (iVar9 + iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf9f60,0x142,0,param_4);
  }
  else {
    unaff_r6 = *(int *)(iVar9 + iVar2 + 0x10);
    if (unaff_r6 == 0) {
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      param_2[2] = param_2[2] & 0xfffffffb | 0x18;
      if ((code *)param_2[4] == (code *)0x0) {
        return 0;
      }
      (*(code *)param_2[4])(param_2);
      return 0;
    }
    uVar4 = (uint)*(ushort *)(unaff_r6 + 0x10);
    uVar12 = uVar4 & 0xf;
    if ((int)((0x622U >> uVar12) << 0x1f) < 0) {
      if (*(int *)(unaff_r6 + 0x14) == 0) goto joined_r0x0ca28656;
      pcVar6 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
    }
    else {
      if (uVar12 != 3) {
        if ((uVar4 & 0xe) == 2) {
          return 0;
        }
        if (uVar12 == 7) {
          return 0;
        }
        return -0x26;
      }
      if (*(int *)(unaff_r6 + 0x14) == 0) goto joined_r0x0ca28656;
      pcVar6 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
    }
    if (pcVar6 == (code *)0x0) {
joined_r0x0ca28656:
      if ((uVar4 & 0xe) == 2) {
        return 0;
      }
      return -0x26;
    }
    unaff_r4 = (*pcVar6)();
    if (-1 < unaff_r4) {
      return unaff_r4;
    }
  }
  uStack_28 = *(undefined4 *)(*(int *)(unaff_r6 + 0x14) + 0x1c);
  FUN_0ca4ef40(0xa03,0,0x2ccf9f80,0x2ce2733c);
  return unaff_r4;
}


