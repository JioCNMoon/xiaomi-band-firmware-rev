//  @ 0xc3cb6a8  (thumb)

void FUN_0c3cb6a8(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [92];
  undefined1 uStack_1c;
  
  if (param_1 != 0) {
    func_0x0c4349f0(auStack_78,0x200b5c30);
    uVar4 = (uint)bRam200b5c30;
    iVar2 = iRam200b5cb4;
    uStack_1c = uRam200b5c8c;
    if (uVar4 != 0) {
      for (; iVar2 != 0x200b5cb0; iVar2 = *(int *)(iVar2 + 4)) {
        if (*(char *)(iVar2 + 0x10) != '\0') {
          uStack_1c = *(char *)(iVar2 + 0x10) == '\x01';
        }
      }
    }
    func_0x0c4349f0(0x200b5d14,auStack_78,0x60);
    uVar3 = 0x2c68ec59;
    if (cRam200b5d70 == '\0') {
      uVar3 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c74f619,0x2c6eee02,0x2c75108b,*(undefined4 *)(uVar4 * 4 + 0x2c6effdc),uVar3
                    ,uRam200b5d20,uRam200b5d1c,uRam200b5d4c,uRam200b5d48);
  }
  if (cRam200b5d14 == '\0') {
    uVar3 = 0x2c6786c0;
LAB_0c3cb72c:
    FUN_0c3cb664(uVar3);
  }
  else {
    if ((cRam200b5efa != '\0') && (iRam200b5e3c << 0x1f < 0)) {
      uVar3 = 0x2c6c1c1d;
      goto LAB_0c3cb72c;
    }
    if (cRam200b5d14 == '\x02') {
      uVar3 = 0x2c6598d3;
    }
    else {
      if (cRam200b5d14 == '\x01') {
        FUN_0c3c7890(auStack_78);
        iVar2 = FUN_0c3c6b86(0x200b5d18,0x200b5d44,auStack_78);
        if (iVar2 == 0) {
          FUN_0c3cb664(0x2c74f695);
          uVar3 = 0x200b5d18;
        }
        else {
          FUN_0c3cb61c(0x2c74f689);
          uVar3 = 0x200b5d44;
        }
        uVar3 = FUN_0c3c6b64(auStack_78,uVar3);
        FUN_0c3c78ac(auStack_78,uVar3,&uStack_a4);
        uStack_a4 = 0;
        func_0x0c06b0e8(6,0x2c74f6a2,0x2c6eee02,0x2c75108b,iStack_90 + 0x76c,iStack_94 + 1,uStack_98
                        ,uStack_9c,uStack_a0,0);
        FUN_0c3c791c();
        uRam200b5e44 = uStack_a4;
        uRam200b5e48 = uStack_a0;
        uRam200b5e4c = uStack_9c;
        uRam200b5e50 = uStack_98;
        iRam200b5e54 = iStack_94;
        iRam200b5e58 = iStack_90;
        uRam200b5e5c = uStack_8c;
        uRam200b5e60 = uStack_88;
        uRam200b5e64 = uStack_84;
        uRam200b5e68 = uStack_80;
        uRam200b5e6c = uStack_7c;
        lRam200b5e78 = FUN_0c3ba180(0x200b5e44);
        lVar1 = lRam200b5e78;
        if (lRam200b5e78 == 3) {
          FUN_0c3cb6a8(0);
          lVar1 = lRam200b5e78;
        }
        goto LAB_0c3cb734;
      }
      uVar3 = 0x2c663a29;
    }
    FUN_0c3cb61c(uVar3);
  }
  FUN_0c3c791c();
  lVar1 = CONCAT44(lRam200b5e78._4_4_,(undefined4)lRam200b5e78);
LAB_0c3cb734:
  lRam200b5e78._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam200b5e78._0_4_ = (undefined4)lVar1;
  return;
}


