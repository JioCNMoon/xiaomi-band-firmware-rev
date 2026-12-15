// FUN_0ca4fa78 @ 0xca4fa78  (thumb)

undefined4 * FUN_0ca4fa78(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_90 [132];
  
  puVar1 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (6 < (uint)param_1[6]) {
    return (undefined4 *)0x0;
  }
  if ((uint)param_1[4] < 0xc) {
    FUN_0ca46938(auStack_90,0x80,0x2ccfd698,*(undefined4 *)(param_1[6] * 4 + 0x2ce27edc),
                 *(undefined4 *)(param_1[4] * 4 + 0x2ce27eac),param_1[3],param_1[2],param_1[1],
                 *param_1,param_1[5] + 0x76c);
    FUN_0ca4ecfc(puVar1 + 0xe,auStack_90,0x1a);
    return puVar1 + 0xe;
  }
  return (undefined4 *)0x0;
}


