// FUN_0c22ecb0 @ 0xc22ecb0  (thumb)

undefined4 FUN_0c22ecb0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  while (uVar5 = param_1[0xc], uVar5 != 1) {
    if (uVar5 == 2) {
      param_1[0x1e] = param_1[10];
      param_1[0x1f] = param_1[7] << 1;
      iVar1 = FUN_0c22ebe4(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
    }
    else if (uVar5 == 0) {
      iVar1 = FUN_0c22eae0(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      if (param_1[0xc] == 0) {
        return 0;
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    if ((param_1[0x10] != 0) && (param_1[0x1c] == 0)) {
      return 0;
    }
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar8 = param_1[10];
  uVar7 = param_1[7] * 2;
  *param_1 = 0;
  while( true ) {
    uVar4 = uVar7 - uVar5;
    if (0x3fffffff < uVar4) {
      uVar4 = 0x40000000;
    }
    iVar1 = FUN_0c11129c(param_1[5],uVar5 + uVar8,uVar4,uVar6,param_4);
    if (iVar1 < 1) break;
    uVar6 = *param_1;
    uVar5 = iVar1 + uVar6;
    *param_1 = uVar5;
    if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
LAB_0c22ed1a:
      param_1[1] = param_1[10];
      return 0;
    }
  }
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c22e958(param_1,0xffffffff,uVar3);
    return 0xffffffff;
  }
  param_1[0x10] = 1;
  goto LAB_0c22ed1a;
}


