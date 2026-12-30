// FUN_0c51e380 @ 0xc51e380  (thumb)

void FUN_0c51e380(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_b4 [8];
  undefined1 auStack_ac [4];
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_80 [4];
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar2 = func_0x0c4c79e0();
  if (iRam20118944 == iVar2) {
    cRam200d8818 = 0;
    uRam200d8810 = view_page_create(&UNK_0c5def8d,600);
    FUN_0c9d9860(0x220004);
    return;
  }
  if (iRam20118940 != iVar2) {
    FUN_0c130d20(3,0x2cb9484c,0x2cbc5d94,0x2cd2d82c);
    return;
  }
  render_devices_view_sync();
  if (iRam20118954 != 0) {
    func_0x0c4c8a30(iRam20118954);
    uRam2011894c = 0;
    uRam20118948 = 0;
    iRam20118944 = 0;
    uRam20118950 = 0;
    uRam2011893c = 0;
    uRam20118938 = 0;
    uRam20118934 = 0;
    uRam20118930 = 0;
    uRam2011892c = 0;
    uRam20118928 = 0;
    iRam20118940 = 0;
    uRam20118924 = 0;
    uRam20118920 = 0;
    uRam2011891c = 0;
    uRam20118918 = 0;
  }
  iVar2 = iRam20118954;
  FUN_0c130d20(6,0x2cbc5e64,0x2cbc5d94,0x2cd2d818);
  uRam20118914 = 1;
  func_0x0c4c8980(auStack_ac,0,0x2c);
  func_0x0c4c8980(auStack_80,0,0x2c);
  FUN_0c9dcfe8(auStack_ac,auStack_80);
  iVar3 = FUN_0c131664(0);
  if (iStack_78 < iStack_a4) {
LAB_0c51e456:
    iVar9 = iVar3 - (iStack_78 * 0xe10 + (0x17 - iStack_a4) * 0xe10 + (0x3c - iStack_a8) * 0x3c +
                    iStack_7c * 0x3c);
  }
  else if (iStack_a4 == iStack_78) {
    iVar9 = iVar3;
    if (iStack_7c < iStack_a8) goto LAB_0c51e456;
  }
  else if (iStack_7c < iStack_a8) {
    iVar9 = iVar3 - (((iStack_78 - iStack_a4) + -1) * 0xe10 + (0x3c - iStack_a8) * 0x3c +
                    iStack_7c * 0x3c);
  }
  else {
    iVar9 = iVar3 - ((iStack_78 - iStack_a4) * 0xe10 + (iStack_7c - iStack_a8) * 0x3c);
  }
  iVar4 = FUN_0c31adb0(0x2cb719a0,auStack_b4,0);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cbc5e90,0x2cbc5d94,0x2cd2d818,0x2cb719a0);
LAB_0c51e626:
    if (cRam20118915 != '\0') goto LAB_0c51e62e;
  }
  else {
    cVar1 = FUN_0c12bcd8(auStack_b4);
    uVar5 = FUN_0c5fb950(iVar9,iVar3,(int)cVar1);
    FUN_0c130d20(6,0x2cbc5ea8,0x2cbc5d94,0x2cd2d818,iVar9,iVar3,auStack_b4,uVar5);
    cRam20118915 = uVar5 != 0;
    if (((bool)cRam20118915) || (cRam20118916 != '\0')) {
      render_data_share_device_view(auStack_54);
      uRam2011893c = func_0x0c4c8f30(iVar2);
      func_0x0c4c8d60(uRam2011893c,0x2cbe5ea4,uStack_4c,uStack_50);
      func_0x0c4c8a70(uRam2011893c,0xffffff,0);
      FUN_0c3ff898(uRam2011893c,0x2010d048,0xff,0);
      func_0x0c4c8628(uRam2011893c,0x200007d1,0x28);
      func_0x0c4c9188(uRam2011893c,2,0);
      uVar6 = FUN_0c48c1b8(iVar2,0x150,0x200007d1);
      func_0x0c4c8af8(uVar6,0xe0,0);
      func_0x0c4c8ef0(uVar6,uRam2011893c,0xe,0,0x32);
      uVar6 = FUN_0c48c1b8(uVar6,0x172,0x200007d1);
      func_0x0c4c9188(uVar6,9,0);
      func_0x0c4c7b20(uVar6,1);
      func_0x0c4c93b0(uVar6,3,2);
      if (cRam20118915 == '\0') {
        if (cRam20118916 != '\0') {
          FUN_0c51e214(uVar6,0,uRam20118910,uRam2011890c,uRam20118908,uRam20118904);
        }
      }
      else {
        iVar3 = (uVar5 % 0xe10) * -0x77777777;
        uVar8 = (uVar5 % 0xe10) / 0x3c;
        if (cRam20118916 == '\0') {
          FUN_0c51dff0(uVar6,uVar5 / 0xe10,uVar8,iVar3);
        }
        else {
          FUN_0c51dff0(uVar6,uVar5 / 0xe10,uVar8,iVar3);
          FUN_0c51e214(uVar6,0x18,uRam20118910,uRam2011890c,uRam20118908,uRam20118904);
        }
      }
      uVar6 = FUN_0c9a7fe0(iVar2);
      uRam20118918 = uVar6;
      uVar7 = FUN_0c125c38(uRam2cd1a700);
      FUN_0c9a80bc(uVar6,uVar7);
      uVar6 = uRam20118918;
      func_0x0c4c8628(uRam20118918,0xf0,0x60);
      func_0x0c4c8cb8(uVar6,0x222222,0);
      func_0x0c4c83f8(uVar6,0xff,0);
      func_0x0c4c8500(uVar6,0x7fff,0);
      func_0x0c4c83f8(uVar6,0xcc,0x20);
      FUN_0c9a8004(uVar6,0xf0,0x60,0x20);
      func_0x0c4c83f0(uVar6,&UNK_0c5ddf01,7,0);
      func_0x0c4c9188(uRam20118918,5,0,0xffffffe4);
      goto LAB_0c51e626;
    }
  }
  if (cRam20118916 == '\0') {
    cRam200d8818 = cRam20118916;
    uRam200d8810 = view_page_create(&UNK_0c5de1a9,0);
    FUN_0c9d9860(0x220004);
  }
LAB_0c51e62e:
  cRam200d8818 = 0x5c;
  if (uRam200d8808._4_4_ != 0 || uRam200d8808._4_4_ < (5 < (uint)uRam200d8808)) {
    generate_other_slots_config();
  }
  uRam200d8808 = view_page_create(&UNK_0c5de1a9,0x1e,0x2cd2d8ce);
  uRam20118914 = 0;
  return;
}


