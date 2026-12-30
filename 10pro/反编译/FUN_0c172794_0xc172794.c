// FUN_0c172794 @ 0xc172794  (thumb)

undefined4 FUN_0c172794(uint param_1)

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


