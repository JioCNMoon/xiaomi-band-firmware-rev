// FUN_0c2b7efc @ 0xc2b7efc  (thumb)

int FUN_0c2b7efc(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar4;
  
  iVar8 = param_1[1];
  uVar5 = param_3 + 0xf & 0xfffffff0;
  uVar6 = param_4;
  if (param_3 < 0x3b9aca01) {
    uVar7 = 0x3b9ac9f4 / uVar5;
    if (uVar5 < 0x3b9ac9f5) goto LAB_0c2b7f42;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 9;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x46;
  (**(code **)*param_1)(param_1);
  uVar7 = 0;
LAB_0c2b7f42:
  if ((int)uVar7 < (int)param_4) {
    *(uint *)(iVar8 + 0x50) = uVar7;
    iVar8 = FUN_0c2b7ab4(param_1,param_2,param_4 << 2,uVar7,uVar6);
  }
  else {
    *(uint *)(iVar8 + 0x50) = param_4;
    iVar8 = FUN_0c2b7ab4(param_1,param_2,param_4 << 2,uVar7,uVar6);
    uVar7 = param_4;
    if (param_4 == 0) {
      return iVar8;
    }
  }
  uVar6 = 0;
  do {
    if (param_4 - uVar6 <= uVar7) {
      uVar7 = param_4 - uVar6;
    }
    iVar2 = FUN_0c2b7d9c(param_1,param_2,uVar5 * uVar7);
    if (uVar7 != 0) {
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + uVar7;
      piVar3 = (int *)(iVar8 + iVar1);
      do {
        piVar4 = piVar3 + 1;
        *piVar3 = iVar2;
        iVar2 = iVar2 + uVar5;
        piVar3 = piVar4;
      } while ((int *)(iVar8 + uVar6 * 4) != piVar4);
    }
  } while (uVar6 < param_4);
  return iVar8;
}


