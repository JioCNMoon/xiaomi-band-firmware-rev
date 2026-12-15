// FUN_0c79fc8c @ 0xc79fc8c  (thumb)

void FUN_0c79fc8c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  uint *puVar11;
  uint uVar12;
  
  FUN_0ca4ef40(6,0,0x2cc9897c,0x2cc966e4,0x2cde2ff0);
  uVar2 = func_0x0c596bc8();
  uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
  iVar4 = FUN_0c1ff808(uVar3,0x2cc93290);
  if ((iVar4 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4,0x2cde3008);
    iVar4 = 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x18) * 0x14 + 4;
  }
  FUN_0c1feff0(uVar3);
  iVar5 = FUN_0c776fdc(param_1,iVar4);
  if (iVar5 != iVar4) {
    FUN_0c776e3c();
    iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6a6a0,0);
    if (((iVar4 == 0) || (iVar5 = FUN_0c1ff808(iVar4,0x2cc6a6a0), iVar5 == 0)) ||
       (iVar6 = FUN_0c200298(), iVar6 == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(iVar5 + 0x18);
    }
    FUN_0c1feff0(iVar4);
    iVar4 = FUN_0c782910(uVar1,0);
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
    iVar5 = FUN_0c1ff808(uVar3,0x2cc93290);
    if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4,0x2cde3008);
      FUN_0c1feff0(uVar3);
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x18);
      FUN_0c1feff0(uVar3);
      if ((iVar4 != 0) && (0 < iVar5)) {
        uVar12 = 0;
        do {
          piVar7 = (int *)FUN_0c79f5b8(iVar4);
          if (piVar7 == (int *)0x0) {
            iVar6 = param_1 + uVar12 * 0x14;
            *(undefined4 *)(iVar6 + 0x10) = 2;
            *(undefined4 *)(iVar6 + 0x14) = 0;
            *(int *)(iVar6 + 4) = iVar4;
          }
          else {
            puVar11 = (uint *)(piVar7 + 2);
            if (*piVar7 * 0x12 == 0) {
              iVar6 = param_1 + uVar12 * 0x14;
              *(undefined4 *)(iVar6 + 0x10) = 2;
              *(undefined4 *)(iVar6 + 0x14) = 0;
              *(int *)(iVar6 + 4) = iVar4;
            }
            else {
              do {
                iVar6 = FUN_0c7984a8(1,*puVar11);
                if ((iVar6 != 0) && (*puVar11 < 0x54)) {
                  iVar6 = FUN_0c7981ec();
                  if (iVar6 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                    cVar9 = *(char *)((int)puVar11 + 5);
                    if (cVar9 != '\0') goto LAB_0c79fefe;
                  }
                  else {
                    cVar9 = *(char *)((int)puVar11 + 5);
                    cVar10 = *(char *)(iVar6 + 0x16);
                    if (cVar9 != '\0') {
LAB_0c79fefe:
                      cVar10 = cVar9;
                    }
                    if (cVar10 == '\x01') {
                      iVar6 = param_1 + uVar12 * 0x14;
                      *(int *)(iVar6 + 4) = iVar4;
                      *(undefined4 *)(iVar6 + 0x14) = 0;
                      *(undefined4 *)(iVar6 + 0x10) = 1;
                      if (*puVar11 < 0x54) {
                        iVar4 = FUN_0c7981ec();
                        if (iVar4 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                          iVar4 = 0;
                        }
                        else {
                          iVar4 = *(int *)(iVar4 + 0xc);
                        }
                        iVar8 = *(int *)((int)puVar11 + 6);
                        if (((*(int *)((int)puVar11 + 6) == 0) && (iVar8 = iVar4, *puVar11 == 10))
                           && (iVar8 = FUN_0c5f480c(), iVar8 == 0)) {
                          iVar8 = iVar4;
                        }
                      }
                      else {
                        iVar8 = 0;
                      }
                      *(int *)(param_1 + uVar12 * 0x14 + 0xc) = iVar8;
                      *(uint *)(iVar6 + 8) = *puVar11;
                      goto LAB_0c79fe44;
                    }
                  }
                }
                puVar11 = (uint *)((int)puVar11 + 0x12);
              } while (puVar11 != (uint *)((int)(piVar7 + 2) + *piVar7 * 0x12));
              iVar6 = param_1 + uVar12 * 0x14;
              *(undefined4 *)(iVar6 + 0x10) = 2;
              *(int *)(iVar6 + 4) = iVar4;
              *(undefined4 *)(iVar6 + 0x14) = 0;
            }
LAB_0c79fe44:
            FUN_0ca57f88(piVar7);
          }
          iVar4 = FUN_0c782910(uVar1,uVar12,0);
          uVar12 = uVar12 + 1 & 0xffff;
        } while ((iVar4 != 0) && ((int)uVar12 < iVar5));
      }
    }
    FUN_0ca4ef40(6,0,0x2cc989a4,0x2cc966e4,0x2cde2fd4);
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
    iVar4 = FUN_0c1ff808(uVar3,0x2cc93290);
    if ((iVar4 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4,0x2cde3008);
      iVar4 = 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x18) * 0x14 + 4;
    }
    FUN_0c1feff0(uVar3);
    FUN_0c776da4(param_1,iVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc989c8,0x2cc966e4,0x2cde2ff0);
  uVar2 = func_0x0c596b50(uVar2);
  FUN_0ca4ef40(6,0,0x2cc989f0,0x2cc966e4,0x2cde2ff0,uVar2);
  return;
}


