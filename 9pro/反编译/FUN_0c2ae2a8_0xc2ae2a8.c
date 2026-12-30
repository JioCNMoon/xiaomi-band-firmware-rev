// FUN_0c2ae2a8 @ 0xc2ae2a8  (thumb)

void FUN_0c2ae2a8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (cRam200c930e == '\x01') {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  if (cRam200c930f == '\x02') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x50;
  }
  *(undefined1 *)(param_1 + 0x21) = uVar2;
  *(undefined1 *)(param_1 + 0x22) = uVar1;
  FUN_0c06b0e8(6,0x2c6d3219,0x2c6d320a,0x2c6d4e79,uVar2,uVar1);
  return;
}


