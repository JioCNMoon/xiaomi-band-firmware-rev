// FUN_0c6febc6 @ 0xc6febc6  (thumb)

void FUN_0c6febc6(uint *param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  
  for (puVar1 = (uint *)*puRam20138f74; (puVar1 != (uint *)0x0 && (*puVar1 < *param_1));
      puVar1 = (uint *)puVar1[1]) {
    param_3 = puVar1;
  }
  if (param_3 == (uint *)0x0) {
    *puRam20138f74 = (uint)param_1;
  }
  else {
    param_3[1] = (uint)param_1;
  }
  param_1[1] = (uint)puVar1;
  return;
}


