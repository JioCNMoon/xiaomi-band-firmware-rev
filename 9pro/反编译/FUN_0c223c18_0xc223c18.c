// FUN_0c223c18 @ 0xc223c18  (thumb)

undefined2 FUN_0c223c18(uint param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 0xb) {
    uVar1 = uRam200cb104;
    if (param_1 != 0) {
      uVar1 = *(undefined2 *)((param_1 - 1 & 0xff) * 0x48 + 0x200cb110);
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c69cfa7,0x2c69cf80,0x2c69e4c0,param_1);
    uVar1 = 0;
  }
  return uVar1;
}


