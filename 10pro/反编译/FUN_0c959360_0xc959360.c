// FUN_0c959360 @ 0xc959360  (thumb)

void FUN_0c959360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 unaff_r11;
  bool bVar7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  uVar3 = FUN_0c689664();
  *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
  iVar2 = func_0x0ca00c08(uVar3,uVar4);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(undefined1 *)(iVar2 + iVar5) = 0;
  iVar2 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
  bVar7 = iVar2 < 0;
  if (bVar7) {
    iVar2 = *(int *)(unaff_r7 + 0x44);
  }
  pcVar6 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
  if (!bVar7) {
    iVar2 = unaff_r7 + 0x3d;
  }
  *(int *)(unaff_r7 + 0x10) = iVar5;
  iVar2 = (*pcVar6)(*(int **)(unaff_r7 + 0x1c),iVar2);
  if (*(int *)(unaff_r7 + 0x10) == iVar2) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      handle_focus_msg_separately();
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
      goto LAB_0c958fd2;
    }
    iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                      (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),5);
    if (iVar2 == 5) {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
      goto LAB_0c958fd2;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    handle_focus_msg_separately();
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r9;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar2;
  return;
}


