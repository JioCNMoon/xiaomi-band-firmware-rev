// FUN_0c24110c @ 0xc24110c  (thumb)

undefined4 FUN_0c24110c(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 == 0) {
LAB_0c241252:
    uVar3 = 0;
  }
  else {
    if ((*param_2 == ' ') || (*param_2 == '\t')) {
      uVar5 = param_1[1];
      while (uVar5 != 0) {
        if ((*param_2 != ' ') && (*param_2 != '\t')) {
          puVar9 = *(undefined4 **)(*param_1 + (param_1[1] + 0x3fffffffU) * 4);
          iVar2 = puVar9[3] + 1 + uVar1;
          piVar4 = (int *)(*pcRam200c9ae0)(1,puVar9[2] + 0x12 + iVar2);
          if (piVar4 == (int *)0x0) {
            return 0x1b;
          }
          *piVar4 = (int)(piVar4 + 4);
          iVar7 = func_0x0c4c8db0(piVar4 + 4,*puVar9,puVar9[2]);
          iVar6 = puVar9[2];
          piVar4[2] = iVar6;
          iVar7 = iVar7 + iVar6 + 1;
          piVar4[1] = iVar7;
          iVar7 = func_0x0c4c8db0(iVar7,puVar9[1],puVar9[3]);
          iVar6 = puVar9[3];
          *(undefined1 *)(iVar7 + iVar6) = 0x20;
          func_0x0c4c8db0(iVar6 + iVar7 + 1,param_2,uVar1);
          piVar4[3] = iVar2;
          *(int **)(*param_1 + (param_1[1] + 0x3fffffff) * 4) = piVar4;
          (*pcRam200c9aec)(puVar9);
          goto LAB_0c241252;
        }
        uVar1 = uVar1 - 1;
        param_2 = param_2 + 1;
        uVar5 = uVar1;
      }
    }
    else {
      iVar2 = func_0x0c4c8538(param_2,0x3a,uVar1);
      if (iVar2 != 0) {
        iVar7 = iVar2 - (int)param_2;
        uVar5 = iVar7 + 1;
        pcVar8 = (char *)(iVar2 + 1);
        if (uVar5 < uVar1) {
          do {
            pcVar10 = pcVar8 + 1;
            if ((*pcVar8 != ' ') && (*pcVar8 != '\t')) break;
            uVar5 = uVar5 + 1;
            pcVar8 = pcVar10;
          } while (pcVar10 != (char *)((iVar2 + uVar1) - iVar7));
        }
        iVar6 = uVar1 - uVar5;
        iVar2 = func_0x0c4c8538(pcVar8,0xd,iVar6);
        if ((iVar2 != 0) || (iVar2 = func_0x0c4c8538(pcVar8,10,iVar6), iVar2 != 0)) {
          iVar6 = iVar2 - (int)pcVar8;
        }
        uVar3 = FUN_0c240f18(param_1,param_2,iVar7,pcVar8,iVar6);
        return uVar3;
      }
    }
    uVar3 = 0x2b;
  }
  return uVar3;
}


