// FUN_0c17aeb4 @ 0xc17aeb4  (FUN_0c3a2658)

undefined4 FUN_0c17aeb4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  
  uVar6 = 0;
  iVar7 = param_1[10];
  uVar5 = param_1[8];
  param_1[9] = 0;
  do {
    while (iVar1 = func_0x0c11129c(param_1[1],iVar7,uVar5 - uVar6), -1 < iVar1) {
      uVar5 = param_1[8];
      uVar6 = param_1[9] + iVar1;
      param_1[9] = uVar6;
      iVar7 = iVar7 + iVar1;
      if ((uVar5 <= uVar6) || (iVar1 == 0)) goto LAB_0c17aee6;
    }
    piVar2 = (int *)func_0x0c1245bc();
    if (*piVar2 != 4) {
      iVar7 = *param_1;
      pcVar8 = *(code **)(iVar7 + 0x18);
      puVar3 = (undefined4 *)func_0x0c1245bc();
      (*pcVar8)(iVar7,0x2ccdb138,0x2cb44518,0x2cb5a41c,*puVar3);
      return 0xffffffff;
    }
    uVar5 = param_1[8];
    uVar6 = param_1[9];
  } while (uVar6 < uVar5);
LAB_0c17aee6:
  bVar4 = *(byte *)(param_1 + 7);
  if (uVar6 == 0) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(param_1 + 7) = bVar4;
  return 0;
}


