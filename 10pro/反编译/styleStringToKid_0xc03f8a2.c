// styleStringToKid @ 0xc03f8a2  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c03f8b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f8d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f8fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f94c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c03f900) */
/* WARNING: Removing unreachable block (ram,0x0c03f8da) */
/* WARNING: Removing unreachable block (ram,0x0c03f8e0) */
/* WARNING: Removing unreachable block (ram,0x0c03f8f6) */
/* WARNING: Removing unreachable block (ram,0x0c03f8ba) */
/* WARNING: Removing unreachable block (ram,0x0c03f950) */
/* WARNING: Removing unreachable block (ram,0x0c03f906) */

void styleStringToKid(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar1 = func_0x0c044024();
    uVar1 = uVar1 & 0xfffffffd;
  }
  else {
    iVar2 = 0xb;
    iVar3 = 1;
    while ((uVar1 = func_0x0c044024(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0)))
    {
      func_0x0c043dfc(iVar3);
      iVar3 = iVar3 << 1;
    }
    uVar1 = func_0x0c044024(0);
    uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204;
  }
  *(uint *)*puRam200f9964 = uVar1;
  return;
}


