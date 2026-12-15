// FUN_0ca720a4 @ 0xca720a4  (thumb)

undefined4 FUN_0ca720a4(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar4 = *(uint *)(param_3 + 4);
  uVar6 = param_2[1];
  if (uVar4 != 0) {
    piVar3 = (int *)(*(int *)(param_3 + 8) + uVar4 * 4);
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) {
        if (uVar6 < uVar4) goto LAB_0ca72154;
        break;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (uVar6 < 0x2711) {
    uVar5 = param_1[1];
    if (uVar5 < uVar6) {
      iVar8 = ps_record_2(uVar6,4,param_3,10000,param_4);
      if (iVar8 == 0) goto LAB_0ca7218c;
      if (param_1[2] != 0) {
        func_0x0cbbb388(iVar8,param_1[2],uVar5 << 2);
        FUN_0ca87d4c(param_1[2],param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      param_1[1] = uVar6;
      param_1[2] = iVar8;
      uVar7 = param_2[1];
      uVar5 = uVar6;
    }
    else {
      iVar8 = param_1[2];
      uVar7 = uVar6;
    }
    if ((uVar4 < uVar7) && (param_2 != param_1)) {
      func_0x0cbbb388(iVar8 + uVar4 * 4,param_2[2] + uVar4 * 4,(uVar7 - uVar4) * 4);
      uVar5 = param_1[1];
      uVar7 = param_2[1];
      iVar8 = param_1[2];
    }
    if (uVar7 < uVar5) {
      func_0x0cbbb510(iVar8 + uVar7 * 4,0,(uVar5 - uVar7) * 4);
      iVar8 = param_1[2];
    }
    iVar8 = FUN_0ca74a8c(iVar8,param_2[2],*(undefined4 *)(param_3 + 8),uVar4);
    if ((iVar8 == 0) ||
       (iVar2 = param_1[2] + uVar4 * 4, iVar8 = FUN_0ca74fc0(iVar2,iVar2,iVar8,param_1[1] - uVar4),
       iVar8 == 0)) {
      uVar1 = 0;
      *param_1 = 1;
    }
    else {
LAB_0ca72154:
      uVar1 = 0xfffffff6;
    }
  }
  else {
LAB_0ca7218c:
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}


