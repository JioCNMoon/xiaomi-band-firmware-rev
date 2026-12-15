// FUN_0ca5aff4 @ 0xca5aff4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca5aff4(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  
  psVar5 = (short *)*param_2;
  iVar14 = param_2[3];
  piVar13 = (int *)param_2[2];
  cVar1 = *(char *)(param_1 + 1);
  if (psVar5 == (short *)0x0) {
    if (cVar1 == '\x01') {
      iVar8 = *(int *)(param_1 + 4);
      if (piVar13 == (int *)0x0) {
        FUN_0ca3dfe4(0x2ccfe08c,0x146,0);
        return 0xfffffff2;
      }
      if (*(char *)(iVar8 + 0x37) != '\x04') {
        return 0xffffff95;
      }
      if (*(int *)(iVar8 + 0x68) == 0) {
        return 0xffffffe0;
      }
      piVar12 = piVar13 + iVar14 * 2;
      if (piVar13 == piVar12) {
        uVar6 = 0xffffffea;
      }
      else {
        uVar10 = 0;
        do {
          iVar14 = *piVar13;
          uVar9 = piVar13[1];
          if (uVar9 == 0) {
LAB_0ca5a14c:
            uVar6 = 0;
          }
          else {
            uVar7 = 0;
            do {
              uVar6 = FUN_0ca2a6a0(iVar8 + 0x58,uVar7 + iVar14,uVar9 - uVar7);
              if ((int)uVar6 < 0) {
                if (uVar6 != 0xfffffffc) {
                  if (0 < (int)uVar7) goto LAB_0ca5a16c;
                  goto LAB_0ca5a158;
                }
              }
              else {
                uVar7 = uVar7 + uVar6;
              }
            } while (uVar9 != uVar7);
            if ((int)uVar7 < 1) {
              if ((int)uVar6 < 0) {
                uVar6 = 0xfffffffc;
                break;
              }
              uVar7 = uVar6;
              if (uVar6 == 0) goto LAB_0ca5a14c;
            }
LAB_0ca5a16c:
            uVar6 = uVar7;
            uVar10 = uVar10 + uVar6 & 0xffff;
            if (piVar13[1] != uVar6) break;
          }
          piVar13 = piVar13 + 2;
        } while (piVar12 != piVar13);
LAB_0ca5a158:
        if (uVar10 != 0) {
          uVar6 = uVar10;
        }
      }
      return uVar6;
    }
    if ((cVar1 != '\x02') || (iVar8 = *(int *)(param_1 + 4), *(char *)(iVar8 + 0x37) != '\x04')) {
      return 0xffffffa7;
    }
    if (*(short *)(iVar8 + 0x110) != 1) {
      return 0xffffff9f;
    }
    bVar15 = uRam200ee840 == 0x7fffffff;
    iVar4 = 1;
    if (bVar15) {
      bVar2 = (bool)hasExclusiveAccess(0x200ee840);
      iVar4 = 1;
      if (bVar2) {
        iVar4 = 0;
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar15 || iVar4 != 0) {
      do {
        iVar3 = FUN_0ca67ca8(0x200ee840);
        if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
        bVar15 = uRam200ee840 == 0x7fffffff;
        if (bVar15) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee840);
          iVar4 = 1;
          if (bVar2) {
            iVar4 = 0;
            uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar15 || iVar4 != 0);
    }
    iVar3 = FUN_0ca58fdc(iVar8);
    if (iVar3 == 0) goto LAB_0ca5b242;
    ExclusiveAccess(0x200ee840);
    bVar15 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
    if (!bVar15) {
      uRam200ee840 = 0x7fffffff;
      iVar4 = 0;
    }
    if (bVar15 || iVar4 != 0) {
      FUN_0ca67ffc(0x200ee840);
    }
    puVar11 = (uint *)(iVar8 + 0xf0);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar10 = *puVar11;
    while( true ) {
      bVar15 = uVar10 == 0x7fffffff;
      if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(puVar11), bVar15)) {
        *puVar11 = uVar6;
      }
      if ((bVar15) || (uVar6 = FUN_0ca67ca8(puVar11), -1 < (int)uVar6)) break;
      if ((uVar6 != 0xfffffffc) && (uVar6 != 0xffffff83)) {
        return uVar6;
      }
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar10 = *puVar11;
    }
    if (*(int *)(iVar8 + 0x68) != 0) goto LAB_0ca5b21a;
    uVar6 = FUN_0ca59538(iVar8,iVar8 + 0x112,*(undefined2 *)(iVar3 + 0xe8));
    uVar10 = uVar6;
    if ((int)uVar6 < 0) goto LAB_0ca5b0fe;
    uVar10 = FUN_0ca59a90(iVar8,iVar8 + 0x112);
  }
  else {
    iVar8 = *(int *)(param_1 + 4);
    if ((*psVar5 != 1) || ((uint)param_2[1] < 2)) {
      return 0xffffff9f;
    }
    if ((uint)param_2[1] < 4) {
      return 0xfffffff2;
    }
    if (cVar1 != '\x02') {
      return 0xffffff96;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0x37);
    if ((1 < uVar6) && (uVar6 != 4)) {
      return 0xffffff96;
    }
    bVar15 = uRam200ee840 == 0x7fffffff;
    if (bVar15) {
      bVar2 = (bool)hasExclusiveAccess(0x200ee840);
      uVar6 = 1;
      if (bVar2) {
        uVar6 = 0;
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar15 || uVar6 != 0) {
      do {
        iVar4 = FUN_0ca67ca8(0x200ee840);
        if ((-1 < iVar4) || ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
        bVar15 = uRam200ee840 == 0x7fffffff;
        if (bVar15) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee840);
          uVar6 = 1;
          if (bVar2) {
            uVar6 = 0;
            uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar15 || uVar6 != 0);
    }
    iVar3 = FUN_0ca58fdc(iVar8);
    if (iVar3 == 0) {
LAB_0ca5b242:
      ExclusiveAccess(0x200ee840);
      bVar15 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar15) {
        uRam200ee840 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar15 || iVar3 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      return 0xfffffffe;
    }
    ExclusiveAccess(0x200ee840);
    bVar15 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
    if (!bVar15) {
      uRam200ee840 = 0x7fffffff;
      uVar6 = 0;
    }
    if (bVar15 || uVar6 != 0) {
      FUN_0ca67ffc(0x200ee840);
    }
    puVar11 = (uint *)(iVar8 + 0xf0);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar10 = *puVar11;
    while( true ) {
      bVar15 = uVar10 == 0x7fffffff;
      if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(puVar11), bVar15)) {
        *puVar11 = uVar6;
      }
      if ((bVar15) || (uVar6 = FUN_0ca67ca8(puVar11), -1 < (int)uVar6)) break;
      if ((uVar6 != 0xfffffffc) && (uVar6 != 0xffffff83)) {
        return uVar6;
      }
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar10 = *puVar11;
    }
    if (*(int *)(iVar8 + 0x68) != 0) {
LAB_0ca5b21a:
      FUN_0ca3dfe4(0x2ccfe08c,0xee,0);
      return 0xffffff96;
    }
    uVar6 = FUN_0ca59538(iVar8,psVar5 + 1,*(undefined2 *)(iVar3 + 0xe8));
    uVar10 = uVar6;
    if ((int)uVar6 < 0) goto LAB_0ca5b0fe;
    uVar10 = FUN_0ca59a90(iVar8,psVar5 + 1);
  }
  if (-1 < (int)uVar10) {
    uVar10 = FUN_0ca5a060(iVar8,piVar13,iVar14,*(undefined2 *)(iVar3 + 0xe8));
    FUN_0ca265b8(iVar8 + 0x58);
    *(undefined4 *)(iVar8 + 0x68) = 0;
  }
  uVar6 = FUN_0ca596cc(iVar8);
LAB_0ca5b0fe:
  ExclusiveAccess(puVar11);
  bVar15 = *puVar11 == (*puVar11 & 0x7fffffff);
  if (bVar15) {
    *puVar11 = 0x7fffffff;
    uVar6 = 0;
  }
  if (bVar15 && uVar6 == 0) {
    return uVar10;
  }
  FUN_0ca67ffc(puVar11);
  return uVar10;
}


