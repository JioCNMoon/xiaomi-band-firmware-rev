// FUN_0c25d8d4 @ 0xc25d8d4  (thumb)

undefined4 * FUN_0c25d8d4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x66) {
    puVar1 = (undefined4 *)FUN_0c2588c8(0x200c9390);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[1] == 0) {
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[1] = 0x10;
      }
      puVar1 = (undefined4 *)FUN_0c1d7e94(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = param_3;
        puVar1[2] = param_4;
        *(short *)(puVar1 + 3) = (short)param_2;
        *puVar1 = param_1;
        iRam200c94f4 = iRam200c94f4 + 1;
      }
    }
  }
  else {
    http_code(0x2c6b26c0);
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


