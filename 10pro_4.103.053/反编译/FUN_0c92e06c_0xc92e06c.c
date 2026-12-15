// FUN_0c92e06c @ 0xc92e06c  (thumb)

undefined4 FUN_0c92e06c(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_r5;
  int iVar8;
  bool bVar9;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  
  FUN_0ca4ef40(6,0,0x2cce0104,0x200ebbb8);
LAB_0c92e090:
  iVar7 = iRam2011acf0 << 0x1d;
  if (-1 < iVar7) {
    if (iRam2011acec < 1) goto LAB_0c92e1fe;
    bVar9 = (bool)hasExclusiveAccess(0x2011acec);
    if (!bVar9) goto LAB_0c92e1fe;
    iVar2 = 0;
    iRam2011acec = iRam2011acec + -1;
    goto joined_r0x0c92e0c2;
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
  goto LAB_0c92e25c;
LAB_0c92e1fe:
  iVar2 = FUN_0ca67ca8(0x2011acec);
  if (iVar2 < 0) goto LAB_0c92e090;
joined_r0x0c92e0c2:
  if (cRam2011acd9 == '\0') {
    if (cRam2011acda == '\0') goto LAB_0c92e090;
    unaff_r5 = (int *)0x200b8060;
    bVar9 = uRam200ebbc8 != 0x7fffffff;
    if (!bVar9) {
      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    cRam2011acda = '\0';
    if (bVar9 || iVar2 != 0) goto LAB_0c92e462;
  }
  else {
    if (-1 < iRam2011ace0 << 0x1d) {
      if (iRam2011acdc < 0) {
        FUN_0ca67ffc(0x2011acdc);
      }
      else if (iRam2011acdc != 0x7fffffff) {
        iRam2011acdc = iRam2011acdc + 1;
        ExclusiveAccess(0x2011acdc);
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c92e462:
    do {
      iVar2 = FUN_0ca67ca8(0x200ebbc8);
      if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
      bVar9 = uRam200ebbc8 == 0x7fffffff;
      if (bVar9) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        iVar2 = 1;
        if (bVar1) {
          iVar2 = 0;
          uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
        }
      }
    } while (!bVar9 || iVar2 != 0);
  }
  iVar8 = 0x2011ae8c;
  iVar7 = 1 - iRam2011ae88;
  if (*(int *)(iVar7 * 4 + 0x2011ae8c) != 0) {
    uVar6 = *(uint *)(iVar7 * 4 + 0x2011ae94);
    ExclusiveAccess(0x200ebbc8);
    bVar9 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar9) {
      uRam200ebbc8 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar9 || iVar2 != 0) {
      FUN_0ca67ffc(0x200ebbc8);
    }
    if (uVar6 == 0) goto LAB_0c92e090;
    iVar2 = FUN_0ca28204(auStack_b0,0x2011adfc,0x17,0x1b4);
    if (iVar2 < 0) {
      FUN_0ca4ef40(4,0,0x2cce0134,0x200ebbb8,0x2011adfc,iVar2);
      uVar4 = 0x127;
LAB_0c92e34e:
      FUN_0ca4ef40(3,0,0x2cce015c,0x200ebbb8,0x2cce0170,uVar4);
      goto LAB_0c92e090;
    }
    uVar3 = FUN_0ca27830(auStack_b0,auStack_90);
    if ((int)uVar3 < 0) {
      FUN_0ca4ef40(4,0,0x2cce01b0,0x200ebbb8,0x2011adfc);
      FUN_0ca265b8(auStack_b0);
      goto LAB_0c92e090;
    }
    if ((int)(uint)(uStack_70 < 0xa00001) <= iStack_6c) {
      FUN_0ca265b8(auStack_b0);
      iVar2 = FUN_0c92de78(0x2011ad7c);
      FUN_0ca4ef40(6,0,0x2cce01d8,0x200ebbb8,iVar2,0x3200000);
      if (0x3200000 < iVar2) {
LAB_0c92e25c:
        FUN_0c92dfc4();
        FUN_0ca4ef40(4,0,0x2cce0200,0x200ebbb8);
        iVar2 = FUN_0ca4ef40(3,0,0x2cce015c,0x200ebbb8,0x2cce0170,0x137);
        bVar9 = uRam200ebbc8 != 0x7fffffff;
        if (!bVar9) {
          bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
          iVar2 = 1;
          if (bVar1) {
            iVar2 = 0;
            uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
          }
        }
        if (bVar9 || iVar2 != 0) {
          do {
            iVar2 = FUN_0ca67ca8(0x200ebbc8);
            if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
            bVar9 = uRam200ebbc8 == 0x7fffffff;
            if (bVar9) {
              bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
              iVar2 = 1;
              if (bVar1) {
                iVar2 = 0;
                uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
              }
            }
          } while (!bVar9 || iVar2 != 0);
        }
        *(undefined4 *)(iVar7 * 4 + 0x2011ae94) = 0;
        goto LAB_0c92e2a4;
      }
      do {
        bVar9 = uRam200ebbc8 == 0x7fffffff;
        if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(0x200ebbc8), bVar9)) {
          uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
        }
      } while (((!bVar9) && (iVar2 = FUN_0ca67ca8(0x200ebbc8), iVar2 < 0)) &&
              ((iVar2 == -4 || (iVar2 == -0x7d))));
      iRam2011ae7c = iRam2011ae7c + 1;
      iVar2 = FUN_0c92df1c();
      ExclusiveAccess(0x200ebbc8);
      bVar9 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
      if (!bVar9) {
        uRam200ebbc8 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar9 || iVar2 != 0) {
        FUN_0ca67ffc(0x200ebbc8);
      }
      uVar3 = FUN_0ca28204(auStack_b0,0x2011adfc,0x17,0x1b4);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(4,0,0x2cce022c,0x200ebbb8,0x2011adfc,uVar3);
        uVar4 = 0x148;
        goto LAB_0c92e34e;
      }
    }
    do {
      bVar9 = uRam200ebbc8 == 0x7fffffff;
      if (bVar9) {
        bVar9 = (bool)hasExclusiveAccess(0x200ebbc8);
        if (bVar9) {
          uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
        }
        uVar3 = (uint)!bVar9;
        bVar9 = uVar3 == 0;
      }
    } while (((!bVar9) && (uVar3 = FUN_0ca67ca8(0x200ebbc8), (int)uVar3 < 0)) &&
            ((uVar3 == 0xfffffffc || (uVar3 == 0xffffff83))));
    if (*(int *)(iVar7 * 4 + 0x2011ae94) != 0) {
      uVar4 = *(undefined4 *)(iVar7 * 4 + 0x2011ae8c);
      ExclusiveAccess(0x200ebbc8);
      bVar9 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
      if (!bVar9) {
        uRam200ebbc8 = 0x7fffffff;
        iVar8 = 0;
      }
      if (bVar9 || iVar8 != 0) {
        FUN_0ca67ffc(0x200ebbc8);
      }
      if (0x13ff < uVar6) {
        uVar6 = 0x1400;
      }
      uVar5 = uVar6;
      uVar3 = FUN_0ca2a6a0(auStack_b0,uVar4);
      bVar9 = uRam200ebbc8 != 0x7fffffff;
      if (!bVar9) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        uVar5 = 1;
        if (bVar1) {
          uVar5 = 0;
          uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
        }
      }
      if (bVar9 || uVar5 != 0) {
        do {
          iVar2 = FUN_0ca67ca8(0x200ebbc8);
          if ((-1 < iVar2) || ((iVar8 = iVar2 + 4, iVar8 != 0 && (iVar2 != -0x7d)))) break;
          bVar9 = uRam200ebbc8 != 0x7fffffff;
          if (!bVar9) {
            bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
            iVar8 = 1;
            if (bVar1) {
              iVar8 = 0;
              uRam200ebbc8 = *(uint *)(*unaff_r5 + 0x34);
            }
          }
        } while (bVar9 || iVar8 != 0);
      }
      if (uVar6 == uVar3) {
        *(undefined4 *)(iVar7 * 4 + 0x2011ae94) = 0;
      }
      else {
        uVar3 = FUN_0ca4ef40(4,0,0x2cce0284,0x200ebbb8,0x2011adfc,uVar3,uVar6);
      }
    }
    ExclusiveAccess(0x200ebbc8);
    bVar9 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar9) {
      uRam200ebbc8 = 0x7fffffff;
      uVar3 = 0;
    }
    if (bVar9 || uVar3 != 0) {
      FUN_0ca67ffc(0x200ebbc8);
    }
    iVar7 = FUN_0ca265b8(auStack_b0);
    if (iVar7 != 0) {
      FUN_0ca4ef40(4,0,0x2cce025c,0x200ebbb8,0x2011adfc);
    }
    goto LAB_0c92e090;
  }
LAB_0c92e2a4:
  ExclusiveAccess(0x200ebbc8);
  bVar9 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
  if (bVar9) {
    uRam200ebbc8 = 0x7fffffff;
    iVar2 = 0;
  }
  if (!bVar9 || iVar2 != 0) {
    FUN_0ca67ffc(0x200ebbc8);
  }
  goto LAB_0c92e090;
}


