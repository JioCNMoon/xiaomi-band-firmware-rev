// FUN_0c2162d8 @ 0xc2162d8  (thumb)

void FUN_0c2162d8(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined *puStack_2c;
  
  if (iRam200ba2a0 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c69921e);
    return;
  }
  iVar3 = *(int *)(iRam200ba2a0 + 0x24);
  if (cRam200b9718 == '\x01') {
    *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  else {
    *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  }
  func_0x0c4349c0(&uStack_48,0,0x10);
  if (cRam200b9718 == '\x01') {
    iVar3 = FUN_0c0e10b8();
    uVar5 = iVar3 - iRam200b971c;
    uStack_48 = uVar5 / 1000;
    uStack_40 = uVar5 % 1000;
    uStack_44 = 0;
  }
  else if (cRam200b9718 == '\x02') {
    watch_breath(&uStack_48,0x200ba070,0x10);
    uVar5 = uStack_48 * 1000 + uStack_40;
  }
  else {
    uVar5 = 0;
  }
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  puStack_2c = puStack_3c;
  watch_breath(0x200ba070,&uStack_38,0x10);
  if (((int)(uint)(uRam200ba070 < 0xe10) <= iRam200ba074) &&
     (*(char *)(iRam200ba2a0 + 0x39) == '\0')) {
    if (cRam200b9724 == '\0') {
      uVar4 = 0xbd;
    }
    else {
      uVar4 = 0x3e;
    }
    FUN_0c1bafe2(*(undefined4 *)(iRam200ba2a0 + 0x1c),2,0,uVar4);
    FUN_0c2eee14(*(undefined4 *)(iRam200ba2a0 + 0x1c),0x200cab9c,0xff,0);
    *(undefined1 *)(iRam200ba2a0 + 0x39) = 1;
  }
  FUN_0c474014(*(undefined4 *)(iRam200ba2a0 + 0x1c),iRam200ba2a0,uStack_48,uStack_44,uStack_40);
  if (uVar5 < 0x5265bf6) {
    return;
  }
  FUN_0c06b0e8(6,0x2c698d65,0x2c697b8a,0x2c69921e);
  if (*(uint *)(iRam200ba2a0 + 0x34) == 0 &&
      (uint)(5 < *(uint *)(iRam200ba2a0 + 0x30)) <= *(uint *)(iRam200ba2a0 + 0x34)) {
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_54 = 0xc;
    FUN_0c3ddc68(&uStack_54);
    func_0x0c4349c0(&uStack_30,0,0x10);
    iVar3 = iRam200ba2a0;
    uStack_38 = 3;
    uStack_34 = 0;
    puStack_2c = &UNK_0c290e11;
    uVar6 = timeHour12H(&uStack_38);
    *(undefined8 *)(iVar3 + 0x30) = uVar6;
    if (*(uint *)(iRam200ba2a0 + 0x34) != 0 ||
        *(uint *)(iRam200ba2a0 + 0x34) < (uint)(5 < *(uint *)(iRam200ba2a0 + 0x30)))
    goto LAB_0c21641c;
    uVar4 = 3;
    uVar2 = 0x2c698d82;
  }
  else {
    uVar4 = 4;
    uVar2 = 0x2c698da6;
  }
  FUN_0c06b0e8(uVar4,uVar2,0x2c697b8a,0x2c69921e);
LAB_0c21641c:
  FUN_0c1bba44(*(undefined4 *)(iRam200ba2a0 + 0x10),1);
  FUN_0c1bba44(*(undefined4 *)(iRam200ba2a0 + 0xc),1);
  FUN_0c1bbaba(*(undefined4 *)(iRam200ba2a0 + 8),1);
  FUN_0c1bbaba(*(undefined4 *)(iRam200ba2a0 + 0x14),1);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200ba2a0 + 8),*(undefined4 *)(iRam200ba2a0 + 0x10),9,0,0);
  start_sport_cb(*(undefined4 *)(iRam200ba2a0 + 8),0x80);
  uRam200ba080 = 1;
  check_support_language(*(undefined4 *)(iRam200ba2a0 + 0x1c),0x2c698dc1,0x17,0x3b,0x3b,99);
  piVar1 = (int *)(iRam200ba2a0 + 0x24);
  *(undefined1 *)(iRam200ba2a0 + 0x39) = 1;
  *(byte *)(*piVar1 + 0x14) = *(byte *)(*piVar1 + 0x14) | 1;
  cRam200b9718 = 2;
  return;
}


