// cp_accel_force_close @ 0xcb29355  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cp_accel_force_close(uint param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  int iVar7;
  
  iVar1 = param_2;
  iVar7 = param_3;
  iVar2 = func_0x0cb29174(8);
  param_1 = param_1 & iVar2 << 4;
  if (param_1 == 0x20) {
    piVar3 = (int *)func_0x0cb255ca(param_2 + 1);
    param_4[2] = piVar3;
    uVar5 = extraout_r3;
    if (piVar3 == (int *)0x0) {
      return _DAT_0cb293d8;
    }
  }
  else if (param_1 == 0x80) {
    piVar3 = (int *)func_0x0cb255ca(param_2 + 1);
    param_4[1] = piVar3;
    uVar5 = extraout_r3_01;
    if (piVar3 == (int *)0x0) {
      return _DAT_0cb293d4;
    }
  }
  else {
    if (param_1 != 0x10) {
      func_0x0cb25808(_DAT_0cb293cc,_DAT_0cb293c8,0x7b,_DAT_0cb293c4,param_1,iVar1,iVar7);
      return 0;
    }
    piVar3 = (int *)func_0x0cb255ca(param_2 + 1);
    *param_4 = piVar3;
    uVar5 = extraout_r3_00;
    if (piVar3 == (int *)0x0) {
      return _DAT_0cb293d0;
    }
  }
  if (((piVar3 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
    uVar6 = piVar3[2];
    uVar4 = piVar3[1] + param_2;
    if (uVar4 <= uVar6) {
LAB_0cb25674:
      func_0x0cbbb388(*piVar3 + piVar3[1],param_3,param_2);
      piVar3[1] = piVar3[1] + param_2;
      return 0;
    }
    if (-1 < piVar3[3] << 0x1f) {
      do {
        uVar6 = uVar6 * 2;
      } while (uVar6 < uVar4);
      iVar1 = func_0x0cb29fa0(*piVar3,uVar6,piVar3[3] << 0x1f,uVar4,uVar5,unaff_r4,unaff_r5,unaff_r6
                              ,unaff_r7,unaff_lr);
      if (iVar1 != 0) {
        piVar3[2] = uVar6;
        *piVar3 = iVar1;
        goto LAB_0cb25674;
      }
    }
  }
  return 0xffffffff;
}


