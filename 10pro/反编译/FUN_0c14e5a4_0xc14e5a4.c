// FUN_0c14e5a4 @ 0xc14e5a4  (thumb)

undefined4 FUN_0c14e5a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined1 auStack_2c [8];
  
  iVar1 = FUN_0c12bc8c(0);
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(0x200f6cc8);
  uRam200f6cf0 = 0x200f6cb0;
  uRam200f6cc8 = 0x2ccca6ac;
  uRam200f6cf8 = 0xffffffff;
  uRam200f6cfc = 0;
  iRam200f6ce8 = iVar1;
  FUN_0c150f80(auStack_2c,0x200f6ccc);
  piRam200f6cec = (int *)FUN_0c151908(auStack_2c,0x200f716c);
  iRam200f6cf4 = (**(code **)(*piRam200f6cec + 0x18))();
  uRam200f6cfd = (**(code **)(*piRam200f6cec + 0x1c))();
  if (iRam200f6cf4 < 9) {
    FUN_0c150fa0(auStack_2c);
    iRam200f6d00 = 0x2ccca3f8;
    uRam200f6d08 = 0x2ccca40c;
    uRam200f6d04 = 0;
    FUN_0c14bdb0(0x200f6d08,0x200f6cc8);
    uRam200f6d50 = 0;
    uRam200f6d54 = 0xffffffff;
    uVar2 = FUN_0c12bc8c(1);
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(0x200f6c2c);
    uRam200f6c2c = 0x2ccca6ec;
    uRam200f6c4c = uVar2;
    FUN_0c150f80(auStack_2c,0x200f6c30);
    piRam200f6c50 = (int *)FUN_0c151908(auStack_2c,0x200f716c);
    FUN_0c150fa0(auStack_2c);
    uRam200f6c54 = 0x200f6c14;
    uRam200f6c58 = (**(code **)(*piRam200f6c50 + 0x1c))();
    uRam200f6c60 = 0x2ccca3dc;
    uRam200f6c5c = 0x2ccca3c8;
    FUN_0c14bdb0(0x200f6c60,0x200f6c2c);
    uRam200f6ca8 = 0;
    uRam200f6cac = 0xffffffff;
    uVar2 = FUN_0c12bc8c(2);
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(0x200f6b90);
    uRam200f6b90 = 0x2ccca6ec;
    uRam200f6bb0 = uVar2;
    FUN_0c150f80(auStack_2c,0x200f6b94);
    piRam200f6bb4 = (int *)FUN_0c151908(auStack_2c,0x200f716c);
    FUN_0c150fa0(auStack_2c);
    uRam200f6bb8 = 0x200f6b78;
    uRam200f6bbc = (**(code **)(*piRam200f6bb4 + 0x1c))();
    uRam200f6bc4 = 0x2ccca3dc;
    iRam200f6bc0 = 0x2ccca3c8;
    FUN_0c14bdb0(0x200f6bc4,0x200f6b90);
    uRam200f6c0c = 0;
    uRam200f6c10 = 0xffffffff;
    uRam200f6b28 = 0x2ccca3dc;
    uRam200f6b24 = 0x2ccca3c8;
    FUN_0c14bdb0(0x200f6b28,*(undefined4 *)(*(int *)(iRam200f6bc0 + -0xc) + 0x200f6bd8));
    iVar1 = iRam200f6bc0;
    uRam200f6b70 = 0;
    uRam200f6b74 = 0xffffffff;
    *(undefined4 *)(*(int *)(iRam200f6d00 + -0xc) + 0x200f6d48) = 0x200f6c5c;
    iVar3 = *(int *)(iVar1 + -0xc);
    *(uint *)(iVar3 + 0x200f6bc4) = *(uint *)(iVar3 + 0x200f6bc4) | 0x2000;
    *(undefined4 *)(*(int *)(iVar1 + -0xc) + 0x200f6c08) = 0x200f6c5c;
    return param_1;
  }
  uVar2 = 0xc14e749;
  chromaticities(0x2cb2cb8c);
  *(undefined1 *)(iVar1 + 5) = 200;
  if ((-1 < iRam200f6b18 << 0x1f) &&
     (iVar1 = FUN_0c6895dc(0x200f6b18,extraout_r1,0xe000f8a0,iRam200f6b18 << 0x1f,0x60283002,iVar1,
                           0x2befe7cc,uVar2), iVar1 != 0)) {
    FUN_0c14e5a4(0x200f6b1c);
    FUN_0c68871c(0x200f6b1c,&UNK_0c20e539,0x200c8944);
    FUN_0c689614(0x200f6b18);
    return 0xf;
  }
  return 0xf;
}


