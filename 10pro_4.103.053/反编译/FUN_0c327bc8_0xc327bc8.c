// FUN_0c327bc8 @ 0xc327bc8  (thumb)

uint FUN_0c327bc8(uint param_1,int param_2,int param_3,char *param_4,char *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  undefined4 uVar6;
  int unaff_r4;
  uint unaff_r7;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return param_1;
  }
  if (1 < param_3 - 1U) {
    FUN_0c31bab8(param_1,0x2cbf7a78);
    uVar5 = unaff_r7 >> 8 & 0xff;
    if ((uVar5 != 0) && (extraout_r1 != 0)) {
      *(char **)(extraout_r1 + 0xc4) = param_4;
      uVar5 = *(uint *)(extraout_r1 + 8) | 0x80;
      *(int *)(extraout_r1 + 0xc0) = param_3;
      *(char *)(extraout_r1 + 200) = (char)unaff_r4;
      *(uint *)(extraout_r1 + 8) = uVar5;
      return uVar5;
    }
    return uVar5;
  }
  if ((((param_4 == (char *)0x0) ||
       (iVar2 = func_0x0c5975d8(param_4), unaff_r4 = param_2, iVar2 == 0)) || (*param_4 == '-')) ||
     (iVar3 = FUN_0c319e04(param_4,iVar2), iVar3 == 0)) {
    FUN_0c31bab8(param_1,0x2cbf78a8);
LAB_0c3277be:
    FUN_0c31bab8(param_1,0x2cbf78bc);
  }
  else {
    if (((param_5 == (char *)0x0) || (iVar3 = func_0x0c5975d8(param_5), iVar3 == 0)) ||
       ((*param_5 == '-' || (iVar4 = FUN_0c319e04(param_5,iVar3), iVar4 == 0)))) goto LAB_0c3277be;
    *(char *)(param_2 + 0x108) = (char)param_3;
    iVar4 = FUN_0c31c068(param_1,iVar2 + 1);
    *(int *)(param_2 + 0x10c) = iVar4;
    if (iVar4 == 0) goto FUN_0c31b824;
    func_0x0c595e30(iVar4,param_4,iVar2 + 1);
    iVar2 = FUN_0c31c068(param_1,iVar3 + 1);
    *(int *)(param_2 + 0x110) = iVar2;
    if (iVar2 != 0) {
      uVar5 = func_0x0c595e30(iVar2,param_5,iVar3 + 1);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x100;
      return uVar5;
    }
  }
  FUN_0c31c09c(param_1,*(undefined4 *)(unaff_r4 + 0x10c));
  *(undefined4 *)(unaff_r4 + 0x10c) = 0;
FUN_0c31b824:
  uVar6 = 0x2cbf78d0;
  if (param_1 != 0) {
    if (cRam2cbf78d0 == '#') {
      if (cRam2cbf78d1 == ' ') {
        uVar6 = 0x2cbf78d1;
      }
      else if (cRam2cbf78d2 == ' ') {
        uVar6 = 0x2cbf78d2;
      }
      else if (cRam2cbf78d3 == ' ') {
        uVar6 = 0x2cbf78d3;
      }
      else if (cRam2cbf78d4 == ' ') {
        uVar6 = 0x2cbf78d4;
      }
      else if (cRam2cbf78d5 == ' ') {
        uVar6 = 0x2cbf78d5;
      }
      else if (cRam2cbf78d6 == ' ') {
        uVar6 = 0x2cbf78d6;
      }
      else if (cRam2cbf78d7 == ' ') {
        uVar6 = 0x2cbf78d7;
      }
      else if (cRam2cbf78d8 == ' ') {
        uVar6 = 0x2cbf78d8;
      }
      else if (cRam2cbf78d9 == ' ') {
        uVar6 = 0x2cbf78d9;
      }
      else if (cRam2cbf78da == ' ') {
        uVar6 = 0x2cbf78da;
      }
      else if (cRam2cbf78db == ' ') {
        uVar6 = 0x2cbf78db;
      }
      else if (cRam2cbf78dc == ' ') {
        uVar6 = 0x2cbf78dc;
      }
      else if (cRam2cbf78dd == ' ') {
        uVar6 = 0x2cbf78dd;
      }
      else if (cRam2cbf78de == ' ') {
        uVar6 = 0x2cbf78de;
      }
      else {
        uVar6 = 0x2cbf78df;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(param_1 + 0x7c))(param_1,uVar6);
      return uVar5;
    }
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cbf6854,uVar6);
  iVar2 = FUN_0ca47eb0(2);
  uVar5 = 10;
  FUN_0ca47e70(iVar2);
  iVar3 = FUN_0ca4773c(&stack0xffffffef,1,iVar2);
  if ((iVar3 < 1) ||
     (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 && (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0))
     )) {
    uVar5 = 0xffffffff;
  }
  FUN_0ca47e80(iVar2);
  return uVar5;
}


