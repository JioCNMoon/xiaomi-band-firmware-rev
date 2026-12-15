// FUN_0c4f25f8 @ 0xc4f25f8  (thumb)

undefined4 *
FUN_0c4f25f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  
  *param_1 = 0x2cdb9564;
  iVar1 = FUN_0c4c0ef4(param_1[4],param_1[5],param_3,0x2cdb9564,param_4);
  if (iVar1 == 0) {
    FUN_0c4c19f0(param_1[4],param_1[5],0);
    FUN_0c4c1044(param_1[3],extraout_r1,param_1[4],param_1[5]);
  }
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar2 = (undefined4 *)param_1[2], puVar2 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar2;
    *puVar2 = param_1[1];
  }
  return param_1;
}


