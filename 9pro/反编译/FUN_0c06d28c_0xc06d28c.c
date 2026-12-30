// FUN_0c06d28c @ 0xc06d28c  (thumb)

int FUN_0c06d28c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                undefined1 *param_6,undefined1 *param_7,int *param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined1 auStack_2c [8];
  undefined1 *puVar4;
  
  piVar1 = param_3;
  do {
    piVar5 = piVar1;
    if (piVar5 == param_4) break;
    piVar1 = piVar5 + 1;
  } while (*piVar5 != 0);
  *param_8 = (int)param_6;
  *param_5 = (int)param_3;
  while ((param_3 != param_4 && (param_6 != param_7))) {
    iStack_3c = (int)piVar5 - (int)param_3 >> 2;
    if (param_6 == (undefined1 *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)param_7 - (int)param_6;
    }
    uVar7 = 0;
    puVar9 = param_6;
    piStack_38 = (int *)*param_5;
    while( true ) {
      piStack_40 = piStack_38;
      uVar8 = uVar7;
      if ((piStack_38 == (int *)0x0) || (iStack_3c == 0)) goto LAB_0c06d34c;
      if (*piStack_38 == 0) break;
      puVar4 = auStack_2c;
      if (3 < uVar6) {
        puVar4 = puVar9;
      }
      uVar3 = FUN_0c45ecde(puVar4);
      uVar8 = uVar3;
      if ((int)uVar3 < 0) goto LAB_0c06d34c;
      if (puVar9 != (undefined1 *)0x0) {
        if (uVar6 < 4) {
          uVar8 = uVar7;
          if (uVar6 < uVar3) goto LAB_0c06d34c;
          func_0x0c4349f0(puVar9,auStack_2c);
        }
        puVar9 = puVar9 + uVar3;
        uVar6 = uVar6 - uVar3;
      }
      uVar7 = uVar7 + uVar3;
      iStack_3c = iStack_3c + -1;
      piStack_38 = piStack_38 + 1;
    }
    piStack_40 = (int *)0x0;
LAB_0c06d34c:
    if (puVar9 != (undefined1 *)0x0) {
      *param_5 = (int)piStack_40;
    }
    if (uVar8 == 0xffffffff) goto LAB_0c06d35c;
    if (uVar8 == 0) {
      return 1;
    }
    puVar9 = (undefined1 *)(*param_8 + uVar8);
    *param_8 = (int)puVar9;
    if (puVar9 == param_7) break;
    if (piVar5 != param_4) {
      *param_8 = (int)(puVar9 + 1);
      *puVar9 = 0;
      iVar2 = *param_5;
      *param_5 = iVar2 + 4;
      piVar1 = (int *)(iVar2 + 4);
      do {
        piVar5 = piVar1;
        if (piVar5 == param_4) break;
        piVar1 = piVar5 + 1;
      } while (*piVar5 != 0);
    }
    param_3 = (int *)*param_5;
    param_6 = (undefined1 *)*param_8;
  }
  iVar2 = *param_5 - (int)param_4;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
LAB_0c06d35c:
  *param_8 = (int)param_6;
  if ((int *)*param_5 == param_3) {
LAB_0c06d37a:
    *param_5 = (int)param_3;
    return 2;
  }
  iVar2 = FUN_0c45ecde(param_6,*param_3);
  if (iVar2 == -1) goto LAB_0c06d37a;
  param_6 = (undefined1 *)(*param_8 + iVar2);
  param_3 = param_3 + 1;
  goto LAB_0c06d35c;
}


