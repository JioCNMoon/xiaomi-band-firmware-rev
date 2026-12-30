// FUN_0c4b1764 @ 0xc4b1764  (thumb)

undefined4 FUN_0c4b1764(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 4) {
    uVar1 = *(undefined4 *)((param_1 + 0x30) * 4 + 0x40000000);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


