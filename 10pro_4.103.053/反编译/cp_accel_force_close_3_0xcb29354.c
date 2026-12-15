// cp_accel_force_close_3 @ 0xcb29354  (thumb)

undefined4 cp_accel_force_close_3(uint param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  int iVar7;
  
  puVar5 = param_4;
  iVar1 = param_2;
  iVar7 = param_3;
  iVar2 = FUN_0cb29174(8);
  param_1 = param_1 & iVar2 << 4;
  if (param_1 == 0x20) {
    piVar3 = (int *)FUN_0cb255ca(param_2 + 1);
    param_4[2] = piVar3;
    if (piVar3 == (int *)0x0) {
      return 0xb800259;
    }
  }
  else if (param_1 == 0x80) {
    piVar3 = (int *)FUN_0cb255ca(param_2 + 1);
    param_4[1] = piVar3;
    if (piVar3 == (int *)0x0) {
      return 0xe400259;
    }
  }
  else {
    if (param_1 != 0x10) {
      FUN_0cb25808(0x2ce1c19d,0x2ce1c163,0x7b,0x2ce9359b,param_1,iVar1,iVar7);
      return 0;
    }
    piVar3 = (int *)FUN_0cb255ca(param_2 + 1);
    *param_4 = piVar3;
    if (piVar3 == (int *)0x0) {
      return 0xce00259;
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
      iVar1 = FUN_0cb29fa0(*piVar3,uVar6,piVar3[3] << 0x1f,uVar4,puVar5,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7,in_lr);
      if (iVar1 != 0) {
        piVar3[2] = uVar6;
        *piVar3 = iVar1;
        goto LAB_0cb25674;
      }
    }
  }
  return 0xffffffff;
}


