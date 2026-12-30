// FUN_0c94a938 @ 0xc94a938  (thumb)

void FUN_0c94a938(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  uVar3 = FUN_0c689664();
  *(int *)(unaff_r7 + 0x40) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 0x18) | 1;
  uVar7 = func_0x0ca00c08(uVar3,*(undefined4 *)(unaff_r7 + 0xc));
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined1 *)((int)uVar7 + unaff_r6) = 0;
  bVar6 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
  if (bVar6) {
    iVar4 = *(int *)(unaff_r7 + 0x44);
  }
  if (!bVar6) {
    iVar4 = unaff_r7 + 0x3d;
  }
  iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x30))(*(int **)(unaff_r7 + 0x14),iVar4);
  if (iVar4 == unaff_r6) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    iVar4 = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 0x10);
    if ((iVar4 < 1) ||
       (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x30))
                          (*(int **)(unaff_r7 + 0x14),*(int *)(unaff_r7 + 0x10),iVar4),
       iVar4 == iVar2)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c94a72a;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r7 + 0x50;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c94a72a:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x28);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar5 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar5;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  **(int **)(unaff_r7 + 0x1c) = iVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  return;
}


