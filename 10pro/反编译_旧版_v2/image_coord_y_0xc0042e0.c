// image_coord_y @ 0xc0042e0  (FUN_0c3a2658)

void image_coord_y(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  puVar1 = *(undefined4 **)((int)uVar2 * 4 + 0x2009d8f0);
  puVar1[1] = puVar1[1] & 0xfe000fff | (param_3 & 0x1fff) << 0xc | 1;
  *puVar1 = (int)((ulonglong)uVar2 >> 0x20);
  return;
}


