// FUN_0c2b7e78 @ 0xc2b7e78  (thumb)

int FUN_0c2b7e78(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar5;
  
  uVar6 = param_3 * 0x80;
  iVar9 = param_1[1];
  uVar10 = param_4;
  if (0x3b9ac9f4 < uVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x46;
    (**(code **)*param_1)();
  }
  uVar8 = 0x3b9ac9f4 / uVar6;
  if ((int)param_4 <= (int)(0x3b9ac9f4 / uVar6)) {
    uVar8 = param_4;
  }
  *(uint *)(iVar9 + 0x50) = uVar8;
  iVar9 = FUN_0c2b7ab4(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    uVar7 = 0;
    do {
      uVar3 = param_4 - uVar7;
      if (uVar3 <= uVar8) {
        uVar8 = uVar3;
      }
      iVar2 = FUN_0c2b7d9c(param_1,param_2,uVar8 * uVar6,uVar3,uVar10);
      if (uVar8 != 0) {
        iVar1 = uVar7 * 4;
        uVar7 = uVar7 + uVar8;
        piVar4 = (int *)(iVar9 + iVar1);
        do {
          piVar5 = piVar4 + 1;
          *piVar4 = iVar2;
          iVar2 = iVar2 + uVar6;
          piVar4 = piVar5;
        } while ((int *)(iVar9 + uVar7 * 4) != piVar5);
      }
    } while (uVar7 < param_4);
  }
  return iVar9;
}


