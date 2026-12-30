// FUN_0c1316f4 @ 0xc1316f4  (thumb)

undefined4 FUN_0c1316f4(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auStack_90 [132];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((uint)param_1[6] < 7) {
    if ((uint)param_1[4] < 0xc) {
      FUN_0c12a8bc(auStack_90,0x80,0x2cb2a478,*(undefined4 *)(param_1[6] * 4 + 0x2ccc0b34),
         *(undefined4 *)(param_1[4] * 4 + 0x2ccc0b04),param_1[3],param_1[2],param_1[1],*param_1,
         param_1[5] + 0x76c);
      FUN_0c130ab8(param_2,auStack_90,0x1a);
      return param_2;
    }
    return 0;
  }
  return 0;
}


