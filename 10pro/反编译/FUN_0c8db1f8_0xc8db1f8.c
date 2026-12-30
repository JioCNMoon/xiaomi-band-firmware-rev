// FUN_0c8db1f8 @ 0xc8db1f8  (thumb)

void FUN_0c8db1f8(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar6;
  
  FUN_0c14bd84(*(undefined4 *)(unaff_r7 + 0x1c));
  piVar2 = (int *)FUN_0c151908(*(undefined4 *)(unaff_r7 + 0x1c),0x200f7174);
  uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  FUN_0c150fa0(*(undefined4 *)(unaff_r7 + 0x1c));
  *(undefined4 *)(unaff_r9 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
  if (*(int *)(unaff_r7 + 0x18) != 0) {
    iVar5 = *(int *)(unaff_r9 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 0x14) - unaff_r10;
    if (unaff_r8 < iVar5) {
      if (0 < iVar4) {
        *(int *)(unaff_r7 + 4) = iVar5;
        iVar5 = **(int **)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 8) = iVar4;
        iVar4 = (**(code **)(iVar5 + 0x30))(*(int **)(unaff_r7 + 0x18));
        iVar5 = *(int *)(unaff_r7 + 4);
        if (iVar4 != *(int *)(unaff_r7 + 8)) goto LAB_0c8daebc;
      }
      iVar5 = iVar5 - unaff_r8;
      FUN_0c15d340(*(undefined4 *)(unaff_r7 + 0x1c),iVar5,*(undefined4 *)(unaff_r7 + 0x10));
      bVar6 = (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0;
      iVar4 = extraout_r1;
      if (bVar6) {
        iVar4 = *(int *)(unaff_r7 + 0x3c);
      }
      if (!bVar6) {
        iVar4 = unaff_r7 + 0x35;
      }
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                        (*(int **)(unaff_r7 + 0x18),iVar4,iVar5);
      if (iVar4 != iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        }
        goto LAB_0c8daebc;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        FUN_0c8c76fc(*(undefined4 *)(unaff_r7 + 0x1c));
      }
    }
    else if (0 < iVar4) {
      *(int *)(unaff_r7 + 0x10) = iVar4;
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))();
      if (iVar4 != *(int *)(unaff_r7 + 0x10)) goto LAB_0c8daebc;
    }
    iVar4 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar4 < 1) ||
       (iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar4),
       iVar4 == iVar5)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c8daed2;
    }
  }
LAB_0c8daebc:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x48) + -0xc) + unaff_r7 + 0x48;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c8daed2:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x4c);
  uVar3 = FUN_0c8da194();
  bVar1 = *(byte *)(unaff_r7 + 0x34);
  *unaff_r5 = uVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x80) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14e034(unaff_r7 + 0x40,0x2ccca584);
  iIK(unaff_r7 + 0x80);
  return;
}


