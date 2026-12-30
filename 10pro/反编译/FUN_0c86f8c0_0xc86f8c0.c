// FUN_0c86f8c0 @ 0xc86f8c0  (thumb)

void FUN_0c86f8c0(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_r3;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  bool bVar8;
  undefined8 uVar9;
  
  if (in_ZR == '\0') {
    in_r3 = unaff_r9;
  }
  uVar3 = *(uint *)(unaff_r10 + 0x4c);
  *(int *)(unaff_r7 + 0x14) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 0x18);
  if (uVar3 == 0xffffffff) {
    FUN_0c14bd84();
    piVar1 = (int *)FUN_0c151908();
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
    FUN_0c150fa0();
    *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = uVar3 & 0xff;
  }
  if (*(int *)(unaff_r7 + 0x18) != 0) {
    iVar6 = *(int *)(unaff_r10 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 0x14) - unaff_r9;
    if (*(int *)(unaff_r7 + 0x1c) < iVar6) {
      if (0 < iVar4) {
        *(int *)(unaff_r7 + 4) = iVar6;
        iVar6 = **(int **)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 8) = iVar4;
        iVar4 = (**(code **)(iVar6 + 0x30))(*(int **)(unaff_r7 + 0x18));
        iVar6 = *(int *)(unaff_r7 + 4);
        if (iVar4 != *(int *)(unaff_r7 + 8)) goto LAB_0c86f90a;
      }
      uVar3 = iVar6 - *(int *)(unaff_r7 + 0x1c);
      if ((int)uVar3 < 0xb) {
        *(char *)unaff_r11 = (char)uVar3 * '\x02';
        uVar5 = unaff_r7 + 0x3d;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        uVar5 = FUN_0c689664(uVar5);
        uVar7 = *(uint *)(unaff_r7 + 0x1c);
        unaff_r11[1] = uVar3;
        unaff_r11[2] = uVar5;
        *unaff_r11 = uVar7 | 1;
      }
      uVar9 = func_0x0c4c8980(uVar5,*(undefined4 *)(unaff_r7 + 0x10),uVar3);
      uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
      *(undefined1 *)((int)uVar9 + uVar3) = 0;
      bVar8 = (int)((uint)(byte)*unaff_r11 << 0x1f) < 0;
      if (bVar8) {
        uVar5 = unaff_r11[2];
      }
      if (!bVar8) {
        uVar5 = unaff_r7 + 0x3d;
      }
      uVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                        (*(int **)(unaff_r7 + 0x18),uVar5,uVar3);
      if (uVar5 != uVar3) {
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
        }
        goto LAB_0c86f90a;
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
      }
    }
    else if (0 < iVar4) {
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))();
      if (iVar4 != *(int *)(unaff_r7 + 0x1c)) goto LAB_0c86f90a;
    }
    iVar4 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar4 < 1) ||
       (iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar4),
       iVar4 == iVar6)) {
      *(undefined4 *)(unaff_r10 + 0xc) = 0;
      goto LAB_0c86f922;
    }
  }
LAB_0c86f90a:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0xe0) + -0xc) + unaff_r7 + 0xe0;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c86f922:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x28);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r5 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xd8),*(uint *)(unaff_r5 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r11[1];
  uVar5 = unaff_r11[2];
  *(uint *)(unaff_r5 + 0xd0) = *unaff_r11;
  *(uint *)(unaff_r5 + 0xd4) = uVar3;
  *(uint *)(unaff_r5 + 0xd8) = uVar5;
  bVar8 = (int)((uint)*(byte *)(unaff_r5 + 0xd0) << 0x1f) < 0;
  if (bVar8) {
    unaff_r5 = *(int *)(unaff_r5 + 0xd8);
  }
  *(undefined4 *)(unaff_r7 + 0xe4) = 0x2ccca4bc;
  if (!bVar8) {
    unaff_r5 = unaff_r5 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0xd8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x118) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xe0) = unaff_r6;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x104) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10c),*(uint *)(unaff_r7 + 0x104) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xe4);
  FUN_0c14e034(*(undefined4 *)(unaff_r7 + 0x20),0x2ccca584);
  iIK(unaff_r7 + 0x118);
  **(int **)(unaff_r7 + 0x24) = unaff_r5;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  return;
}


