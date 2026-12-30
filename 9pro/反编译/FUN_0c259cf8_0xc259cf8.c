// FUN_0c259cf8 @ 0xc259cf8  (thumb)

void FUN_0c259cf8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0x12) && (param_1 != 0)) && (puRam200cd6ec != (undefined1 *)0x0)) {
    FUN_0c25872c();
    FUN_0c06b0e8(6,0x2c6b10ca,0x2c6bf31a,0x2c6b37ab,*puRam200cd6ec);
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    FUN_0c1c2cf2();
    check_is_duplicate(uVar1);
  }
  return;
}


