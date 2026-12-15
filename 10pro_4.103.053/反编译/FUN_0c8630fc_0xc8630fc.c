// FUN_0c8630fc @ 0xc8630fc  (thumb)

void FUN_0c8630fc(uint *param_1)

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


