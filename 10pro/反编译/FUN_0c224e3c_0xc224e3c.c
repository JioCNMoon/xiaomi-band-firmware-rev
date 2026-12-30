// FUN_0c224e3c @ 0xc224e3c  (thumb)

int FUN_0c224e3c(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int **ppiVar9;
  int **ppiVar10;
  int *apiStack_50 [2];
  undefined1 auStack_48 [4];
  code *pcStack_44;
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  int aiStack_2c [2];
  
  ppiVar10 = apiStack_50;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (param_5 == (int *)0x0)))) {
    return -0x16;
  }
  iVar8 = param_1 + 0x60;
  iVar2 = *(int *)(param_1 + 0x60);
  if ((iVar2 == 0) || (uVar6 = *(uint *)(iVar2 + 0x14), uVar6 == 0)) {
    return -0x6380;
  }
  uStack_40 = param_3;
  iStack_3c = param_1;
  if (param_3 < uVar6) {
    uVar3 = 0;
    piStack_38 = aiStack_2c;
LAB_0c224f04:
    cVar4 = *(char *)(iVar2 + 1);
    ppiVar9 = apiStack_50;
    if (*(code **)(iStack_3c + 0x6c) == (code *)0x0) goto LAB_0c224ed4;
    if (cVar4 == '\x01') {
      iVar2 = -(uVar6 + 7 & 0xfffffff8);
      ppiVar10 = (int **)((int)apiStack_50 + iVar2);
      puVar1 = auStack_48 + iVar2;
      pcStack_44 = *(code **)(iStack_3c + 0x6c);
      uStack_34 = param_3;
      func_0x0c4c8db0(puVar1,param_2);
      (*pcStack_44)(puVar1,uVar6,uStack_34);
      *(int **)((int)apiStack_50 + iVar2) = piStack_38;
      iVar2 = FUN_0c18a7f8(iVar8,puVar1,uVar6,param_4);
LAB_0c224f9a:
      if (iVar2 != 0) {
        return iVar2;
      }
      cVar4 = *(char *)(*(int *)(iStack_3c + 0x60) + 1);
      param_4 = param_4 + aiStack_2c[0];
      uVar3 = uVar3 + aiStack_2c[0];
      ppiVar9 = ppiVar10;
      goto LAB_0c224ed4;
    }
    if (cVar4 == '\x02') {
      apiStack_50[0] = piStack_38;
      iVar2 = FUN_0c18a7f8(iVar8,param_2,param_3,param_4);
      goto LAB_0c224f9a;
    }
  }
  else {
    piStack_38 = aiStack_2c;
    uVar5 = 0;
    uStack_34 = 0;
    do {
      apiStack_50[0] = piStack_38;
      iVar2 = FUN_0c18a7f8(iVar8,param_2,uVar6,param_4);
      uVar5 = uVar5 + 1;
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = uStack_34 + aiStack_2c[0];
      param_2 = param_2 + aiStack_2c[0];
      param_4 = param_4 + aiStack_2c[0];
      uStack_34 = uVar3;
    } while (uVar5 < param_3 / uVar6);
    iVar2 = *(int *)(iStack_3c + 0x60);
    cVar4 = *(char *)(iVar2 + 1);
    param_3 = uStack_40 - uVar3;
    ppiVar9 = apiStack_50;
    if (param_3 != 0) goto LAB_0c224f04;
LAB_0c224ed4:
    uVar5 = uStack_40;
    if (((cVar4 != '\x01') || (uStack_40 != uVar6)) ||
       (pcVar7 = *(code **)(iStack_3c + 0x6c), pcVar7 == (code *)0x0)) goto LAB_0c224ede;
    iVar2 = -(uStack_40 + 7 & 0xfffffff8);
    puVar1 = (undefined1 *)((int)ppiVar9 + iVar2 + 8);
    func_0x0c4c8980(puVar1,0,uStack_40);
    (*pcVar7)(puVar1,uVar5,0);
    *(int **)((int)ppiVar9 + iVar2) = piStack_38;
    iVar2 = FUN_0c18a7f8(iVar8,puVar1,uVar5,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  param_4 = param_4 + aiStack_2c[0];
  uVar3 = uVar3 + aiStack_2c[0];
LAB_0c224ede:
  iVar2 = FUN_0c18aac8(iVar8,param_4,piStack_38);
  if (iVar2 != 0) {
    return iVar2;
  }
  *param_5 = aiStack_2c[0] + uVar3;
  return 0;
}


