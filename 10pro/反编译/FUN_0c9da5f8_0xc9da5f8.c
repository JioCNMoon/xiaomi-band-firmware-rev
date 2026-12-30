// FUN_0c9da5f8 @ 0xc9da5f8  (thumb)

int FUN_0c9da5f8(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_0c130d20(6,0x2ccb5b4c,0x2ccb5a34,0x2cdbf9fc,*param_1,param_1[1],param_1[2]);
  iVar6 = *param_1;
  iVar7 = param_1[1];
  for (iVar1 = func_0x0ca00c98(0x200eb90c); iVar1 != 0; iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1)) {
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (iVar7 == piVar2[1] && iVar6 == *piVar2)) {
      uVar3 = func_0x0ca00c98(0x200eb90c);
      func_0x0ca009b0(0x200eb90c,iVar1,uVar3);
      goto LAB_0c9da686;
    }
  }
  iVar1 = func_0x0ca00d48(0x200eb90c);
  func_0x0ca009a8(iVar1,0x58);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb5b84,0x2ccb5a34,0x2cdbf9fc);
    return 0;
  }
LAB_0c9da686:
  uVar4 = func_0x0ca00448(iVar1);
  if (0x13 < uVar4) {
    iVar6 = func_0x0ca00d88(iVar1);
    FUN_0c9da0b8();
    func_0x0ca00648(iVar1,iVar6);
    if (iVar6 != 0) {
      func_0x0ca008d0(iVar6);
      iVar6 = func_0x0ca00d48(iVar1);
      goto joined_r0x0c9da724;
    }
  }
  iVar6 = func_0x0ca00d48(iVar1);
joined_r0x0c9da724:
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2ccb5b9c,0x2ccb5a34,0x2cdbf9fc);
  }
  else {
    func_0x0ca00c40(iVar6,0,0x58);
    iVar7 = FUN_0c9da254(iVar6,param_1);
    if (iVar7 != 0) {
      if (*(char *)((int)param_1 + 0x52) != '\0') {
        return iVar7;
      }
      iVar6 = func_0x0ca00c98(0x200eb90c);
      if (iVar6 == 0) {
LAB_0c9da748:
        func_0x0ca009b0(0x200eb90c,iVar1,0);
      }
      else {
        do {
          iVar6 = func_0x0ca00fb8(0x200eb90c,iVar6);
          if (iVar6 == 0) goto LAB_0c9da748;
          iVar5 = func_0x0ca00c98();
        } while ((iVar5 == 0) || (*(char *)(iVar5 + 0x52) != '\0'));
        func_0x0ca009b0(0x200eb90c,iVar1,iVar6);
      }
      return iVar7;
    }
    FUN_0c130d20(3,0x2ccb5bb4,0x2ccb5a34,0x2cdbf9fc);
    FUN_0c9da0b8(iVar6);
  }
  return 0;
}


