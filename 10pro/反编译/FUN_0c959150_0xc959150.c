// FUN_0c959150 @ 0xc959150  (thumb)

void FUN_0c959150(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar10;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  if (in_ZR == '\0') {
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
  if (in_ZR == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 4;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  if (param_2 == 0xffffffff) {
    iVar6 = unaff_r7 + 0x3c;
    *(int *)(unaff_r7 + 8) = iVar4;
    FUN_0c14bd84(iVar6,param_1);
    piVar2 = (int *)FUN_0c151908(iVar6,0x200f7174);
    uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    FUN_0c150fa0(iVar6);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar4 = *(int *)(unaff_r7 + 8);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = param_2 & 0xff;
  }
  puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    if (iVar6 < 5) {
      if ((iVar4 == 0) ||
         (iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                            (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4), iVar4 == 4)) {
LAB_0c959190:
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),4);
        if (iVar4 == 4) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
      }
    }
    else {
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 8) = iVar6;
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),0x2cbab0a0,4);
        iVar6 = *(int *)(unaff_r7 + 8);
        if (iVar4 != 4) goto LAB_0c95911c;
      }
      iVar4 = iVar6 + -4;
      if (iVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar4 * '\x02';
        iVar6 = unaff_r7 + 0x3d;
      }
      else {
        uVar8 = iVar6 + 0xcU & 0xfffffff0;
        *(int *)(unaff_r7 + 4) = iVar4;
        *(uint *)(unaff_r7 + 8) = uVar8;
        iVar6 = FUN_0c689664(uVar8);
        iVar4 = *(int *)(unaff_r7 + 4);
        *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
        *(int *)(unaff_r7 + 0x40) = iVar4;
        *(int *)(unaff_r7 + 0x44) = iVar6;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x10) = iVar4;
      iVar4 = func_0x0ca00c08(iVar6,uVar5);
      iVar6 = *(int *)(unaff_r7 + 0x10);
      *(undefined1 *)(iVar4 + iVar6) = 0;
      iVar4 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
      bVar10 = iVar4 < 0;
      if (bVar10) {
        iVar4 = *(int *)(unaff_r7 + 0x44);
      }
      pcVar7 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
      if (!bVar10) {
        iVar4 = unaff_r7 + 0x3d;
      }
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar4 = (*pcVar7)(*(int **)(unaff_r7 + 0x1c),iVar4);
      if (*(int *)(unaff_r7 + 0x10) == iVar4) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          handle_focus_msg_separately(puVar9);
        }
        goto LAB_0c959190;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        handle_focus_msg_separately(puVar9);
      }
    }
  }
LAB_0c95911c:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r9;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068(puVar9);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0xd0) = *puVar9;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar5;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar3;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar4;
  return;
}


