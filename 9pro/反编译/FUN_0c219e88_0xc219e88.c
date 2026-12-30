// FUN_0c219e88 @ 0xc219e88  (thumb)

void FUN_0c219e88(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 auStack_1c [2];
  
  iVar1 = num_connects(0);
  iVar1 = iVar1 - iRam200cadb8;
  FUN_0c06b0e8(6,0x2c69a8fd,0x2c69a75b,0x2c69bae7,iVar1,param_1);
  if (1 < iVar1) {
    auStack_1c[0] = param_1;
    loadBinaryValue(0xe,extraout_r1,iRam200cadb8,uRam200cadbc,iVar1,auStack_1c,1);
  }
  return;
}


