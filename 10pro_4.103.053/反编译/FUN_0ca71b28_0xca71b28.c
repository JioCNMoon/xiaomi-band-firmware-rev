// FUN_0ca71b28 @ 0xca71b28  (thumb)

undefined4 FUN_0ca71b28(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar5;
  undefined4 in_lr;
  
  uVar5 = param_3 & 3;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar5 = uVar5 + (param_3 >> 2);
  iVar1 = param_1[2];
  if (uVar5 == 0) {
    if (iVar1 != 0) {
      FUN_0ca87d4c(iVar1,param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    iVar1 = 0;
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else if (uVar5 == param_1[1]) {
    func_0x0cbbb510(iVar1,0,uVar5 * 4);
    uVar5 = param_1[1];
    iVar1 = param_1[2];
    *param_1 = 1;
  }
  else {
    if (iVar1 != 0) {
      FUN_0ca87d4c(iVar1,param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((10000 < uVar5) || (iVar1 = ps_record_2(uVar5,4), iVar1 == 0)) {
      return 0xfffffff0;
    }
    param_1[1] = uVar5;
    param_1[2] = iVar1;
  }
  uVar3 = param_3 & 3;
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  uVar3 = uVar3 + (param_3 >> 2);
  if (uVar3 <= uVar5) {
    if ((iVar1 != 0) &&
       (func_0x0cbbb510(iVar1,0,uVar5 << 2,uVar3,param_3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr),
       param_3 != 0)) {
      uVar5 = 0;
      pbVar2 = (byte *)(param_2 + -1);
      do {
        uVar4 = uVar5 & 0xfffffffc;
        pbVar2 = pbVar2 + 1;
        uVar3 = uVar5 & 3;
        uVar5 = uVar5 + 1;
        *(uint *)(iVar1 + uVar4) = *(uint *)(iVar1 + uVar4) | (uint)*pbVar2 << (uVar3 << 3);
      } while (param_3 != uVar5);
    }
    return 0;
  }
  return 0xfffffff8;
}


