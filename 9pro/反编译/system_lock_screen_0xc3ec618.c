// system_lock_screen @ 0xc3ec618  (thumb)

undefined4 system_lock_screen(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c0fff02(param_1,1);
  if (iVar1 != 0) {
    iVar1 = func_0x0c0fff38(param_1,1,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c44eaac(param_1,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c0ffea4(param_1,0xffffffff), iVar1 == 4)) {
        return 1;
      }
      iVar1 = func_0x0c0ffea4(param_1,1);
      iVar1 = func_0x0c108702(param_1,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
    }
    func_0x0c10514c(param_1,param_1,iVar1,1);
    piVar2 = (int *)FUN_0c3e93dc(param_1);
    if (*piVar2 == 0) {
      func_0x0c1b9ba4();
    }
    uVar3 = func_0x0c1bf09c();
    func_0x0c1baf58(uVar3,0x2050);
    func_0x0c1efff6(uVar3);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar3,uVar4,0);
    func_0x0c1c2f4a(uVar3,0xb2,0);
    func_0x0c1c2faa(uVar3,1,0);
    uVar3 = func_0x0c1debbc(uVar3);
    func_0x0c1e44d8(uVar3,0);
    func_0x0c1c305a(uVar3,0x2c681730,0);
    func_0x0c1c303a(uVar3,0xff8bc34a,0);
    func_0x0c1b913a(uVar3,0x2050);
    func_0x0c1efff6(uVar3);
    uVar4 = func_0x0c0fff38(param_1,0xffffffff,0);
    func_0x0c1e3e08(uVar3,uVar4);
  }
  return 1;
}


