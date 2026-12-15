// FUN_0c1da5f0 @ 0xc1da5f0  (thumb)

void FUN_0c1da5f0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4c;
  int aiStack_48 [9];
  
  uVar2 = FUN_0c347c5c(0x200fe050);
  FUN_0ca4ef40(6,0,0x2cbcbff4,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
  uVar2 = FUN_0c347c5c(0x200fe05c);
  FUN_0ca4ef40(6,0,0x2cbcc018,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
  uVar2 = FUN_0c347c5c(0x200fe056);
  FUN_0ca4ef40(6,0,0x2cbcc03c,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
  uVar2 = FUN_0c347c5c(0x200fe062);
  FUN_0ca4ef40(6,0,0x2cbcc060,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
  uVar2 = FUN_0c347c5c(0x200fe068);
  FUN_0ca4ef40(6,0,0x2cbcc084,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
  iVar3 = FUN_0c1e6444();
  if (iVar3 == 0) {
    FUN_0c1e2538();
  }
  if (cRam200fe04d == '\x01') {
    uVar2 = FUN_0c1d9c60();
    iVar3 = FUN_0c34a2e0(uVar2,0x200fe062,aiStack_48);
    if ((iVar3 == 0) && (iVar3 = FUN_0c347bf4(0x200fe05c,aiStack_48), iVar3 != 0)) {
      FUN_0c347d28(0x200fe05c,aiStack_48);
      uVar2 = FUN_0c347c5c(0x200fe05c);
      FUN_0ca4ef40(6,0,0x2cbcc0a4,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
    }
    uRam200fe04c = 1;
    if ((cRam200fe04d == '\x01') && (iVar3 = FUN_0c347bf4(0x200fe056), iVar3 != 0)) {
      iVar3 = 1;
      goto LAB_0c1da6a6;
    }
  }
  else {
    uRam200fe04c = 1;
  }
  if (cRam200fe04d == '\0') {
    iVar3 = FUN_0c347bf4(0x200fe050);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
LAB_0c1da6a6:
  FUN_0c1ded90(1,iVar3);
  iVar3 = FUN_0c347bc0(0x200fe05c);
  if (iVar3 == 0) {
    FUN_0c347d28(0x200fe050);
    FUN_0c1da4a4(0x2cbcb940,0x200fe050);
  }
  if ((cRam200fe04d == '\x01') && (iVar3 = FUN_0c347bc0(0x200fe068), iVar3 == 0)) {
    FUN_0c347d28(0x200fe056);
    FUN_0c1da4a4(0x2cbcb964,0x200fe056);
  }
  if (cRam200fe04d == '\0') {
    FUN_0c347bd8(0x200fe056);
    FUN_0c1da4a4(0x2cbcb964,0x200fe056);
    FUN_0c1da020(1);
  }
  FUN_0c1da358(0x200fe050,1);
  if (cRam200fe04d == '\x01') {
    uStack_4c = 0;
    aiStack_48[0] = 0;
    iVar3 = FUN_0c347bc0(0x200fe056);
    if (iVar3 == 0) {
      uVar2 = FUN_0c1d9c60();
      FUN_0c34b254(uVar2,0,aiStack_48,&uStack_4c,&UNK_0c1e8de9);
      if (0 < uStack_4c) {
        iVar3 = 0;
        iVar5 = 0;
        do {
          while (iVar4 = FUN_0c347bf4(aiStack_48[0] + iVar3,0x200fe056), iVar4 == 0) {
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 6;
            if (uStack_4c <= iVar5) goto LAB_0c1da7b0;
          }
          uVar2 = FUN_0c347c5c(0x200fe056);
          FUN_0ca4ef40(6,0,0x2cbcc0e0,0x2cbcb8a4,0x2ccbe3a4,0x2cd7838c,uVar2);
          uVar2 = FUN_0c1d9c60();
          iVar5 = iVar5 + 1;
          FUN_0c34b21c(uVar2,aiStack_48[0] + iVar3);
          iVar3 = iVar3 + 6;
        } while (iVar5 < uStack_4c);
      }
LAB_0c1da7b0:
      if (aiStack_48[0] != 0) {
        FUN_0ca57f88();
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbcbec4,0x2cbcb8a4,0x2ccbe3a4,0x2cd7838c);
    }
    uVar2 = FUN_0c347c5c(0x200fe056);
    FUN_0ca4ef40(6,0,0x2cbcc0fc,0x2cbcb8a4,0x2ccbe3a4,0x2cd783c4,uVar2);
    uVar2 = FUN_0c1d9c60();
    FUN_0c34b20c(uVar2,0x200fe056);
    FUN_0c1da358(0x200fe056,0);
  }
  FUN_0c1e74e8();
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x101);
  iVar3 = FUN_0c913260(3,5,&uStack_4c,3,aiStack_48,0x20);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,aiStack_48,iVar3);
  return;
}


