// FUN_0c7d2e3c @ 0xc7d2e3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d2e8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d2e92) */

void FUN_0c7d2e3c(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  if ((((iRam2011213c != 0) && (*(int *)(iRam2011213c + 0x10) != 0)) &&
      (*(int *)(iRam2011213c + 0x14) != 0)) && (*(int *)(iRam2011213c + 0x18) != 0)) {
    bVar1 = *(byte *)(iRam2011213c + 0x1d);
    if (bVar1 < 0x29) {
      uStack_1c = 0xff8b4a;
      uVar2 = FUN_0ca41974(0x2cca15dc);
      FUN_0ca41974(0x2cca15f8);
    }
    else if (bVar1 < 0x3d) {
      uStack_1c = 0xffe61b;
      uVar2 = FUN_0ca41974(0x2cca1610);
      FUN_0ca41974(0x2cca162c);
    }
    else if (bVar1 < 0x56) {
      uStack_1c = 0x2fff7b;
      uVar2 = FUN_0ca41974(0x2cca1610);
      FUN_0ca41974(0x2cca1644);
    }
    else {
      uStack_1c = 0x4cbfff;
      uVar2 = FUN_0ca41974(0x2cca1610);
      FUN_0ca41974(0x2cca1660);
    }
    func_0x0c5964d0(*(undefined4 *)(iRam2011213c + 0x10),uStack_1c,0);
    (*(code *)0x1c075625)(*(undefined4 *)(iRam2011213c + 0x14),uVar2);
    return;
  }
  return;
}


