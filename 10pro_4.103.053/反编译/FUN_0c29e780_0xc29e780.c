// FUN_0c29e780 @ 0xc29e780  (thumb)

undefined4 FUN_0c29e780(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 == 0) {
    return 0;
  }
  if ((*param_2 == ' ') || (*param_2 == '\t')) {
    uVar1 = param_1[1];
    while (uVar1 != 0) {
      if ((*param_2 != ' ') && (*param_2 != '\t')) {
        puVar11 = *(undefined4 **)(*param_1 + (param_1[1] + 0x3fffffffU) * 4);
        iVar8 = puVar11[3] + 1 + uVar4;
        piVar5 = (int *)(*pcRam200d3008)(1,puVar11[2] + 0x12 + iVar8);
        if (piVar5 != (int *)0x0) {
          piVar9 = piVar5 + 4;
          *piVar5 = (int)piVar9;
          func_0x0c595e30(piVar9,*puVar11,puVar11[2]);
          iVar7 = puVar11[2];
          piVar5[2] = iVar7;
          iVar10 = (int)piVar9 + iVar7 + 1;
          piVar5[1] = iVar10;
          func_0x0c595e30(iVar10,puVar11[1],puVar11[3]);
          iVar7 = puVar11[3];
          *(undefined1 *)(iVar10 + iVar7) = 0x20;
          func_0x0c595e30(iVar7 + iVar10 + 1,param_2,uVar4);
          piVar5[3] = iVar8;
          *(int **)(*param_1 + (param_1[1] + 0x3fffffff) * 4) = piVar5;
          (*pcRam200d3014)(puVar11);
          return 0;
        }
        return 0x1b;
      }
      uVar4 = uVar4 - 1;
      param_2 = param_2 + 1;
      uVar1 = uVar4;
    }
  }
  else {
    iVar8 = func_0x0c596668(param_2,0x3a,uVar4);
    if (iVar8 != 0) {
      pcVar3 = (char *)(iVar8 + 1);
      uVar1 = iVar8 - (int)param_2;
      do {
        pcVar2 = pcVar3;
        uVar1 = uVar1 + 1;
        if (uVar4 <= uVar1) break;
        pcVar3 = pcVar2 + 1;
      } while ((*pcVar2 == ' ') || (*pcVar2 == '\t'));
      iVar10 = uVar4 - uVar1;
      iVar7 = func_0x0c596668(pcVar2,0xd,iVar10);
      if ((iVar7 != 0) || (iVar7 = func_0x0c596668(pcVar2,10,iVar10), iVar7 != 0)) {
        iVar10 = iVar7 - (int)pcVar2;
      }
      uVar6 = FUN_0c29e584(param_1,param_2,iVar8 - (int)param_2,pcVar2,iVar10);
      return uVar6;
    }
  }
  return 0x2b;
}


