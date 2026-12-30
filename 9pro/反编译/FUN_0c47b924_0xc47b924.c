// FUN_0c47b924 @ 0xc47b924  (thumb)

void FUN_0c47b924(int param_1)

{
  undefined4 uVar1;
  
  if (cRam200caec4 == '\x02') {
    if (sRam200cb694 == 0) {
      FUN_0c06b0e8(6,0x2c69f191,0x2c69ecb0,0x2c79e86b);
      return;
    }
    uVar1 = 4;
  }
  else if (cRam200caec4 == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  FUN_0c3c9790(uVar1,*(undefined1 *)(param_1 + 0x2c79e50c),0);
  return;
}


