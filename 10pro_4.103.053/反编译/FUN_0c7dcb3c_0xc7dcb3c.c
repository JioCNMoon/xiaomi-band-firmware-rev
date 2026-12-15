// FUN_0c7dcb3c @ 0xc7dcb3c  (thumb)

undefined4 FUN_0c7dcb3c(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar8;
  uint uVar9;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [92];
  ushort *puVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0,0x2cde71e8);
  }
  else {
    uVar9 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar9 != 0) {
      if ((iRam201121f4 == 0) || (*(int *)(iRam201121f4 + 4) == 0)) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde71e8);
      }
      else {
        iVar2 = *(int *)(iRam201121f4 + 0x1c);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde71e8);
        }
        else {
          if (1 < *(byte *)(param_1 + 2) - 0x10) {
            uVar8 = *param_1;
LAB_0c7dcbd4:
            iVar4 = iRam201121f4;
            if (*(int *)(iRam201121f4 + 0x20) == 0) {
              uVar5 = (**(code **)(iVar2 + 0x2c))(iVar2,0,0);
              *(undefined4 *)(iVar4 + 0x20) = uVar5;
              iVar2 = *(int *)(iVar4 + 0x1c);
            }
            if (*(int *)(iVar4 + 0x24) == 0) {
              uVar5 = (**(code **)(iVar2 + 0x30))(iVar2,0,0);
              *(undefined4 *)(iVar4 + 0x24) = uVar5;
              iVar2 = *(int *)(iVar4 + 0x1c);
            }
LAB_0c7dcbe0:
            (**(code **)(iVar2 + 0x60))(iVar2,uVar8);
            if ((*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) ||
               (iVar2 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20)), iVar2 == 0)) {
              return 1;
            }
            uVar8 = 0;
            bVar1 = false;
            puVar6 = (ushort *)param_1[3];
            do {
              puVar7 = puVar6 + 1;
              if (*puVar6 - 0x1e < 3) {
                bVar1 = true;
              }
              else {
                uVar8 = 1;
              }
              puVar6 = puVar7;
            } while ((ushort *)param_1[3] + uVar9 != puVar7);
            if (!bVar1) {
              return 1;
            }
            if ((iRam201121f4 == 0) || (iVar2 = *(int *)(iRam201121f4 + 4), iVar2 == 0)) {
              FUN_0ca4ef40(3,0,0x2cca3338,0x2cc946f0,0x2cde71d8);
              return uVar8;
            }
            if (1 < *(uint *)(iVar2 + 0xbb)) {
              return 1;
            }
            if (*(int *)(iVar2 + 0xbf) == 0) {
              return uVar8;
            }
            return 1;
          }
          iVar2 = 0;
          do {
            iVar4 = iRam201121f4;
            func_0x0c596e18(auStack_80,0,0x58);
            uStack_84 = 0;
            iVar3 = *(int *)(iVar4 + 0x1c);
            uStack_8c = *(undefined4 *)(iVar4 + 4);
            uStack_90 = (uint)*(ushort *)(param_1[3] + iVar2);
            puStack_88 = auStack_80;
            (**(code **)(iVar3 + 0x7c))(iVar3,&uStack_90);
            iVar4 = FUN_0c7d6698(auStack_80);
            iVar2 = iVar2 + 2;
            if (iVar4 != 0) {
              uVar8 = *param_1;
              iVar2 = *(int *)(iRam201121f4 + 0x1c);
              iVar4 = iRam201121f4;
              if ((iRam201121f4 == 0) || (iVar2 == 0)) goto LAB_0c7dcbe0;
              goto LAB_0c7dcbd4;
            }
          } while (uVar9 * 2 != iVar2);
        }
      }
    }
  }
  return 0;
}


