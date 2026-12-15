// FUN_0caac738 @ 0xcaac738  (thumb)

undefined4
FUN_0caac738(int *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
            ,int param_7,int param_8,int param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    iVar3 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c1e805c(0x2cd062f4);
    return 0xffffffff;
  }
  if (0xc < param_2) {
    iVar3 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c1e805c(0x2cd06314,param_2);
    return 0xffffffff;
  }
  iVar3 = param_4;
  iVar1 = FUN_0caaeef8(*param_1);
  if (iVar1 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c1e805c(0x2cd06338);
    return 0xffffffff;
  }
  FUN_0c1e80b8(param_1[1]);
  iVar4 = param_1[5];
  iVar1 = *(int *)(iVar4 + 4);
  iVar7 = *(int *)(iVar1 + 4);
  if (iVar1 != iVar4) {
    do {
      if ((((*(byte *)(iVar1 + 8) == param_2) && (param_4 == *(int *)(iVar1 + 0x10))) &&
          (param_6 == *(int *)(iVar1 + 0x18))) && (param_7 == *(int *)(iVar1 + 0x1c))) {
        iVar4 = FUN_0ca4ed90(*(undefined4 *)(iVar1 + 0xc),param_3,param_4,*(int *)(iVar1 + 0x1c),
                             iVar3);
        if ((iVar4 == 0) &&
           (iVar1 = FUN_0ca4ed90(*(undefined4 *)(iVar1 + 0x14),param_5,param_6), iVar1 == 0)) {
          FUN_0c1e80ec(param_1[1]);
          iVar3 = FUN_0caaf2b4(0x2cd062ec);
          if (iVar3 != 0) {
            iVar1 = 0;
            for (iVar3 = *(int *)(param_1[5] + 4); param_1[5] != iVar3; iVar3 = *(int *)(iVar3 + 4))
            {
              iVar1 = iVar1 + 1;
            }
            iVar3 = param_1[6];
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            FUN_0c1e805c(0x2cd06360,iVar1,(char)param_1[4],iVar3);
          }
          return 0xfffffffe;
        }
        iVar4 = param_1[5];
      }
      bVar8 = iVar4 != iVar7;
      iVar1 = iVar7;
      iVar7 = *(int *)(iVar7 + 4);
    } while (bVar8);
  }
  FUN_0c1e80ec(param_1[1]);
  iVar3 = param_1[5];
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar3 != iVar1) {
    uVar5 = 0;
    do {
      iVar1 = *(int *)(iVar1 + 4);
      uVar5 = uVar5 + 1;
    } while (iVar3 != iVar1);
    if (0x7f < uVar5) {
      iVar3 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      FUN_0c1e805c(0x2cd063a4);
      return 0xffffffff;
    }
  }
  piVar2 = (int *)FUN_0c914f04(1,0x2c);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2[7] = param_7;
  piVar2[8] = param_7;
  *(char *)(piVar2 + 2) = (char)param_2;
  if (param_4 == 0) {
joined_r0x0caac848:
    if (param_6 == 0) {
LAB_0caac7f8:
      piVar2[9] = param_8;
      piVar2[10] = param_9;
      FUN_0c1e80b8(param_1[1]);
      piVar6 = (int *)param_1[5];
      *piVar2 = *piVar6;
      piVar2[1] = (int)piVar6;
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar6 = (int)piVar2;
      FUN_0c1e80ec(param_1[1]);
      FUN_0cab4460(*(undefined2 *)(*param_1 + 0xe),0x2cd063c8,1,0);
      return 0;
    }
    iVar3 = FUN_0c914ed4(param_6);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      func_0x0cbbb388(iVar3,param_5,param_6);
      piVar2[6] = param_6;
      goto LAB_0caac7f8;
    }
    if (piVar2[3] == 0) goto LAB_0caac8d6;
    FUN_0c914ef4();
  }
  else {
    iVar3 = FUN_0c914ed4(param_4);
    piVar2[3] = iVar3;
    if (iVar3 != 0) {
      func_0x0cbbb388(iVar3,param_3,param_4);
      piVar2[4] = param_4;
      goto joined_r0x0caac848;
    }
  }
  if (piVar2[5] != 0) {
    FUN_0c914ef4();
  }
LAB_0caac8d6:
  FUN_0c914ef4(piVar2);
  return 0xffffffff;
}


