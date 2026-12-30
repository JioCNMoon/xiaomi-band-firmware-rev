// FUN_0c2c0b8c @ 0xc2c0b8c  (thumb)

void FUN_0c2c0b8c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar3 = FUN_0c0645fa(0x2c6ae80b);
  FUN_0c1f1f04(uVar5,1,0x2c64bb12,uVar3);
  uVar3 = FUN_0c1f0258(*(undefined4 *)(unaff_r4 + 0x14),1);
  watch_stress(*(undefined4 *)(unaff_r4 + 0x14),0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x18),uVar3);
  num_connects(unaff_r7 + 2);
  *unaff_r7 = *(undefined4 *)(unaff_r6 + 4);
  unaff_r7[1] = 0;
  iVar1 = FUN_0c0712b4();
  uVar8 = unaff_r7[2];
  iVar7 = unaff_r7[3];
  FUN_0c06b0e8(6,0x2c6d867c,0x2c6e44b8,0x2c6d976a);
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6d8691,0x2c6e44b8,0x2c6d976a);
    return;
  }
  if (*(char *)(unaff_r4 + 0x24) == '\0') {
    FUN_0c1c303a(iVar2,0xffffffff,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x1c),0xff999999,0);
    uVar6 = uVar8 - *(uint *)(unaff_r6 + 4);
    iVar7 = iVar7 - (uint)(uVar8 < *(uint *)(unaff_r6 + 4));
    if (iVar7 < (int)(uint)(uVar6 < 0x3c)) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar3 = FUN_0c0645fa(0x2c6d86d0,0x2c6d86b8,*(undefined1 *)(unaff_r6 + 0x13));
      check_support_language(uVar5,uVar3,*(undefined1 *)(unaff_r6 + 0x13));
      return;
    }
    unaff_r7[0x14] = 0;
    if (iVar7 < (int)(uint)(uVar6 < 0xe10)) {
      func_0x0c4349c0(unaff_r7 + 0x15,0,0x3c);
      unaff_r7[4] = 0;
      func_0x0c4349c0(unaff_r7 + 5,0,0x3c);
      uVar3 = FUN_0c486984(uVar6,iVar7,0x3c,0);
      uVar5 = FUN_0c0645fa(0x2c6b63d1,0x2c6b63e6,*(undefined1 *)(unaff_r6 + 0x13));
      FUN_0c068350(unaff_r7 + 0x14,0x3f,uVar5,*(undefined1 *)(unaff_r6 + 0x13));
      uVar5 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar3);
      FUN_0c068350(unaff_r7 + 4,0x3f,uVar5,uVar3);
      if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
        uVar3 = 0x2c6d86e7;
      }
      else {
        uVar3 = 0x2c67dd74;
      }
      check_support_language(*(undefined4 *)(unaff_r4 + 0x1c),uVar3,unaff_r7 + 0x14,unaff_r7 + 4);
      return;
    }
    func_0x0c4349c0(unaff_r7 + 0x15,0,0x3c);
    uVar3 = FUN_0c0645e0(0x2c6d5b6e);
    FUN_0c068350(unaff_r7 + 0x14,0x40,uVar3,*(undefined4 *)(iVar1 + 8));
    puVar4 = unaff_r7 + 0x14;
  }
  else {
    FUN_0c1c303a(iVar2,0xffff2750,0);
    FUN_0c1c304a(*(undefined4 *)(unaff_r4 + 0x1c),0xff,0);
    puVar4 = *(undefined4 **)(unaff_r4 + 0x20);
  }
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x1c),puVar4);
  return;
}


