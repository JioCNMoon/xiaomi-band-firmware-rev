// FUN_0ca6c4c4 @ 0xca6c4c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca6c4c4(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  short sVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r5;
  int iVar16;
  int *unaff_r6;
  int *unaff_r8;
  byte bVar17;
  int *unaff_r9;
  code *unaff_r10;
  longlong lVar19;
  undefined4 uVar18;
  
  piVar5 = (int *)FUN_0ca48634(*(undefined4 *)(param_2 + 4),0,0x10);
  piVar6 = (int *)FUN_0ca48634(*(undefined4 *)(param_2 + 8),0,0x10);
  cVar1 = *(char *)((int)piVar5 + 0x39);
  piVar15 = piVar5;
joined_r0x0ca6c4ea:
  lVar4 = CONCAT44(piVar15,unaff_r10);
joined_r0x0ca6c4ea:
  if (cVar1 != '\0') {
    puVar8 = (uint *)(piVar5 + 0xf);
    uVar14 = *puVar8;
    piVar15 = (int *)(piVar5[0x10] << 0x1d);
    piVar5 = unaff_r6;
    piVar10 = unaff_r9;
    if ((int)piVar15 < 0) goto LAB_0ca6c65a;
    if (-1 < (int)uVar14) {
      if (uVar14 == 0x7fffffff) {
        return 0;
      }
      ExclusiveAccess(puVar8);
      uVar9 = *puVar8;
      if (uVar9 == uVar14) {
        *puVar8 = uVar14 + 1;
        piVar15 = (int *)0x0;
      }
      if (uVar9 == uVar14 && piVar15 == (int *)0x0) {
        return 0;
      }
    }
    FUN_0ca67ffc();
    return 0;
  }
  unaff_r10 = (code *)lVar4;
  bVar17 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar18 = getBasePriority();
    bVar17 = (byte)uVar18;
  }
  unaff_r9 = (int *)(uint)bVar17;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar14 = 0x200b8060;
  piVar15 = piVar6;
  piVar10 = unaff_r9;
  if (iRam200b8060 == 0) goto LAB_0ca6c666;
  uVar14 = (uint)*(short *)(iRam200b8060 + 0x50);
  if (0x7e < (int)uVar14) goto LAB_0ca6c666;
  *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
  uVar14 = piVar5[0xb];
  if (uVar14 == 0) goto LAB_0ca6c672;
LAB_0ca6c522:
  piVar15 = (int *)*piVar5;
  if (piVar15 == piVar5) goto LAB_0ca6c5e8;
  unaff_r5 = (int *)0x0;
  unaff_r8 = (int *)0x80;
LAB_0ca6c52e:
  piVar10 = (int *)piVar15[1];
  *(int **)(*piVar15 + 4) = piVar10;
  *piVar10 = *piVar15;
  lVar19 = *(longlong *)(piVar15 + 4);
  lVar4 = *(longlong *)(piVar15 + 4);
  piVar15[4] = (int)unaff_r5;
  piVar6[1] = (int)piVar15;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(unaff_r9);
  }
  if (iRam200b8060 == 0) goto LAB_0ca6c724;
  sVar13 = *(short *)(iRam200b8060 + 0x50);
  lVar4 = lVar19;
  if (sVar13 < 1) goto LAB_0ca6c724;
  if (sVar13 == 1) goto LAB_0ca6c730;
  *(short *)(iRam200b8060 + 0x50) = sVar13 + -1;
  do {
    unaff_r10 = (code *)lVar4;
    iVar7 = (*unaff_r10)((int)((ulonglong)lVar4 >> 0x20));
    piVar10 = (int *)0x0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      piVar10 = (int *)getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(unaff_r8);
    }
    uVar14 = 0x200b8060;
    piVar15 = piVar6;
    if (iRam200b8060 == 0) goto LAB_0ca6c666;
    uVar14 = (uint)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < (int)uVar14) goto LAB_0ca6c666;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    piVar6[1] = 0;
    sVar13 = (short)piVar6[6];
    if (0 < sVar13) {
      unaff_r10 = (code *)(piVar6 + 2);
      do {
        while( true ) {
          *(short *)(piVar6 + 6) = sVar13 + -1;
          iVar11 = *(int *)unaff_r10;
          uVar14 = piVar6[3] << 0x1d;
          if ((int)uVar14 < 0) goto LAB_0ca6c65a;
          if (-1 < iVar11) break;
LAB_0ca6c5d0:
          iVar7 = FUN_0ca67ffc(unaff_r10);
          sVar13 = (short)piVar6[6];
          lVar4 = CONCAT44(0x7fffffff,unaff_r10);
          if (sVar13 < 1) goto LAB_0ca6c5de;
        }
        if (iVar11 != 0x7fffffff) {
          ExclusiveAccess(unaff_r10);
          iVar16 = *(int *)unaff_r10;
          if (iVar16 == iVar11) {
            *(int *)unaff_r10 = iVar11 + 1;
            iVar7 = 0;
          }
          if (iVar16 != iVar11 || iVar7 != 0) goto LAB_0ca6c5d0;
        }
        sVar13 = (short)piVar6[6];
        lVar4 = CONCAT44(0x7fffffff,unaff_r10);
      } while (0 < sVar13);
    }
