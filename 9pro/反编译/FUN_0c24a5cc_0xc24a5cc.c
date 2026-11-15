//  @ 0xc24a5cc  (thumb)

void FUN_0c24a5cc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r6;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar3 = (uint)bRam200b5ca1;
  func_0x0c06b0e8(6,0x2c6ac652,0x2c6ac64b,0x2c6ad880,uVar2,uVar3);
  if (uVar2 == uVar3) {
    return;
  }
  if (uVar2 == 0) {
    uVar1 = 1;
  }
  else {
    if (uVar2 != 1) goto LAB_0c24a5fe;
    uVar1 = 0;
  }
  func_0x0c3cba1c(uVar1);
  func_0x0c3cba68(uVar2);
  unaff_r6 = uVar2;
LAB_0c24a5fe:
  func_0x0c06b0e8(3,0x2c6ac672,0x2c6ac64b,0x2c6ad880,unaff_r6,uVar3);
  return;
}


