// FUN_0c9f79ec @ 0xc9f79ec  (thumb)

void FUN_0c9f79ec(uint *param_1)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    *param_1 = uVar1 + 1;
    param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
    return;
  }
  return;
}


