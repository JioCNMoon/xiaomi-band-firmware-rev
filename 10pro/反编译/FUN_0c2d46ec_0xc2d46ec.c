// FUN_0c2d46ec @ 0xc2d46ec  (thumb)

int FUN_0c2d46ec(int param_1,code *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *apiStack_2c [2];
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar9 = *(int *)(param_1 + 0xc), iVar9 != 0)) {
    if (*(int *)(iVar9 + 0x3c) == 0) {
      uVar4 = *(uint *)(iVar9 + 0x18);
      uVar7 = *(uint *)(iVar9 + 0x1c);
      uVar10 = *(uint *)(iVar9 + 4);
      if (uVar4 == 0 && uVar7 == 0) {
        iVar9 = (*param_2)(*(int *)(*(undefined4 **)(iVar9 + 0x20))[1] +
                           *(ushort *)(iVar9 + 0x24) + 0x1a,uVar10);
        if (iVar9 != 0) {
          return -10;
        }
      }
      else {
        piVar12 = (int *)**(undefined4 **)(iVar9 + 0x20);
        uVar11 = piVar12[0x20] - 8;
        if (uVar10 != 0) {
          bVar1 = false;
          do {
            pcVar5 = (code *)((undefined4 *)*piVar12)[2];
            iVar2 = (*pcVar5)(*(undefined4 *)*piVar12,pcVar5,uVar4,uVar7,apiStack_2c);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = *apiStack_2c[0];
            if (bVar1) {
              iVar3 = iVar2 + 8;
            }
            else {
              uVar4 = *(uint *)(iVar2 + 8);
              uVar7 = *(uint *)(iVar2 + 0xc);
              *(uint *)(iVar9 + 0x2c) =
                   uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
              *(uint *)(iVar9 + 0x28) =
                   uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18;
              iVar3 = iVar2 + 0x12;
              *(ushort *)(iVar9 + 0x30) =
                   (ushort)((*(ushort *)(iVar2 + 0x10) & 0xff) << 8) |
                   *(ushort *)(iVar2 + 0x10) >> 8;
            }
            if (uVar10 <= uVar11) {
              iVar9 = (*param_2)(iVar3,uVar10);
              iVar2 = *piVar12;
              if (iVar9 == 0) {
                (**(code **)(iVar2 + 0x28))(apiStack_2c[0]);
                return 0;
              }
LAB_0c2d47ee:
              (**(code **)(iVar2 + 0x28))(apiStack_2c[0]);
              return -10;
            }
            iVar2 = (*param_2)(iVar3,uVar11,param_3);
            if (iVar2 != 0) {
              iVar2 = *piVar12;
              goto LAB_0c2d47ee;
            }
            uVar10 = uVar10 - uVar11;
            uVar6 = *(uint *)*apiStack_2c[0];
            uVar8 = ((uint *)*apiStack_2c[0])[1];
            uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
            uVar4 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
            (**(code **)(*piVar12 + 0x28))();
            bVar1 = true;
          } while (uVar8 != 0 || uVar6 != 0);
        }
      }
      return 0;
    }
    iVar9 = (*param_2)(*(undefined4 *)(iVar9 + 0x38),*(int *)(iVar9 + 0x3c));
  }
  else {
    iVar9 = -9;
  }
  return iVar9;
}


