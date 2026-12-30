// FUN_0c228ae8 @ 0xc228ae8  (thumb)

void FUN_0c228ae8(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  FUN_0c06b0e8(6,0x2c69f3f6,0x2c6b1b91,0x2c6a0cac,1);
  if (iRam200cb8d8 == 0 && iRam200cb8dc == 0) {
    uVar1 = num_connects(0);
  }
  else {
    FUN_0c06b0e8(6,0x2c69f4ae,0x2c6b1b91,0x2c6a0cac,uVar2);
    uVar1 = CONCAT44(iRam200cb8dc,iRam200cb8d8);
  }
  iRam200cb8dc = (int)((ulonglong)uVar1 >> 0x20);
  iRam200cb8d8 = (int)uVar1;
  return;
}


