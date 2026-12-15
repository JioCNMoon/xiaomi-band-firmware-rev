// FUN_0cb40018 @ 0xcb40018  (thumb)

void FUN_0cb40018(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)0x0;
  for (puVar2 = (uint *)*puRam2014c2c8; (puVar2 != (uint *)0x0 && (*puVar2 < *param_1));
      puVar2 = (uint *)puVar2[1]) {
    puVar1 = puVar2;
  }
  if (puVar1 == (uint *)0x0) {
    *puRam2014c2c8 = (uint)param_1;
  }
  else {
    puVar1[1] = (uint)param_1;
  }
  param_1[1] = (uint)puVar2;
  return;
}


