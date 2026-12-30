// image_coord_x @ 0xc0042bc  (FUN_0c3a2658)

void image_coord_x(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x2009d8f0);
  puVar1[1] = puVar1[1] & 0xfffffffe;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | param_3 << 8;
  return;
}


