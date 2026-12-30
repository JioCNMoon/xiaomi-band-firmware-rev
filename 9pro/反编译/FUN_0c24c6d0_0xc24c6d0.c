// FUN_0c24c6d0 @ 0xc24c6d0  (thumb)

void FUN_0c24c6d0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  int iVar4;
  int iVar5;
  float unaff_s16;
  undefined8 uVar6;
  
  FUN_0c068350();
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0xc),0x130);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0xc),unaff_r7 + 0xcc);
  uVar6 = FUN_0c486004();
  uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x7a6f4dea,0x404d7bd3);
  FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
  fVar1 = (float)FUN_0c4866c8();
  iVar4 = (int)fVar1;
  iVar5 = (int)((fVar1 - (float)(longlong)iVar4) * unaff_s16);
  if (iVar4 == 0) {
    FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar5);
  }
  else {
    FUN_0c0645fa(0x2c6acea6,0x2c6ace96,iVar4);
    FUN_0c068350();
    iVar4 = func_0x0c434888();
    iVar2 = func_0x0c434888();
    FUN_0c068350(unaff_r7 + iVar4,0x32 - iVar2,0x2c6ba5dc);
    func_0x0c434888();
    func_0x0c434888();
    FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar5);
  }
  FUN_0c068350();
  uVar3 = FUN_0c0645e0(0x2c6acee7);
  FUN_0c068350(unaff_r7 + 0x68,100,uVar3);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x14),unaff_r7 + 0x68);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0xc),2,0,0xa8);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0xc),0xe,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0xe,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xe,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x18),0xe,0);
  return;
}


