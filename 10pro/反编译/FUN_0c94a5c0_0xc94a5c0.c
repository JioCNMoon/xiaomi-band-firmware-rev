// FUN_0c94a5c0 @ 0xc94a5c0  (thumb)

void FUN_0c94a5c0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  
  in_r3 = in_r3 - *(int *)(unaff_r7 + 0x18);
  if (in_r3 < 0xb) {
    *(char *)(unaff_r7 + 0x3c) = (char)in_r3 * '\x02';
    iVar5 = unaff_r7 + 0x3d;
  }
  else {
    uVar6 = in_r3 + 0x10U & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x18) = uVar6;
    iVar5 = FUN_0c689664(uVar6);
    *(int *)(unaff_r7 + 0x40) = in_r3;
    *(int *)(unaff_r7 + 0x44) = iVar5;
    *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 0x18) | 1;
  }
  uVar8 = func_0x0ca00c08(iVar5,*(undefined4 *)(unaff_r7 + 0xc),in_r3);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)uVar8 + in_r3) = 0;
  bVar7 = (int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0;
  if (bVar7) {
    iVar5 = *(int *)(unaff_r7 + 0x44);
  }
  if (!bVar7) {
    iVar5 = unaff_r7 + 0x3d;
  }
  iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x30))(*(int **)(unaff_r7 + 0x14),iVar5,in_r3);
  if (iVar5 == in_r3) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    iVar5 = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 0x10);
    if ((iVar5 < 1) ||
       (iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x30))
                          (*(int **)(unaff_r7 + 0x14),*(int *)(unaff_r7 + 0x10),iVar5),
       iVar5 == iVar2)) {
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      goto LAB_0c94a422;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  iVar5 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r7 + 0x50;
  FUN_0c14bd94(iVar5,*(uint *)(iVar5 + 0x10) | 5);
LAB_0c94a422:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x28);
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar5 = unaff_r4 + 0xd1;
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
  **(int **)(unaff_r7 + 0x1c) = iVar5;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  return;
}


