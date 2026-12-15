// FUN_0c732bd0 @ 0xc732bd0  (thumb)

undefined4 FUN_0c732bd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc84b20,0x2cc849b0,0x2cdd8b28);
  }
  else {
    uVar2 = FUN_0ca9d338(uRam200df9d4);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cbf4c2c);
    iVar3 = func_0x0c597308(0x2010c9f0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar5 = 0;
      do {
        iVar3 = func_0x0c597628(0x2010c9f0,iVar3);
        iVar5 = iVar5 + 1;
      } while (iVar3 != 0);
      uVar2 = FUN_0ca9d338(iVar5);
    }
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc230ec);
    iVar3 = FUN_0c2000e8();
    if (iVar3 != 0) {
      for (iVar5 = func_0x0c597308(0x2010c9f0); iVar5 != 0;
          iVar5 = func_0x0c597628(0x2010c9f0,iVar5)) {
        while (iVar4 = FUN_0c20010c(), iVar4 != 0) {
          FUN_0c1ffbe0(iVar4,0x2cc1b6f0,iVar5);
          FUN_0c1ffa50(iVar4,0x2cc84ba8,*(undefined1 *)(iVar5 + 0x28));
          uVar2 = FUN_0ca9d318(*(undefined1 *)(iVar5 + 0x29));
          FUN_0c1ffaf8(uVar2,iVar4,0x2cc6e0f4);
          FUN_0c1ff860(iVar3,iVar4);
          FUN_0ca4ef40(6,0,0x2cc84bb0,0x2cc849b0,0x2cdd8b28,iVar5,*(undefined1 *)(iVar5 + 0x28),
                       *(undefined1 *)(iVar5 + 0x29));
          iVar5 = func_0x0c597628(0x2010c9f0,iVar5);
          if (iVar5 == 0) goto LAB_0c732cd0;
        }
        FUN_0ca4ef40(3,0,0x2cc84b80,0x2cc849b0,0x2cdd8b28);
      }
LAB_0c732cd0:
      FUN_0c1ff898(iVar1,0x2cc84b78,iVar3);
      uVar2 = FUN_0c732a14(iVar1);
      FUN_0c1feff0(iVar1);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc84b4c,0x2cc849b0,0x2cdd8b28);
    FUN_0c1feff0(iVar1);
  }
  return 0;
}


