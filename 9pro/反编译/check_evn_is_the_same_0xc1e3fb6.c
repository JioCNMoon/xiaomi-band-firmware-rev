// check_evn_is_the_same @ 0xc1e3fb6  (thumb)

void check_evn_is_the_same(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  
  uVar1 = func_0x0c1ba7f6();
  iVar2 = func_0x0c1d28f4(uVar1,unaff_r7 + 8,0x2022);
  uVar1 = 0x2c62af8b;
  if (iVar2 != 0) {
    uVar1 = 0x2c68461c;
  }
  iVar3 = func_0x0c434888(uVar1);
  iVar4 = func_0x0c1d9b80(iVar3 * unaff_r8 + 1);
  iVar5 = 0;
  iVar2 = iVar4;
  do {
    *(int *)(unaff_r7 + 4) = iVar2;
    iVar5 = iVar5 + 1;
    func_0x0c1ba740(iVar2,uVar1,iVar3);
    iVar2 = *(int *)(unaff_r7 + 4) + iVar3;
  } while (unaff_r8 != iVar5);
  *(undefined1 *)(iVar4 + iVar3 * unaff_r8) = 0;
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x24),iVar4);
  func_0x0c1d99dc(iVar4);
  wdt_cb();
  return;
}


