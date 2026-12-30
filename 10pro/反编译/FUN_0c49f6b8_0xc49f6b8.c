// FUN_0c49f6b8 @ 0xc49f6b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49f6b8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [260];
  
  iVar1 = FUN_0c49e8ec();
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_110,0,0xff);
    LAYOUT_GRID(0x2cb87324,auStack_110);
    iVar1 = FUN_0c31afe0(0x2cbabef4,0);
    if ((iVar1 == 1) &&
       ((iVar1 = FUN_0c31afe0(0x2cbabe0c,0), iVar1 != 0 ||
        ((((iVar1 = func_0x0c4c9518(auStack_110,0x2cb86e48), iVar1 != 0 &&
           (iVar1 = func_0x0c4c9518(auStack_110,0x2cb86e88), iVar1 != 0)) &&
          (iVar1 = func_0x0c4c9518(auStack_110,0x2cb86ee4), iVar1 != 0)) &&
         (iVar1 = func_0x0c4c9518(auStack_110,0x2cb875b8), iVar1 != 0)))))) {
      uVar2 = FUN_0c125c38(0x2cbabf14);
      FUN_0c48c044(uVar2,3000);
      FUN_0c31af80(0x2cbabef4,2);
    }
    FUN_0c130d20(4,0x2cbabed0,0x2cbabba4,0x2cd25018);
    iVar1 = Instruction();
    if ((iVar1 != 0) && (iRam20112a1c == 0)) {
      iRam20112a1c = FUN_0c981450(0x2207,_FUN_0c49f7e0,0);
      FUN_0c31ae44(0x2cbabbb4,1);
      FUN_0c981584(0x2201,2,1);
    }
    FUN_0c31ae44(0x2cbabbb4,1);
  }
  uRam20112a2d = 0;
  if (*_FUN_0c49f7a4 == '\0') {
    return;
  }
  Instruction();
  FUN_0c49f22c();
  return;
}


