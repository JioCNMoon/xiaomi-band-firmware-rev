//  @ 0xc046c68  (thumb)

uint FUN_0c046c68(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  uVar1 = param_1[1];
  uVar4 = param_3 / uVar1;
  if ((param_3 < uVar1) || (uVar4 * uVar1 - param_3 != 0)) {
    return 0xffffffea;
  }
  piVar3 = param_1 + 0x13;
  func_0x0c069e40(piVar3);
  piVar2 = param_1 + 0xe;
  if (param_1[0xe] == 0) {
    uVar1 = func_0x0c45ea68(piVar2,*(int *)(iVar5 + 4) * param_1[1]);
    if (-1 < (int)uVar1) {
      uVar1 = func_0x0c45ea68(param_1 + 9,*(int *)(iVar5 + 4) << 2);
      if (-1 < (int)uVar1) goto LAB_0c046cde;
      func_0x0c0707d8(piVar2);
    }
    param_3 = uVar1;
    func_0x0c069ed4(piVar3);
  }
  else {
LAB_0c046cde:
    func_0x0c47dce8(piVar2,param_2,param_3);
    iVar5 = param_1[4];
    if (iVar5 == -1) {
      iVar5 = 1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      param_1[7] = param_1[7] + iVar5;
      func_0x0c47dce8(param_1 + 9,param_1 + 7,4);
    }
    for (piVar2 = (int *)param_1[0x19]; piVar2 != param_1 + 0x18; piVar2 = (int *)piVar2[1]) {
      iVar5 = dots_sample(param_1,piVar2);
      if (iVar5 != 0) {
        if ((short)piVar2[4] < 1) {
          FUN_0c03caf8(piVar2 + 4);
        }
        func_0x0c2fa58c(piVar2 + 2,1);
      }
    }
    func_0x0c069ed4(piVar3);
  }
  return param_3;
}


