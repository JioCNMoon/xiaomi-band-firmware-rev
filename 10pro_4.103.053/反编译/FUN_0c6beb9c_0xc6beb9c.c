// FUN_0c6beb9c @ 0xc6beb9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6bebb2) */
/* WARNING: Removing unreachable block (ram,0x0c6bebc2) */
/* WARNING: Removing unreachable block (ram,0x0c6bebc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6beb9c(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r6;
  
  func_0x0c596e18();
  iRam0000010e = FUN_0c6bdad4();
  if (iRam0000010e == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c6bedc0,0x2cbd1080,0x2cdd1164);
  }
  else {
    uRam00000112 = 0;
    uRam000005d6 = 0;
    uVar1 = (**(code **)(iRam0000010e + 0x40))();
    *(undefined4 *)(unaff_r6 + 8) = uVar1;
    func_0x0c596b90(0x1da,0);
    func_0x0c597080(0x1fa,0);
    func_0x0c597080(0x21a,0x116);
    func_0x0c597080(0x23a,0);
    func_0x0c597080(0x2d6,0);
    func_0x0c596b90(0x2f6,0xffffffff);
    func_0x0c596b90(0x316,0xffffffff);
    func_0x0c596b90(0x336,0);
    pcVar2 = *(code **)(iRam0000010e + 0x88);
    if (pcVar2 != (code *)0x0) {
      pcVar2 = (code *)(*pcVar2)();
    }
    func_0x0c596b90(0x356,pcVar2);
    pcVar2 = *(code **)(iRam0000010e + 0x58);
    if (pcVar2 != (code *)0x0) {
      pcVar2 = (code *)(*pcVar2)();
    }
    func_0x0c596b90(0x376,pcVar2);
    func_0x0c596b90(0x396,0);
    func_0x0c597080(0x3b6,0);
    func_0x0c596b90(0x3d6,0);
    func_0x0c596b90(0x3f6,0);
    pcVar2 = *(code **)(iRam0000010e + 0x28);
    if (pcVar2 != (code *)0x0) {
      pcVar2 = (code *)(*pcVar2)();
    }
    func_0x0c597080(0x416,pcVar2);
    func_0x0c596b90(0x436,0);
    func_0x0c596b90(0x456,0);
    func_0x0c597080(0x476,0);
    func_0x0c597080(0x496,0);
    func_0x0c596b90(0x4b6,0);
    func_0x0c596b90(0x4d6,0);
    func_0x0c596b90(0x4f6,0);
    func_0x0c596b90(0x516,0);
    func_0x0c597080(0x536,0);
    func_0x0c596b90(0x556,0);
    func_0x0c596b90(0x576,0);
    func_0x0c596b90(0x596,0);
    func_0x0c596b90(0x5b6,0);
    uRam000001d6 = FUN_0c8f7330(0xf0018,0xc6be591,0xe,0xe);
    FUN_0c6bdc04(iRam0000010e,&UNK_0c6beee5,0xe);
    uRam20108e04 = 0xe;
  }
  return;
}


