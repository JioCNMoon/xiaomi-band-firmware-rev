// FUN_0ca4fa98 @ 0xca4fa98  (thumb)

undefined4 FUN_0ca4fa98(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auStack_90 [132];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((uint)param_1[6] < 7) {
    if ((uint)param_1[4] < 0xc) {
      FUN_0ca46938(auStack_90,0x80,0x2ccfd698,*(undefined4 *)(param_1[6] * 4 + 0x2ce27edc),
                   *(undefined4 *)(param_1[4] * 4 + 0x2ce27eac),param_1[3],param_1[2],param_1[1],
                   *param_1,param_1[5] + 0x76c);
      FUN_0ca4ecfc(param_2,auStack_90,0x1a);
      return param_2;
    }
    return 0;
  }
  return 0;
}


