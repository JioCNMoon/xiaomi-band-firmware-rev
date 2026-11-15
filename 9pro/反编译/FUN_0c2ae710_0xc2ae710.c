//  @ 0xc2ae710  (thumb)

void FUN_0c2ae710(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6d3454,0x2c6923b3,0x2c6d4d6b,in_r3);
  if (cRam200c8ac8 == '\x02') {
    uVar1 = 0x2c6d3483;
  }
  else {
    uVar1 = 0x2c6d348d;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  if (cRam200c8ac9 == '\x02') {
    uVar2 = 0x2c6d3483;
  }
  else {
    uVar2 = 0x2c6d348d;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1f6acc(*(undefined4 *)(iRam200cf474 + 4),uVar1);
  func_0x0c1f6acc(*(undefined4 *)(iRam200cf474 + 8),uVar2);
  return;
}


