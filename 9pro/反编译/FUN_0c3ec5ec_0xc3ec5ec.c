//  @ 0xc3ec5ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3ec612) */
/* WARNING: Removing unreachable block (ram,0x0c3ec616) */

undefined4 FUN_0c3ec5ec(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 8);
  iVar1 = func_0x0c0fff02(0x89037a08,1,
                          uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                          | uVar5 >> 0x18);
  if (iVar1 != 0) {
    iVar1 = func_0x0c0fff38(0x89037a08,1,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c44eaac(0x89037a08,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c0ffea4(0x89037a08,0xffffffff), iVar1 == 4)) {
        return 1;
      }
      iVar1 = func_0x0c0ffea4(0x89037a08,1);
      iVar1 = func_0x0c108702(0x89037a08,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
    }
    func_0x0c10514c(0x89037a08,0x89037a08,iVar1,1);
    piVar2 = (int *)FUN_0c3e93dc(0x89037a08);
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
    uVar4 = func_0x0c0fff38(0x89037a08,0xffffffff,0);
    func_0x0c1e3e08(uVar3,uVar4);
  }
  return 1;
}


