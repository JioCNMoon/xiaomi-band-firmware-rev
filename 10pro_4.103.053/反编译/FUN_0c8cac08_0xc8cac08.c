// FUN_0c8cac08 @ 0xc8cac08  (thumb)

uint FUN_0c8cac08(uint param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) && (param_1 = *(uint *)(param_1 + 0x5c), param_1 != 0)) {
    uVar1 = func_0x0c596490(param_1,1);
    return (uVar1 ^ 1) & 0xff;
  }
  return param_1;
}


