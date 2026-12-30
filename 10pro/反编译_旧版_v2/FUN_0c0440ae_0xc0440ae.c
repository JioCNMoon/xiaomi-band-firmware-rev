// FUN_0c0440ae @ 0xc0440ae  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0440c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0440dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0440ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c044108: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c044122: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c04419a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0441ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c0441bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0441b0) */
/* WARNING: Removing unreachable block (ram,0x0c04419e) */
/* WARNING: Removing unreachable block (ram,0x0c044126) */
/* WARNING: Removing unreachable block (ram,0x0c044136) */
/* WARNING: Removing unreachable block (ram,0x0c04414c) */
/* WARNING: Removing unreachable block (ram,0x0c04410c) */
/* WARNING: Removing unreachable block (ram,0x0c0440f0) */
/* WARNING: Removing unreachable block (ram,0x0c0440e0) */
/* WARNING: Removing unreachable block (ram,0x0c0440c6) */
/* WARNING: Removing unreachable block (ram,0x0c0441c0) */
/* WARNING: Removing unreachable block (ram,0x0c043e06) */
/* WARNING: Removing unreachable block (ram,0x0c043e2a) */
/* WARNING: Removing unreachable block (ram,0x0c043e18) */
/* WARNING: Removing unreachable block (ram,0x0c043e22) */
/* WARNING: Removing unreachable block (ram,0x0c027264) */
/* WARNING: Removing unreachable block (ram,0x0c027310) */
/* WARNING: Removing unreachable block (ram,0x0c02727e) */
/* WARNING: Removing unreachable block (ram,0x0c027290) */
/* WARNING: Removing unreachable block (ram,0x0c027292) */
/* WARNING: Removing unreachable block (ram,0x0c0272bc) */
/* WARNING: Removing unreachable block (ram,0x0c0272e2) */
/* WARNING: Removing unreachable block (ram,0x0c0272e6) */
/* WARNING: Removing unreachable block (ram,0x0c02730c) */

void FUN_0c0440ae(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar2 = 10;
    iVar3 = 2;
    while ((uVar1 = func_0x0c044024(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0)))
    {
      TXA(iVar3);
      iVar3 = iVar3 << 1;
    }
    uVar1 = func_0x0c044024(0);
    uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204;
  }
  else {
    uVar1 = func_0x0c044024(0);
    uVar1 = uVar1 & 0xfffffffd;
  }
  *(uint *)*puRam200f9964 = uVar1;
  return;
}


