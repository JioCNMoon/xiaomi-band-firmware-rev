// FUN_0c47d48c @ 0xc47d48c  (thumb)

void FUN_0c47d48c(int param_1)

{
  undefined4 uVar1;
  byte abStack_14 [8];
  
  add_scan_device(param_1,0x21,abStack_14,1);
  switch(((uint)abStack_14[0] << 0x19) >> 0x1e) {
  case 0:
    uVar1 = 0x41800000;
    break;
  case 1:
    uVar1 = 0x41000000;
    break;
  case 2:
    uVar1 = 0x40800000;
    break;
  case 3:
    uVar1 = 0x40000000;
    break;
  default:
    FUN_0c06b0e8(3,0x2c6f2d3e);
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  return;
}


