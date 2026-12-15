// FUN_0ca4faa0 @ 0xca4faa0  (thumb)

undefined4 FUN_0ca4faa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 auStack_90 [132];
  
  if ((uint)param_1[4] < 0xc) {
    FUN_0ca46938(auStack_90,0x80,0x2ccfd698,*(undefined4 *)(param_4 * 4 + 0x2ce27edc),
                 *(undefined4 *)(param_1[4] * 4 + 0x2ce27eac),param_1[3],param_1[2],param_1[1],
                 *param_1,param_1[5] + 0x76c);
    FUN_0ca4ecfc(param_2,auStack_90,0x1a);
    return param_2;
  }
  return 0;
}


