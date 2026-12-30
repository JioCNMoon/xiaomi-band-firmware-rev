// FUN_0c2ae710 @ 0xc2ae710  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae710(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c6d3454,0x2c6923b3,_FUN_0c2ae768,in_r3);
  if (cRam200c8ac8 == '\x02') {
    uVar1 = 0x2c6d3483;
  }
  else {
    uVar1 = 0x2c6d348d;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  if (cRam200c8ac9 == '\x02') {
    uVar2 = 0x2c6d3483;
  }
  else {
    uVar2 = 0x2c6d348d;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  FUN_0c1f6acc(*(undefined4 *)(iRam200cf474 + 4),uVar1);
  FUN_0c1f6acc(*(undefined4 *)(iRam200cf474 + 8),uVar2);
  return;
}


