// FUN_0c9fa8c0 @ 0xc9fa8c0  (thumb)

uint FUN_0c9fa8c0(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar6 == (int *)0x0) goto LAB_0c9faa1e;
  unaff_r5 = *piVar6;
  if (unaff_r5 == 0) goto LAB_0c9faa1e;
  unaff_r9 = (int *)0x200b8060;
  unaff_r4 = (uint *)(unaff_r5 + 0xf8);
LAB_0c9fa8e6:
  uVar2 = *unaff_r4;
  uVar10 = CONCAT44(*(uint *)(iRam200b8060 + 0x34),uVar2);
  if (uVar2 == 0x7fffffff) {
    bVar8 = (bool)hasExclusiveAccess(unaff_r4);
    unaff_r6 = 1;
    if (bVar8) {
      unaff_r6 = 0;
      *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (uVar2 == 0x7fffffff && unaff_r6 == 0) {
    unaff_r6 = 0;
LAB_0c9fa900:
    uVar2 = (uint)uVar10;
    uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),unaff_r6);
    if ((char)piVar6[0x12] == '\0') {
      unaff_r10 = 0x7fffffff;
      unaff_r8 = (uint *)(unaff_r5 + 0xe8);
      goto LAB_0c9fa910;
    }
LAB_0c9fa9c8:
    sVar1 = *(short *)(unaff_r5 + 0xe4);
    if (sVar1 == 0) goto LAB_0c9faa28;
    while (*(short *)(unaff_r5 + 0xe4) = sVar1 + 1, (short)(sVar1 + 1) == 0) {
      FUN_0ca3dfe4(0x2ccf7d70,0x138);
LAB_0c9faa9e:
      uVar2 = FUN_0ca67ffc(unaff_r4);
LAB_0c9fa930:
      uVar7 = *unaff_r8;
      if (*(int *)(unaff_r5 + 0xec) << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9faa7a:
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
        goto LAB_0c9faa86;
      }
      if ((int)uVar7 < 1) {
LAB_0c9fa9fc:
        uVar2 = FUN_0ca67ca8(unaff_r8);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
      }
      else {
        uVar4 = *unaff_r8;
        if (uVar4 == uVar7) {
          bVar8 = (bool)hasExclusiveAccess(unaff_r8);
          uVar2 = 1;
          if (bVar8) {
            uVar2 = 0;
            *unaff_r8 = uVar7 - 1;
          }
        }
        if (uVar4 != uVar7 || uVar2 != 0) goto LAB_0c9fa9fc;
      }
      uVar7 = *unaff_r8;
      uVar4 = *(uint *)(unaff_r5 + 0xec);
      unaff_r6 = uVar4 & 4;
      if (unaff_r6 != 0) goto LAB_0c9faa7a;
      if ((int)uVar7 < 0) {
LAB_0c9faa08:
        uVar10 = FUN_0ca67ffc(unaff_r8);
        if ((int)uVar10 < 0) goto LAB_0c9faa12;
LAB_0c9fa97e:
        uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
        uVar2 = (uint)uVar10;
        bVar8 = *unaff_r4 == unaff_r10;
        if (bVar8) {
          bVar8 = (bool)hasExclusiveAccess(unaff_r4);
          if (bVar8) {
            *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
          }
          uVar7 = (uint)!bVar8;
          bVar8 = uVar7 == 0;
        }
        uVar9 = CONCAT44(uVar7,uVar4) & 0xffffffff00000004;
        if (!bVar8) {
          do {
            uVar9 = FUN_0ca67ca8(unaff_r4);
            uVar2 = (uint)uVar9;
            if (-1 < (int)uVar2) break;
            if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
              return uVar2;
            }
            uVar7 = *unaff_r4;
            uVar9 = CONCAT44(uVar7,uVar4) & 0xffffffff00000004;
            if (uVar7 == 0x7fffffff) {
              bVar8 = (bool)hasExclusiveAccess(unaff_r4);
              uVar2 = 1;
              if (bVar8) {
                uVar2 = 0;
                *unaff_r4 = *(uint *)(*unaff_r9 + 0x34);
              }
            }
          } while (uVar7 != 0x7fffffff || uVar2 != 0);
        }
LAB_0c9fa910:
        iVar3 = (int)(uVar9 >> 0x20);
        unaff_r6 = (uint)uVar9;
        if (*(char *)(unaff_r5 + 0xe1) != '\0') goto code_r0x0c9fa918;
        goto LAB_0c9fa9c8;
      }
      if (uVar7 != unaff_r10) {
        ExclusiveAccess(unaff_r8);
        uVar5 = *unaff_r8;
        if (uVar5 == uVar7) {
          *unaff_r8 = uVar7 + 1;
          uVar2 = 0;
        }
        uVar10 = CONCAT44(uVar5,uVar2);
        if (uVar5 != uVar7 || uVar2 != 0) goto LAB_0c9faa08;
        goto LAB_0c9fa97e;
      }
LAB_0c9faa12:
      FUN_0ca3dfe4(0x2ccf7d70,0x11c,0);
LAB_0c9faa1e:
      FUN_0ca3dfe4(0x2ccf7d70,0xf7,0);
LAB_0c9faa28:
      iStack_30 = unaff_r5 + 8;
      iStack_2c = unaff_r5 + 0x98;
      uVar2 = FUN_0c9f06b8(&iStack_30,0x100,0x400);
      unaff_r6 = uVar2;
      if ((int)uVar2 < 0) break;
      iStack_28 = unaff_r5 + 0x78;
      iStack_24 = unaff_r5 + 0x28;
      uVar2 = FUN_0c9f06b8(&iStack_28,0x100,0x400);
      unaff_r6 = uVar2;
      if ((int)uVar2 < 0) {
LAB_0c9faa86:
        FUN_0ca265b8(iStack_30);
        uVar2 = FUN_0ca265b8(iStack_2c);
        break;
      }
      sVar1 = *(short *)(unaff_r5 + 0xe4);
    }
    ExclusiveAccess(unaff_r4);
    bVar8 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
    if (!bVar8) {
      *unaff_r4 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar8 || uVar2 != 0) {
      FUN_0ca67ffc(unaff_r4);
    }
  }
  else {
    uVar10 = FUN_0ca67ca8(unaff_r4);
    unaff_r6 = (uint)uVar10;
    if (-1 < (int)unaff_r6) goto LAB_0c9fa900;
    if ((unaff_r6 == 0xfffffffc) || (unaff_r6 == 0xffffff83)) goto LAB_0c9fa8e6;
  }
  return unaff_r6;
code_r0x0c9fa918:
  ExclusiveAccess(unaff_r4);
  bVar8 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar8) {
    *unaff_r4 = unaff_r10;
    iVar3 = 0;
  }
  if (bVar8 || iVar3 != 0) goto LAB_0c9faa9e;
  goto LAB_0c9fa930;
}


