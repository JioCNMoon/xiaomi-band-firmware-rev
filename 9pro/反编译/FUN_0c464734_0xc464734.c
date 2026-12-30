// FUN_0c464734 @ 0xc464734  (thumb)

void FUN_0c464734(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = FUN_0c1f03c8();
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  iVar2 = FUN_0c1ba7f6();
  uVar1 = FUN_0c1ba7e8();
  uVar3 = FUN_0c1ba810();
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  if (unaff_r8 != 0) {
    iVar4 = FUN_0c1ba7f6();
    uVar3 = FUN_0c1ba7e8();
    uVar5 = FUN_0c1d1dec();
    uVar6 = FUN_0c1ba810();
    uVar7 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined4 *)(unaff_r4 + 0x50) = uVar7;
    FUN_0c1c305a(uVar7,iVar2,0);
    FUN_0c1c304a(*(undefined4 *)(unaff_r4 + 0x50),uVar1,0);
    click_img(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r7 + 4),0);
    vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x50));
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x50),1);
    FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x50),(int)*(short *)(unaff_r4 + 0x58),
                 (int)*(short *)(iVar2 + 8));
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x50),0,0);
    uVar1 = FUN_0c44f104(*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
    FUN_0c3bfb10(uVar1,0x2c6e8ee0);
    FUN_0c3bfa3c(*(undefined4 *)(unaff_r4 + 0x54),0x2c64dd29,0x2c6bf489,0x2c6c85f6);
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x54),1);
    FUN_0c1c305a(*(undefined4 *)(unaff_r4 + 0x54),iVar4,0);
    FUN_0c1c304a(*(undefined4 *)(unaff_r4 + 0x54),uVar3,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x54),uVar5,0);
    click_img(*(undefined4 *)(unaff_r4 + 0x54),uVar6,0);
    FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x54),(int)*(short *)(unaff_r4 + 0x58),
                 (int)*(short *)(iVar4 + 8));
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),0,0,(int)(short)(*(short *)(iVar2 + 8) + 2));
  }
  FUN_0c1f02fe();
  uVar8 = interconnect_state_clear(*(undefined4 *)(unaff_r4 + 0x38));
  if (1 < uVar8) {
    pop_cqueue();
  }
  return;
}


