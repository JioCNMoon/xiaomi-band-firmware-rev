// FUN_0ca55fa0 @ 0xca55fa0  (thumb)

uint FUN_0ca55fa0(uint *param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccfd984,0x342);
  }
  else {
    if (param_1 == (uint *)0x0) {
      return 0xffffffea;
    }
    if (((param_1[0x16] != 0) &&
        (puVar1 = (uint *)(param_1[2] * ((uint)param_2 / param_1[2])), param_2 != puVar1)) &&
       (uVar2 = *puVar1, uVar2 < param_1[0x13])) {
      uVar7 = uVar2 >> (param_1[0x14] & 0xff);
      iVar5 = *(int *)(param_1[0x16] + uVar7 * 4);
      iVar3 = uVar2 - (uVar7 << (param_1[0x14] & 0xff));
      if (iVar5 != 0) {
        iVar4 = iVar5 + iVar3 * 0xc;
        puVar6 = *(uint **)(iVar4 + 4);
        if ((puVar6 == puVar1) && ((uint)((int)param_2 - (int)puVar6) < *(uint *)(iVar4 + 8))) {
          param_4 = *(uint **)(iVar5 + iVar3 * 0xc);
          goto LAB_0ca55ff8;
        }
      }
    }
    if (param_1[3] != 0) {
      return 0xffffffea;
    }
    param_4 = (uint *)param_2[-1];
    param_2 = (uint *)*param_1;
    if (param_4 < param_2) {
      return 0xffffffea;
    }
    if (param_2 + param_1[1] * 0x19 + -0x19 < param_4) {
      return 0xffffffea;
    }
  }
  if (0x28f5c28 <
      ((uint)(((int)param_4 - (int)param_2) * -0x3d70a3d7) >> 2 |
      ((int)param_4 - (int)param_2) * 0x40000000)) {
    return 0xffffffea;
  }
LAB_0ca55ff8:
  if (param_4 == (uint *)0x0) {
    return 0xffffffea;
  }
  return param_4[2];
}


