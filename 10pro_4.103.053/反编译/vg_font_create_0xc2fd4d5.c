// vg_font_create @ 0xc2fd4d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vg_font_create(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int iStack_24;
  
  iVar9 = *(int *)(param_1 + 0x2e0);
  uVar10 = *(undefined4 *)(param_1 + 100);
  iStack_24 = 0;
  if (iVar9 == 0) {
    iStack_24 = vg_font_create_core(param_1,0);
    if (iStack_24 == 0) {
      iVar9 = *(int *)(param_1 + 0x2e0);
      goto LAB_0c2fd4f6;
    }
LAB_0c2fd664:
    uVar2 = 0;
  }
  else {
LAB_0c2fd4f6:
    puVar8 = *(uint **)(iVar9 + 0xc);
    iVar6 = *(int *)(iVar9 + 4);
    uVar7 = *puVar8;
    if (uVar7 <= param_2) {
      param_2 = uVar7;
    }
    if (iVar6 == 0) {
      iVar6 = func_0x0c2de088(uVar10,4,0,uVar7,0,&iStack_24);
      *(int *)(iVar9 + 4) = iVar6;
      if (iStack_24 != 0) goto LAB_0c2fd664;
    }
    if (param_2 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = false;
      uVar7 = 0;
      piVar11 = (int *)(param_3 + -4);
      piVar4 = (int *)(iVar6 + -4);
      do {
        piVar11 = piVar11 + 1;
        piVar4 = piVar4 + 1;
        uVar7 = uVar7 + 1;
        if (*piVar4 != *piVar11) {
          bVar1 = true;
          *piVar4 = *piVar11;
        }
      } while (param_2 != uVar7);
      iVar6 = iVar6 + param_2 * 4;
    }
    uVar7 = *puVar8;
    if ((_DAT_0c2fd694 & *(uint *)(param_1 + 4)) == 0) {
      iVar5 = puVar8[3] + param_2 * 0x18;
      if (param_2 < uVar7) {
        piVar11 = (int *)(iVar6 + -4);
        uVar12 = param_2;
        do {
          iVar3 = *(int *)(iVar5 + 8);
          piVar11 = piVar11 + 1;
          iVar6 = iVar5;
          if (*piVar11 != iVar3) {
            do {
              *piVar11 = iVar3;
              uVar7 = *puVar8;
              uVar12 = uVar12 + 1;
              iVar5 = iVar6 + 0x18;
              if (uVar7 <= uVar12) goto LAB_0c2fd5a2;
              iVar3 = *(int *)(iVar6 + 0x20);
              piVar11 = piVar11 + 1;
              bVar1 = true;
              iVar6 = iVar5;
            } while (*piVar11 != iVar3);
          }
          uVar12 = uVar12 + 1;
          iVar5 = iVar5 + 0x18;
        } while (uVar12 < uVar7);
      }
    }
    else if (param_2 < uVar7) {
      piVar11 = (int *)(*(int *)(puVar8[4] + (*(uint *)(param_1 + 4) >> 0x10) * 0xc + -0xc) +
                       param_2 * 4 + -4);
      piVar4 = (int *)(iVar6 + -4);
      uVar12 = param_2;
      do {
        piVar11 = piVar11 + 1;
        iVar6 = *piVar11;
        piVar4 = piVar4 + 1;
        if (*piVar4 != iVar6) {
          do {
            *piVar4 = iVar6;
            uVar7 = *puVar8;
            uVar12 = uVar12 + 1;
            if (uVar7 <= uVar12) goto LAB_0c2fd5a2;
            piVar11 = piVar11 + 1;
            iVar6 = *piVar11;
            piVar4 = piVar4 + 1;
            bVar1 = true;
          } while (*piVar4 != iVar6);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar7);
    }
    if ((*(int *)(iVar9 + 8) != 0) && (!bVar1)) {
      return -1;
    }
LAB_0c2fd5a2:
    uVar2 = func_0x0c2de088(uVar10,4,0,uVar7,0,&iStack_24);
    if (iStack_24 == 0) {
      iVar6 = *(int *)(param_1 + 0x2e0);
      if (*(char *)(iVar6 + 0x18) == '\0') {
        func_0x0c2f9aa0(param_1);
        iVar6 = *(int *)(param_1 + 0x2e0);
      }
      func_0x0c2fc2b0(iVar6,param_2,*(undefined4 *)(iVar9 + 4),uVar2);
      iStack_24 = func_0x0c2fce38(param_1,*puVar8,uVar2,0);
      if (iStack_24 == 0) {
        if (param_2 == 0) {
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
        }
        else {
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
        }
      }
    }
  }
  func_0x0c2de558(uVar10,uVar2);
  return iStack_24;
}


