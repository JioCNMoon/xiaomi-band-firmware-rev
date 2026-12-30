// FUN_0c3f667c @ 0xc3f667c  (FUN_0c3a2658)

void FUN_0c3f667c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c138fcc(1,0x818);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    puVar1[1] = *param_1;
    puVar1[2] = uVar2;
    *puVar1 = param_2;
  }
  return;
}