LAB_0ca6c5de:
    piVar15 = (int *)*piVar5;
    unaff_r9 = (int *)((uint)piVar10 & 0xff);
    if (piVar5 != piVar15) goto LAB_0ca6c52e;
LAB_0ca6c5e8:
    piVar15 = (int *)((ulonglong)lVar4 >> 0x20);
    unaff_r10 = (code *)lVar4;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(unaff_r9);
    }
    if ((iRam200b8060 != 0) && (sVar13 = *(short *)(iRam200b8060 + 0x50), 0 < sVar13)) {
      unaff_r6 = piVar5;
      if (sVar13 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar13 + -1;
        FUN_0ca42b98(piVar5 + 4);
        cVar1 = *(char *)((int)piVar5 + 0x39);
        goto joined_r0x0ca6c4ea;
      }
      FUN_0ca670d4();
      FUN_0ca42b98(piVar5 + 4);
      cVar1 = *(char *)((int)piVar5 + 0x39);
      goto joined_r0x0ca6c4ea;
    }
LAB_0ca6c724:
    FUN_0ca3dfe4(0x2ccff798,0x15e,0);
LAB_0ca6c730:
    FUN_0ca670d4();
  } while( true );
LAB_0ca6c65a:
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca6c666:
  FUN_0ca3dfe4(0x2ccff798,0x13d,0);
  piVar6 = piVar15;
  unaff_r9 = piVar10;
LAB_0ca6c672:
  piVar15 = piVar5 + 2;
  lVar4 = CONCAT44(piVar15,unaff_r10);
  if ((int *)piVar5[2] != piVar15) {
    lVar19 = FUN_0ca61c6c();
    unaff_r10 = (code *)lVar19;
    unaff_r5 = (int *)piVar5[2];
    unaff_r8 = (int *)*unaff_r5;
    lVar4 = CONCAT44(piVar15,unaff_r10);
    if (piVar15 != unaff_r5) {
      piVar12 = piVar5 + 4;
      uVar9 = uVar14;
      piVar10 = unaff_r8;
      do {
        unaff_r8 = piVar10;
        lVar3 = lVar19 - *(longlong *)(unaff_r5 + 2);
        iVar7 = (int)lVar3;
        lVar4 = lVar19;
        if (lVar3 < 0) {
          FUN_0ca6bed0(piVar5 + 8,0xca6c785,(int)*(longlong *)(unaff_r5 + 2),unaff_r5[3],0xca6c785,
                       piVar5);
          break;
        }
        piVar10 = (int *)unaff_r5[1];
        unaff_r8[1] = (int)piVar10;
        *piVar10 = *unaff_r5;
        iVar11 = piVar5[1];
        *unaff_r5 = (int)piVar5;
        unaff_r5[1] = iVar11;
        *(int **)piVar5[1] = unaff_r5;
        piVar5[1] = (int)unaff_r5;
        if ((uVar9 != 0) && (uVar9 + 1 <= (uint)*(byte *)(piVar5 + 0xe))) {
          iVar11 = *piVar12;
          uVar14 = piVar5[5];
          piVar10 = piVar6;
          if ((int)(uVar14 << 0x1d) < 0) goto LAB_0ca6c65a;
          if (iVar11 < 0) {
LAB_0ca6c718:
            FUN_0ca67ffc(piVar12);
          }
          else if (iVar11 != 0x7fffffff) {
            ExclusiveAccess(piVar12);
            iVar16 = *piVar12;
            if (iVar16 == iVar11) {
              *piVar12 = iVar11 + 1;
              iVar7 = 0;
            }
            if (iVar16 != iVar11 || iVar7 != 0) goto LAB_0ca6c718;
          }
        }
        uVar9 = uVar9 + 1;
        unaff_r5 = unaff_r8;
        piVar10 = (int *)*unaff_r8;
        if (piVar15 == unaff_r8) break;
      } while( true );
    }
  }
  goto LAB_0ca6c522;
}


