//  @ 0xc4525fe  (thumb)

int FUN_0c4525fe(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1[0x69] == 0) && (iVar4 = func_0x0c08dad8(), iVar4 != 0)) {
    return iVar4;
  }
  piVar1 = (int *)func_0x0c08cf98(param_1);
  if (param_6 != 0) {
    if (param_5 != (int *)0x0) {
      *param_5 = (int)piVar1;
    }
    if (piVar1 != (int *)0x0) {
      return 0;
    }
    return -6;
  }
  if (piVar1 != (int *)0x0) {
    if (param_5 == (int *)0x0) {
      return 0;
    }
    func_0x0c08d004(piVar1,0,param_3,param_4);
    goto LAB_0c45269e;
  }
  piVar1 = (int *)func_0x0c08cfc8(param_1);
  if (piVar1 == (int *)0x0) {
    func_0x0c477564(param_1[1]);
    return -1;
  }
  iVar4 = param_1[0x6c];
  uVar3 = param_1[0x6f];
  if (iVar4 == 0) {
    uVar2 = piVar1[2];
    uVar6 = piVar1[3];
    uVar5 = param_1[9];
    iVar4 = (uVar6 - uVar5) - (uint)((uint)param_1[8] > uVar2);
    if (uVar5 < uVar6 || uVar6 - uVar5 < (uint)((uint)param_1[8] <= uVar2)) goto LAB_0c452688;
    if (((int)(param_1[0x52] << 0x17) < 0) && (param_1[0xe] != 0)) {
      *piVar1 = uVar3 * uVar2 + param_1[0xe];
    }
    else {
      iVar4 = func_0x0c08cf32(param_1[6],*piVar1,uVar3,(int)uVar3 >> 0x1f,
                              (int)((ulonglong)uVar2 * (ulonglong)uVar3),
                              uVar3 * uVar6 + uVar2 * ((int)uVar3 >> 0x1f) +
                              (int)((ulonglong)uVar2 * (ulonglong)uVar3 >> 0x20));
      if (iVar4 != 0) {
        func_0x0c477752(*param_1,piVar1);
        return iVar4;
      }
    }
  }
  else {
LAB_0c452688:
    func_0x0c08a8ca(*piVar1,uVar3,uVar3,iVar4);
  }
  func_0x0c477878(param_1,piVar1);
  if (param_5 == (int *)0x0) {
    return 0;
  }
LAB_0c45269e:
  *param_5 = (int)piVar1;
  return 0;
}


