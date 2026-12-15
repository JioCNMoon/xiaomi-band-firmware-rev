// FUN_0ca73ebc @ 0xca73ebc  (thumb)

undefined4 FUN_0ca73ebc(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_2 & 3;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  uVar1 = uVar1 + (param_2 >> 2);
  if (uVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      if (param_1[2] != 0) {
        FUN_0ca87d4c(param_1[2],param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  else {
    iVar2 = param_1[2];
    if (uVar1 == param_1[1]) {
      func_0x0cbbb510(iVar2,0,uVar1 * 4);
      *param_1 = 1;
    }
    else {
      if (iVar2 != 0) {
        FUN_0ca87d4c(iVar2,param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = 0;
      if ((10000 < uVar1) || (iVar2 = ps_record_2(uVar1,4), iVar2 == 0)) {
        return 0xfffffff0;
      }
      param_1[1] = uVar1;
      param_1[2] = iVar2;
    }
    if (param_2 != 0) {
      uVar3 = FUN_0ca74d48(param_1[2],param_1[1],param_2,param_3,param_4);
      return uVar3;
    }
  }
  return 0;
}


