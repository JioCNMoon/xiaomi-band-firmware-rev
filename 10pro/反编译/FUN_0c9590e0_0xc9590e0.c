// FUN_0c9590e0 @ 0xc9590e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9590e0(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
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
  
  if (in_ZR == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = 5;
  }
  *(int *)(unaff_r7 + 0x1c) = param_2;
  if (param_3 == 0xffffffff) {
    iVar5 = unaff_r7 + 0x3c;
    *(int *)(unaff_r7 + 8) = iVar6;
    FUN_0c14bd84(iVar5,param_1);
    piVar2 = (int *)FUN_0c151908(iVar5,_FUN_0c95939c);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    FUN_0c150fa0(iVar5);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x4c) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 8);
    param_2 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = param_3 & 0xff;
  }
  puVar9 = (undefined4 *)(unaff_r7 + 0x3c);
  if (param_2 != 0) {
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    *(int *)(unaff_r7 + 8) = iVar5;
    if (iVar5 < 6) {
      if ((iVar6 == 0) ||
         (iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                            (*(int **)(unaff_r7 + 0x1c),0x2cb96a90,5), iVar6 == 5))
      goto LAB_0c959262;
    }
    else {
      if (iVar6 != 0) {
        iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),0x2cb96a90,5);
        if (iVar6 != 5) goto LAB_0c95911c;
        iVar5 = *(int *)(unaff_r7 + 8);
      }
      iVar6 = iVar5 + -5;
      if (iVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x3c) = (char)iVar6 * '\x02';
        iVar5 = unaff_r7 + 0x3d;
      }
      else {
        uVar8 = iVar5 + 0xbU & 0xfffffff0;
        *(int *)(unaff_r7 + 4) = iVar6;
        *(uint *)(unaff_r7 + 8) = uVar8;
        iVar5 = FUN_0c689664(uVar8);
        iVar6 = *(int *)(unaff_r7 + 4);
        *(uint *)(unaff_r7 + 0x3c) = *(uint *)(unaff_r7 + 8) | 1;
        *(int *)(unaff_r7 + 0x40) = iVar6;
        *(int *)(unaff_r7 + 0x44) = iVar5;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar6 = func_0x0ca00c08(iVar5,uVar3);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *(undefined1 *)(iVar6 + iVar5) = 0;
      iVar6 = (uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f;
      bVar10 = iVar6 < 0;
      if (bVar10) {
        iVar6 = *(int *)(unaff_r7 + 0x44);
      }
      pcVar7 = *(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30);
      if (!bVar10) {
        iVar6 = unaff_r7 + 0x3d;
      }
      *(int *)(unaff_r7 + 0x10) = iVar5;
      iVar6 = (*pcVar7)(*(int **)(unaff_r7 + 0x1c),iVar6);
      if (*(int *)(unaff_r7 + 0x10) == iVar6) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
          handle_focus_msg_separately(puVar9);
        }
LAB_0c959262:
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
        iVar6 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x30))
                          (*(int **)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0xc),5);
        if (iVar6 == 5) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc) = 0;
          goto LAB_0c958fd2;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
        handle_focus_msg_separately(puVar9);
      }
    }
  }
LAB_0c95911c:
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r9;
  FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
LAB_0c958fd2:
  Nfc_NfcID_OPEN_TAI(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c14e068(puVar9);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r4 + 0xd0) = *puVar9;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar6 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar6 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar6;
  return;
}


