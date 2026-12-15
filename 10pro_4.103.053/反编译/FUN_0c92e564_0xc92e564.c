// FUN_0c92e564 @ 0xc92e564  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0c92e564(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_a8;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    FUN_0c92dfc4();
    return -0x16;
  }
  iVar2 = FUN_0c54c8ac(0x2cce00b4,&uStack_a8);
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar4 = uStack_a8;
  }
  else {
    iVar2 = FUN_0c54c764(0x2cce00b4,0);
    iVar4 = iVar2;
    if (iVar2 != 0) {
      iVar4 = 1;
    }
  }
  if (1 < iVar4 - 1U) {
    bVar10 = uRam200ebbc8 == 0x7fffffff;
    if (bVar10) {
      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar10 || iVar2 != 0) {
      do {
        iVar2 = FUN_0ca67ca8(&uRam200ebbc8);
        if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
        bVar10 = uRam200ebbc8 == 0x7fffffff;
        if (bVar10) {
          bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
          iVar2 = 1;
          if (bVar1) {
            iVar2 = 0;
            uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar10 || iVar2 != 0);
    }
    iRam2011ae84 = 0;
    uRam2011ae80 = 0;
    ExclusiveAccess(0x200ebbc8);
    bVar10 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar10) {
      uRam200ebbc8 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar10 || iVar2 != 0) {
      FUN_0ca67ffc(&uRam200ebbc8);
    }
    FUN_0ca4ef40(6,0,0x2cce02c0,0x200ebbb8);
    return 0;
  }
  uVar3 = FUN_0ca4ecfc(&uRam2011ad7c,*param_1,0x80);
  if ((uVar3 < 0x80) && (uVar3 = FUN_0ca4ecfc(&uRam2011acfc,param_1[1],0x80), uVar3 < 0x80)) {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      iVar2 = 0x2cc39264;
    }
    uVar3 = FUN_0ca4ecfc(0x200ebbb8,iVar2,0x10);
    if (uVar3 < 0x10) {
      bVar10 = uRam200ebbc8 == 0x7fffffff;
      if (bVar10) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        uVar3 = 1;
        if (bVar1) {
          uVar3 = 0;
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (!bVar10 || uVar3 != 0) {
        do {
          uVar3 = FUN_0ca67ca8(&uRam200ebbc8);
          if ((-1 < (int)uVar3) || ((uVar3 != 0xfffffffc && (uVar3 != 0xffffff83)))) break;
          bVar10 = uRam200ebbc8 == 0x7fffffff;
          if (bVar10) {
            bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
            uVar3 = 1;
            if (bVar1) {
              uVar3 = 0;
              uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
            }
          }
        } while (!bVar10 || uVar3 != 0);
      }
      uRam2011ae88 = 0;
      uRam2011ae80 = 0;
      uRam2011acda = 0;
      ExclusiveAccess(0x200ebbc8);
      bVar10 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
      if (!bVar10) {
        uRam200ebbc8 = 0x7fffffff;
        uVar3 = 0;
      }
      iRam2011ae84 = iVar4;
      if (bVar10 || uVar3 != 0) {
        FUN_0ca67ffc(&uRam200ebbc8);
      }
      if ((iRam2011ae8c == 0) && (iRam2011ae8c = FUN_0ca57fd4(0x1400), iRam2011ae8c == 0)) {
        uVar7 = 0;
      }
      else {
        uRam2011ae94 = 0;
        if ((iRam2011ae90 != 0) || (iRam2011ae90 = FUN_0ca57fd4(0x1400), iRam2011ae90 != 0)) {
          uRam2011ae98 = 0;
          iVar2 = iRam2011ae84;
          FUN_0ca4ef40(6,0,0x2cce02e4,0x200ebbb8,iRam2011ae84);
          iVar4 = FUN_0c92de78(&uRam2011ad7c);
          if (0x3200000 < iVar4) {
            FUN_0ca4ef40(4,0,0x2cce0334,0x200ebbb8,iVar2);
          }
          uVar3 = func_0x0c5975d8(&uRam2011ad7c);
          if (uVar3 < 0x80) {
            piVar5 = (int *)func_0x0c596378(&uStack_a8,&uRam2011ad7c);
            if (uVar3 != 0) {
              uVar8 = 1;
              pcVar9 = (char *)&uStack_a8;
              do {
                pcVar9 = pcVar9 + 1;
                if ((*pcVar9 == '/') || (uVar3 == uVar8)) {
                  *pcVar9 = '\0';
                  piVar5 = (int *)FUN_0ca27f7c(&uStack_a8,0x1ed);
                  if ((piVar5 != (int *)0x0) && (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0x11)) {
                    puVar6 = (undefined4 *)FUN_0ca40254();
                    FUN_0ca4ef40(3,0,0x2cce036c,0x200ebbb8,&uStack_a8,*puVar6);
                    goto LAB_0c92e7f4;
                  }
                  *pcVar9 = '/';
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 != uVar3 + 1);
            }
            bVar10 = uRam200ebbc8 != 0x7fffffff;
            if (!bVar10) {
              bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
              piVar5 = (int *)0x1;
              if (bVar1) {
                piVar5 = (int *)0x0;
                uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            if (bVar10 || piVar5 != (int *)0x0) {
              do {
                uVar11 = FUN_0ca67ca8(&uRam200ebbc8);
                iVar4 = (int)((ulonglong)uVar11 >> 0x20);
                iVar2 = (int)uVar11;
                if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
                bVar10 = uRam200ebbc8 == 0x7fffffff;
                if (bVar10) {
                  bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
                  iVar4 = 1;
                  if (bVar1) {
                    iVar4 = 0;
                    uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
                  }
                }
              } while (!bVar10 || iVar4 != 0);
            }
            uRam2011ae7c = 1;
            iVar2 = FUN_0c92df1c();
            ExclusiveAccess(0x200ebbc8);
            bVar10 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
            if (!bVar10) {
              uRam200ebbc8 = 0x7fffffff;
              iVar2 = 0;
            }
            if (bVar10 || iVar2 != 0) {
              FUN_0ca67ffc(&uRam200ebbc8);
            }
            iVar2 = FUN_0ca28204(&uStack_a8,&uRam2011adfc,7,0x1b4);
            if (iVar2 < 0) {
              FUN_0ca4ef40(3,0,0x2cce015c,0x200ebbb8,0x2cce0170,0x1bf);
              FUN_0ca4ef40(3,0,0x2cce0390,0x200ebbb8,&uRam2011adfc,iVar2);
            }
            else {
              FUN_0ca265b8(&uStack_a8);
              uRam2011acd9 = 0;
              iVar2 = FUN_0ca6a4b0(0x2cce03b4,100,0x1000,0xc92e06d,0);
              if (-1 < iVar2) {
                bVar10 = uRam200ebbc8 != 0x7fffffff;
                if (!bVar10) {
                  bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
                  iVar2 = 1;
                  if (bVar1) {
                    iVar2 = 0;
                    uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
                  }
                }
                if (bVar10 || iVar2 != 0) {
                  do {
                    iVar2 = FUN_0ca67ca8(&uRam200ebbc8);
                    if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
                    bVar10 = uRam200ebbc8 == 0x7fffffff;
                    if (bVar10) {
                      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
                      iVar2 = 1;
                      if (bVar1) {
                        iVar2 = 0;
                        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
                      }
                    }
                  } while (!bVar10 || iVar2 != 0);
                }
                uRam2011acd8 = 1;
                uRam2011ae80 = 1;
                ExclusiveAccess(0x200ebbc8);
                bVar10 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
                if (bVar10) {
                  uRam200ebbc8 = 0x7fffffff;
                  iVar2 = 0;
                }
                if (bVar10 && iVar2 == 0) {
                  uRam2011acd8 = 1;
                  uRam2011ae80 = 1;
                  return 0;
                }
                FUN_0ca67ffc(&uRam200ebbc8);
                return 0;
              }
              FUN_0ca4ef40(3,0,0x2cce03c4,0x200ebbb8,iVar2);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cce015c,0x200ebbb8,0x2cce0170,0x99);
LAB_0c92e7f4:
            iVar2 = -5;
          }
          goto LAB_0c92e748;
        }
        uVar7 = 1;
      }
      FUN_0ca4ef40(3,0,0x2cce0308,0x200ebbb8,uVar7);
      iVar2 = -0xc;
      goto LAB_0c92e748;
    }
  }
  iVar2 = -0x24;
LAB_0c92e748:
  FUN_0c92dfc4();
  do {
    bVar10 = uRam200ebbc8 == 0x7fffffff;
    if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(0x200ebbc8), bVar10)) {
      uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar10) && (iVar4 = FUN_0ca67ca8(&uRam200ebbc8), iVar4 < 0)) &&
          ((iVar4 == -4 || (iVar4 == -0x7d))));
  FUN_0ca57f88(iRam2011ae8c);
  iRam2011ae8c = 0;
  uRam2011ae94 = 0;
  iVar4 = FUN_0ca57f88(iRam2011ae90);
  iRam2011ae90 = 0;
  uRam2011ae98 = 0;
  uRam2011adfc = 0;
  uRam2011ad7c = 0;
  uRam2011acfc = 0;
  ExclusiveAccess(0x200ebbc8);
  bVar10 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
  if (bVar10) {
    uRam200ebbc8 = 0x7fffffff;
    iVar4 = 0;
  }
  if (!bVar10 || iVar4 != 0) {
    FUN_0ca67ffc(&uRam200ebbc8);
  }
  return iVar2;
}


