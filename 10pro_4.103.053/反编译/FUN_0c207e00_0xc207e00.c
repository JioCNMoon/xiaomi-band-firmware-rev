// FUN_0c207e00 @ 0xc207e00  (thumb)

undefined4
FUN_0c207e00(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,int param_5)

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
  
  iVar1 = FUN_0ca284b8(param_3,0x401);
  if (iVar1 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(param_1,0x2cd8065c,param_2,0x2cc40378,*puVar4);
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar9 = param_5 + -1;
  *param_4 = 0;
  puVar7 = param_4;
  if (param_5 == 0) {
    iVar5 = FUN_0ca28e80(iVar1,param_4,0xffffffff);
    if (-1 < iVar5) {
      if (iVar5 != 0) {
LAB_0c207e9a:
        FUN_0ca3dfe4(0x2cbd9e10,0x15e,0);
LAB_0c207ea6:
        FUN_0ca3dfe4(0x2cbd9e10,0x145,0);
      }
LAB_0c207eb2:
      uVar6 = 0;
      goto LAB_0c207eb4;
    }
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 < 1) goto LAB_0c207ea6;
    if (*piVar3 != 4) goto LAB_0c207e6e;
  }
  else {
    do {
      iVar2 = FUN_0ca28e80(iVar1,puVar7,iVar9);
      while (-1 < iVar2) {
        if (iVar2 == 0) goto LAB_0c207eb2;
        if (iVar9 < iVar2) goto LAB_0c207e9a;
        iVar5 = iVar5 + iVar2;
        puVar7 = puVar7 + iVar2;
        iVar9 = iVar9 - iVar2;
        param_4[iVar5] = 0;
        iVar2 = FUN_0ca28e80(iVar1,puVar7,iVar9);
      }
      piVar3 = (int *)FUN_0ca40254();
      if (*piVar3 < 1) goto LAB_0c207ea6;
    } while (*piVar3 == 4);
LAB_0c207e6e:
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(param_1,0x2cd8065c,param_2,0x2cbd4af0,*puVar4);
  }
  uVar6 = 0xffffffff;
LAB_0c207eb4:
  FUN_0ca2661c(iVar1);
  return uVar6;
}


