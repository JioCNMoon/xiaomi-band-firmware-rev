// FUN_0c29fc80 @ 0xc29fc80  (thumb)

int FUN_0c29fc80(int param_1,uint param_2,int param_3)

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
    iStack_24 = FUN_0c29eba0(param_1,0);
    if (iStack_24 == 0) {
      iVar9 = *(int *)(param_1 + 0x2e0);
      goto LAB_0c29fca2;
    }
LAB_0c29fe10:
    uVar2 = 0;
  }
  else {
LAB_0c29fca2:
    puVar8 = *(uint **)(iVar9 + 0xc);
    iVar6 = *(int *)(iVar9 + 4);
    uVar7 = *puVar8;
    if (uVar7 <= param_2) {
      param_2 = uVar7;
    }
    if (iVar6 == 0) {
      iVar6 = FUN_0c280dfc(uVar10,4,0,uVar7,0,&iStack_24);
      *(int *)(iVar9 + 4) = iVar6;
      if (iStack_24 != 0) goto LAB_0c29fe10;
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
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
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
              if (uVar7 <= uVar12) goto LAB_0c29fd4e;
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
            if (uVar7 <= uVar12) goto LAB_0c29fd4e;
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
LAB_0c29fd4e:
    uVar2 = FUN_0c280dfc(uVar10,4,0,uVar7,0,&iStack_24);
    if (iStack_24 == 0) {
      iVar6 = *(int *)(param_1 + 0x2e0);
      if (*(char *)(iVar6 + 0x18) == '\0') {
        FUN_0c29c258(param_1);
        iVar6 = *(int *)(param_1 + 0x2e0);
      }
      FUN_0c29ea64(iVar6,param_2,*(undefined4 *)(iVar9 + 4),uVar2);
      iStack_24 = FUN_0c29f5ec(param_1,*puVar8,uVar2,0);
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
  FUN_0c2812cc(uVar10,uVar2);
  return iStack_24;
}


