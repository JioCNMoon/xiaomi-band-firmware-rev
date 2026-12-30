// FUN_0c17aeb6 @ 0xc17aeb6  (thumb)

undefined4 FUN_0c17aeb6(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  
  iVar6 = param_1[10];
  uVar5 = param_1[8];
  param_1[9] = param_2;
  do {
    while (iVar1 = FUN_0c11129c(param_1[1],iVar6,uVar5 - param_2), -1 < iVar1) {
      uVar5 = param_1[8];
      param_2 = param_1[9] + iVar1;
      param_1[9] = param_2;
      iVar6 = iVar6 + iVar1;
      if ((uVar5 <= param_2) || (iVar1 == 0)) goto LAB_0c17aee6;
    }
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 != 4) {
      iVar6 = *param_1;
      pcVar7 = *(code **)(iVar6 + 0x18);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      (*pcVar7)(iVar6,0x2ccdb138,0x2cb44518,0x2cb5a41c,*puVar3);
      return 0xffffffff;
    }
    uVar5 = param_1[8];
    param_2 = param_1[9];
  } while (param_2 < uVar5);
LAB_0c17aee6:
  bVar4 = *(byte *)(param_1 + 7);
  if (param_2 == 0) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(param_1 + 7) = bVar4;
  return 0;
}


