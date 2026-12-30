// FUN_0c0e7a58 @ 0xc0e7a58  (thumb)

undefined4 FUN_0c0e7a58(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 + 1U < 3) {
    uVar1 = *(undefined4 *)((param_1 + 1U) * 4 + 0x2c645284);
  }
  else {
    FUN_0c068350(0x200bb180,0x40,0x2c6418e8,param_1);
    uVar1 = 0x200bb180;
  }
  return uVar1;
}


