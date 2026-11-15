// wrist_enable @ 0xc0e8d54  (thumb)

void wrist_enable(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0x58,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x67452301;
    puVar1[1] = 0xefcdab89;
    puVar1[2] = 0x98badcfe;
    puVar1[3] = 0x10325476;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  *param_1 = puVar1;
  return;
}


