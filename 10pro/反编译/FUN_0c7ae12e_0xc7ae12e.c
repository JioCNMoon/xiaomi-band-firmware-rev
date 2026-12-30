// FUN_0c7ae12e @ 0xc7ae12e  (thumb)

undefined4 * FUN_0c7ae12e(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c7ad990(puVar1,param_2);
    puVar1[0xe] = 0;
    puVar1[0xf] = 3;
    *puVar1 = 0x2cda2d20;
    puVar1[0x10] = puVar1 + 0x10;
    puVar1[0x11] = puVar1 + 0x10;
    puVar1[0x12] = 0;
  }
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  return puVar1;
}


