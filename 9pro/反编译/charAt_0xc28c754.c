// charAt @ 0xc28c754  (thumb)

undefined4 charAt(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*piRam200ce830 == 0) {
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c630c,0x2c6c4dbc);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c3de648(*(undefined4 *)(*piRam200ce830 + 0x48),uRam200ce834,param_1);
  }
  return uVar1;
}


