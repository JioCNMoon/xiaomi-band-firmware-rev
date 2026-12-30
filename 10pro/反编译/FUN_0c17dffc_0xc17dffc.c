// FUN_0c17dffc @ 0xc17dffc  (thumb)

undefined4
FUN_0c17dffc(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  code *pcVar8;
  int iVar9;
  
  iVar1 = FUN_0c110a98(param_3,0x401);
  if (iVar1 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar8)(param_1,0x2ccdb138,param_2,0x2cb81f88,*puVar4);
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar9 = param_5 + -1;
  *param_4 = 0;
  puVar7 = param_4;
  if (param_5 == 0) {
    iVar5 = FUN_0c11129c(iVar1,param_4,0xffffffff);
    if (-1 < iVar5) {
      if (iVar5 != 0) {
LAB_0c17e096:
        FUN_0c124180(0x2cb2e674,0x151,0);
LAB_0c17e0a2:
        FUN_0c124180(0x2cb2e674,0x138,0);
      }
LAB_0c17e0ae:
      uVar6 = 0;
      goto LAB_0c17e0b0;
    }
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 < 1) goto LAB_0c17e0a2;
    if (*piVar3 != 4) goto LAB_0c17e06a;
  }
  else {
    do {
      iVar2 = FUN_0c11129c(iVar1,puVar7,iVar9);
      while (-1 < iVar2) {
        if (iVar2 == 0) goto LAB_0c17e0ae;
        if (iVar9 < iVar2) goto LAB_0c17e096;
        iVar5 = iVar5 + iVar2;
        puVar7 = puVar7 + iVar2;
        iVar9 = iVar9 - iVar2;
        param_4[iVar5] = 0;
        iVar2 = FUN_0c11129c(iVar1,puVar7,iVar9);
      }
      piVar3 = (int *)FUN_0c1245bc();
      if (*piVar3 < 1) goto LAB_0c17e0a2;
    } while (*piVar3 == 4);
LAB_0c17e06a:
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar8)(param_1,0x2ccdb138,param_2,0x2cb5a41c,*puVar4);
  }
  uVar6 = 0xffffffff;
LAB_0c17e0b0:
  FUN_0c0f9e48(iVar1);
  return uVar6;
}


