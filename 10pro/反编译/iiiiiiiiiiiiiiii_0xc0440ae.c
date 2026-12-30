// iiiiiiiiiiiiiiii @ 0xc0440ae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0272bc) */
/* WARNING: Removing unreachable block (ram,0x0c043e2a) */
/* WARNING: Removing unreachable block (ram,0x0c0272e6) */

void iiiiiiiiiiiiiiii(int param_1)

{
  uint uVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c044024(0);
    FUN_0c044034(0,uVar1 & 0xfffffffd);
    FUN_0c043dfc(1);
    FUN_0c044034(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
    FUN_0c043dfc(1);
    FUN_0c044034(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
    FUN_0c043dfc(5);
    uVar1 = FUN_0c044024(0);
    FUN_0c044034(0,uVar1 | 0x80000);
    FUN_0c044034(0,uVar1 | 0x81000);
    FUN_0c043dfc(5);
    FUN_0c044034(0,(uVar1 | 0x81000) & 0xffffefff);
    FUN_0c044034(0,uVar1 & 0xfff7efff);
    iVar2 = 2;
    do {
      FUN_0c043dfc(iVar2);
      uVar1 = FUN_0c044024(4);
      iVar2 = iVar2 << 1;
    } while ((~uVar1 & 0xb05) != 0);
    uVar1 = FUN_0c044024(0);
    *(uint *)*puRam200f9964 = uVar1 & 0xfffff7ff;
    return;
  }
  iVar2 = 10;
  iVar3 = 2;
  while ((uVar1 = FUN_0c044024(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0))) {
    FUN_0c043e06(iVar3);
    iVar3 = iVar3 << 1;
  }
  uVar1 = FUN_0c044024(0);
  FUN_0c044034(0,uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204);
  uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 4;
  FUN_0c043e06(1);
  FUN_0c044034(0,uVar1);
  FUN_0c043e06(5);
  FUN_0c044034(0,uVar1 | 2);
  func_0x0c04ceb4(0x4000,0,1000,0);
  uStack_14 = extraout_r1;
  FUN_0c023edc(0x3029,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xffe1ffff | 0x140000;
  FUN_0c023f8c(0x3029);
  return;
}


