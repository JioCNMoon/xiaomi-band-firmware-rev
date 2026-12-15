// FUN_0c29c6a0 @ 0xc29c6a0  (thumb)

void FUN_0c29c6a0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [132];
  
  uStack_a8 = (uint)*param_3 | ((*param_3 & 1) << 7 | (uint)(param_3[1] >> 1)) << 8 |
              ((param_3[1] & 3) << 6 | (uint)(param_3[2] >> 2)) << 0x10 |
              ((uint)param_3[2] << 5 | (uint)(param_3[3] >> 3)) << 0x18;
  uStack_a4 = (param_3[3] & 0xf) << 4 | (uint)(param_3[4] >> 4) |
              ((param_3[4] & 0x1f) << 3 | (uint)(param_3[5] >> 5)) << 8 |
              ((param_3[5] & 0x3f) << 2 | (uint)(param_3[6] >> 6)) << 0x10 |
              (uint)param_3[6] << 0x19;
  FUN_0ca79b54(&uStack_a8);
  FUN_0ca79af4(auStack_a0);
  FUN_0ca7a01c(auStack_a0,&uStack_a8);
  FUN_0ca7a170(auStack_a0,param_1,param_2);
  return;
}


