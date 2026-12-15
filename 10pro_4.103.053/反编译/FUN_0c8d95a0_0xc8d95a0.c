// FUN_0c8d95a0 @ 0xc8d95a0  (thumb)

undefined4 * FUN_0c8d95a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccd4c4,0x2cccc978,0x2ce007f4,param_1);
  }
  else {
    puVar1[2] = param_1;
    *puVar1 = 0x201178f0;
    puVar1[1] = puRam201178f4;
    puVar1[6] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    *puRam201178f4 = puVar1;
    puRam201178f4 = puVar1;
    FUN_0ca4ef40(6,0,0x2cccd49c,0x2cccc978,0x2ce007f4,param_1,puVar1);
  }
  return puVar1;
}


