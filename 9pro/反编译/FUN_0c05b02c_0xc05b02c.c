// FUN_0c05b02c @ 0xc05b02c  (thumb)

undefined4 FUN_0c05b02c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];
  
  auStack_c[0] = *(undefined1 *)(param_1 + 0x25);
  FUN_0c06b0e8(1,0x2c5de1eb);
  if (cRam200b3f62 == '\x01') {
    uVar1 = 99;
  }
  else {
    uVar1 = 0x51;
  }
  FUN_0c4b1050(uVar1,1,auStack_c);
  return 0;
}


