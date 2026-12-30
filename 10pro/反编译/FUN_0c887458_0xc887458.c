// FUN_0c887458 @ 0xc887458  (thumb)

void FUN_0c887458(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar8;
  
  if (in_ZR == '\0') {
    unaff_r8 = 1;
    param_4 = param_3;
  }
  uVar7 = (uint)(in_ZR != '\0');
  piVar4 = *(int **)(unaff_r5 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  if (param_2 == 0xffffffff) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(uint *)(unaff_r7 + 0xc) = uVar7;
    FUN_0c14bd84(uVar6);
    piVar2 = (int *)FUN_0c151908(uVar6,0x200f7174);
    uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c150fa0(uVar6);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = param_2 & 0xff;
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = *(int *)(unaff_r5 + 0xc);
    if (iVar5 < 2) {
      if ((uVar7 == 0) || (iVar5 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc8c9e0), iVar5 == 1)) {
LAB_0c887cd4:
        if ((unaff_r8 == 0) ||
           (iVar5 = (**(code **)(*piVar4 + 0x30))(piVar4,*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
           iVar5 == 1)) {
          *(undefined4 *)(unaff_r5 + 0xc) = 0;
          goto LAB_0c887526;
        }
      }
    }
    else if ((uVar7 == 0) || (iVar1 = (**(code **)(*piVar4 + 0x30))(piVar4,0x2cc8c9e0), iVar1 == 1))
    {
      iVar1 = iVar5 + -1;
      if (iVar1 < 0xb) {
        *(char *)(unaff_r7 + 0x44) = (char)iVar1 * '\x02';
        iVar5 = unaff_r7 + 0x45;
      }
      else {
        uVar7 = iVar5 + 0xfU & 0xfffffff0;
        *(int *)(unaff_r7 + 0xc) = iVar1;
        iVar5 = FUN_0c689664(uVar7);
        iVar1 = *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 0x48) = iVar1;
        *(int *)(unaff_r7 + 0x4c) = iVar5;
        *(uint *)(unaff_r7 + 0x44) = uVar7 | 1;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = iVar1;
      iVar5 = func_0x0c4c8980(iVar5,uVar3);
      iVar1 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar5 + iVar1) = 0;
      *(int *)(unaff_r7 + 0x14) = iVar1;
      iVar5 = (uint)*(byte *)(unaff_r7 + 0x44) << 0x1f;
      bVar8 = iVar5 < 0;
      if (bVar8) {
        iVar5 = *(int *)(unaff_r7 + 0x4c);
      }
      if (!bVar8) {
        iVar5 = unaff_r7 + 0x45;
      }
      iVar5 = (**(code **)(*piVar4 + 0x30))(piVar4,iVar5);
      if (*(int *)(unaff_r7 + 0x14) == iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        goto LAB_0c887cd4;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
    }
  }
  iVar5 = *(int *)(*(int *)(unaff_r7 + 0x58) + -0xc) + unaff_r6;
  FUN_0c14bd94(iVar5,*(uint *)(iVar5 + 0x10) | 5);
LAB_0c887526:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x30);
  FUN_0c14e068(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c15d1c0();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x24);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
  }
  clearGlobalTimeout(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c14e034(unaff_r7 + 0x50,0x2ccca584);
  iIK(*(undefined4 *)(unaff_r7 + 0x20));
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  return;
}


