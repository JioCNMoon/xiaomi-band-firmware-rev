// FUN_0c0ddebc @ 0xc0ddebc  (thumb)

undefined4 FUN_0c0ddebc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piStack_4c;
  undefined4 *puStack_40;
  int iStack_3c;
  
  uVar7 = *(int *)(param_1 + 0x15c) - 1;
  iVar8 = *(int *)(param_1 + 0x140);
  iVar13 = *(int *)(param_1 + 0x1ac);
  iVar16 = *(int *)(iVar13 + 0x18);
  do {
    if (*(int *)(iVar13 + 0x1c) <= iVar16) {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      uVar7 = *(int *)(param_1 + 0x94) + 1;
      *(uint *)(param_1 + 0x94) = uVar7;
      if (uVar7 < *(uint *)(param_1 + 0x140)) {
        FUN_0c0cea82(param_1);
        uVar1 = 3;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x1b4) + 0xc))(param_1);
        uVar1 = 4;
      }
      return uVar1;
    }
    for (uVar9 = *(uint *)(iVar13 + 0x14); uVar9 <= uVar7; uVar9 = uVar9 + 1) {
      FUN_0c066740(*(undefined4 *)(iVar13 + 0x20),*(int *)(param_1 + 0x164) << 7);
      if (*(int *)(*(int *)(param_1 + 0x1bc) + 8) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x68) = *(undefined4 *)(param_1 + 0x94);
      }
      iVar2 = (**(code **)(*(int *)(param_1 + 0x1bc) + 4))(param_1,iVar13 + 0x20);
      if (iVar2 == 0) {
        *(int *)(iVar13 + 0x18) = iVar16;
        *(uint *)(iVar13 + 0x14) = uVar9;
        return 0;
      }
      if ((*(uint *)(*(int *)(param_1 + 0x1a4) + 0xc) <= uVar9) &&
         (uVar9 <= *(uint *)(*(int *)(param_1 + 0x1a4) + 0x10))) {
        iVar2 = 0;
        piStack_4c = (int *)(param_1 + 0x148);
        for (iVar15 = 0; iVar15 < *(int *)(param_1 + 0x148); iVar15 = iVar15 + 1) {
          piStack_4c = piStack_4c + 1;
          iVar4 = *piStack_4c;
          if (*(int *)(iVar4 + 0x30) == 0) {
            iVar2 = iVar2 + *(int *)(iVar4 + 0x3c);
          }
          else {
            pcVar10 = *(code **)(*(int *)(param_1 + 0x1c0) + *(int *)(iVar4 + 4) * 4 + 4);
            if (uVar9 < uVar7) {
              iVar11 = *(int *)(iVar4 + 0x34);
            }
            else {
              iVar11 = *(int *)(iVar4 + 0x44);
            }
            iVar12 = *(int *)(param_2 + *(int *)(iVar4 + 4) * 4) +
                     *(int *)(iVar4 + 0x24) * iVar16 * 4;
            iVar5 = *(int *)(*(int *)(param_1 + 0x1a4) + 0xc);
            iVar3 = *(int *)(iVar4 + 0x40);
            for (iVar6 = 0; iVar6 < *(int *)(iVar4 + 0x38); iVar6 = iVar6 + 1) {
              if ((*(uint *)(param_1 + 0x94) < iVar8 - 1U) ||
                 (iVar6 + iVar16 < *(int *)(iVar4 + 0x48))) {
                puStack_40 = (undefined4 *)(iVar13 + (iVar2 + 0x40000007) * 4);
                iStack_3c = iVar3 * (uVar9 - iVar5);
                for (iVar14 = 0; iVar14 < iVar11; iVar14 = iVar14 + 1) {
                  puStack_40 = puStack_40 + 1;
                  (*pcVar10)(param_1,iVar4,*puStack_40,iVar12,iStack_3c);
                  iStack_3c = iStack_3c + *(int *)(iVar4 + 0x24);
                }
              }
              iVar2 = iVar2 + *(int *)(iVar4 + 0x34);
              iVar12 = iVar12 + *(int *)(iVar4 + 0x24) * 4;
            }
          }
        }
      }
    }
    iVar16 = iVar16 + 1;
    *(undefined4 *)(iVar13 + 0x14) = 0;
  } while( true );
}


