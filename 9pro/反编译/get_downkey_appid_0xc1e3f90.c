// get_downkey_appid @ 0xc1e3f90  (thumb)

void get_downkey_appid(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_38 [20];
  
  if (((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) &&
     (iVar1 = func_0x0c1d7342(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24)), iVar1 != 0)) {
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 == 0) {
      uVar2 = func_0x0c1ba7f6(param_1,0);
      iVar3 = func_0x0c1d28f4(uVar2,auStack_38,0x2022,0);
      iVar6 = 0x2c62af8b;
      if (iVar3 != 0) {
        iVar6 = 0x2c68461c;
      }
    }
    iVar4 = func_0x0c434888(iVar6);
    iVar5 = func_0x0c1d9b80(iVar4 * iVar1 + 1);
    iVar7 = 0;
    iVar3 = iVar5;
    do {
      iVar7 = iVar7 + 1;
      func_0x0c1ba740(iVar3,iVar6,iVar4);
      iVar3 = iVar3 + iVar4;
    } while (iVar1 != iVar7);
    *(undefined1 *)(iVar5 + iVar4 * iVar1) = 0;
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),iVar5);
    func_0x0c1d99dc(iVar5);
    wdt_cb(param_1);
  }
  return;
}


