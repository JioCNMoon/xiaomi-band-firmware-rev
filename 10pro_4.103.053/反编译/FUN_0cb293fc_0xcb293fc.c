// FUN_0cb293fc @ 0xcb293fc  (thumb)

int FUN_0cb293fc(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar6 = param_4;
  iVar1 = FUN_0cb29174(0xc);
  uVar8 = (param_1 & iVar1 << 0x12) >> 0x12;
  while (uVar2 = FUN_0cb2970c(param_4), uVar2 <= uVar8) {
    uVar4 = FUN_0cb29f90(0x10);
    iVar1 = FUN_0cb29724(param_4,uVar4);
    if (iVar1 != 0) {
      FUN_0cb25808(0x2ce1c217,0x2ce1c1d9,0x82,0x2ce935ac);
      return iVar1;
    }
  }
  iVar1 = FUN_0cb297f2(param_4);
  for (iVar7 = 0; iVar7 < (int)uVar8; iVar7 = iVar7 + 1) {
    iVar1 = FUN_0cb29800(param_4);
  }
  if (iVar1 == 0) {
    return 0x11e00259;
  }
  puVar3 = (undefined4 *)FUN_0cb2982a(param_4);
  puVar3[2] = uVar8;
  iVar1 = FUN_0cb29174(2);
  uVar8 = param_1 & iVar1 << 0x10;
  if (uVar8 != 0) {
    if (uVar8 != 0x10000) {
      FUN_0cb25808(0x2ce1c246,0x2ce1c1d9,0xb0,0x2ce935ac,uVar8);
      return 0;
    }
    iVar1 = FUN_0cb255ca(param_2 + 1);
    puVar3[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0cb25636(iVar1,param_3,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0cb29174(4);
      puVar3[3] = param_1 & iVar1 << 0xc;
      return 0;
    }
    return 0x14a00259;
  }
  piVar5 = (int *)FUN_0cb255ca(param_2 + 1);
  *puVar3 = piVar5;
  if (piVar5 == (int *)0x0) {
    return 0x13400259;
  }
  if (((piVar5 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
    uVar2 = piVar5[2];
    uVar8 = piVar5[1] + param_2;
    if (uVar8 <= uVar2) {
LAB_0cb25674:
      func_0x0cbbb388(*piVar5 + piVar5[1],param_3,param_2);
      piVar5[1] = piVar5[1] + param_2;
      return 0;
    }
    if (-1 < piVar5[3] << 0x1f) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < uVar8);
      iVar1 = FUN_0cb29fa0(*piVar5,uVar2,piVar5[3] << 0x1f,uVar8,uVar6,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7,in_lr);
      if (iVar1 != 0) {
        piVar5[2] = uVar2;
        *piVar5 = iVar1;
        goto LAB_0cb25674;
      }
    }
  }
  return -1;
}


