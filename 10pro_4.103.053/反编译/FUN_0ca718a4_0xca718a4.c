// FUN_0ca718a4 @ 0xca718a4  (thumb)

undefined4 FUN_0ca718a4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar2 = param_2[1];
  uVar6 = param_1[1];
  if (iVar2 == 0) {
    if (uVar6 == 0) {
      return 0;
    }
    *param_1 = 1;
    func_0x0cbbb510(param_1[2],0,uVar6 << 2);
    return 0;
  }
  iVar3 = iVar2 + -1;
  uVar1 = *param_2;
  if (iVar3 == 0) {
    *param_1 = uVar1;
    if (uVar6 == 0) goto LAB_0ca71968;
    iVar2 = 4;
    uVar5 = 1;
  }
  else {
    piVar4 = (int *)(param_2[2] + iVar2 * 4);
    do {
      piVar4 = piVar4 + -1;
      if (*piVar4 != 0) {
        uVar5 = iVar3 + 1;
        *param_1 = uVar1;
        if (uVar5 <= uVar6) goto LAB_0ca718de;
        if (10000 < uVar5) {
          return 0xfffffff0;
        }
        goto LAB_0ca71932;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *param_1 = uVar1;
    if (uVar6 == 0) {
LAB_0ca71968:
      uVar5 = 1;
LAB_0ca71932:
      iVar3 = ps_record_2(uVar5,4);
      if (iVar3 == 0) {
        return 0xfffffff0;
      }
      if (param_1[2] != 0) {
        func_0x0cbbb388(iVar3,param_1[2],uVar6 << 2);
        FUN_0ca87d4c(param_1[2],param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      param_1[1] = uVar5;
      param_1[2] = iVar3;
      iVar2 = uVar5 << 2;
      goto LAB_0ca718f4;
    }
    uVar5 = 1;
LAB_0ca718de:
    iVar2 = uVar5 << 2;
  }
  func_0x0cbbb510(param_1[2] + iVar2,0,(uVar6 - uVar5) * 4);
  iVar3 = param_1[2];
LAB_0ca718f4:
  func_0x0cbbb388(iVar3,param_2[2],iVar2);
  return 0;
}


