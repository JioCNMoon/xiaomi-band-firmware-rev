// FUN_0c2d28ec @ 0xc2d28ec  (thumb)

int FUN_0c2d28ec(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  int *apiStack_2c [2];
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar7 = *(int *)(param_1 + 0xc), iVar7 != 0)) {
    uVar5 = *(uint *)(iVar7 + 8);
    iVar10 = *(int *)(iVar7 + 0xc);
    if (*(int *)(iVar7 + 0x1c) == 0 && *(int *)(iVar7 + 0x18) == 0) {
      iVar7 = (*param_2)(*(int *)(*(undefined4 **)(iVar7 + 0x20))[1] +
                         *(int *)(iVar7 + 4) + 0x1a + (uint)*(ushort *)(iVar7 + 0x24),uVar5);
      if (iVar7 != 0) {
        return -10;
      }
    }
    else {
      uVar11 = *(uint *)(iVar7 + 0x28);
      uVar3 = *(uint *)(iVar7 + 0x2c);
      piVar6 = (int *)**(undefined4 **)(iVar7 + 0x20);
      if ((uVar11 != 0 || uVar3 != 0) && (uVar5 != 0 || iVar10 != 0)) {
        bVar12 = false;
        do {
          pcVar2 = (code *)((undefined4 *)*piVar6)[2];
          iVar1 = (*pcVar2)(*(undefined4 *)*piVar6,pcVar2,uVar11,uVar3,apiStack_2c);
          if (iVar1 != 0) {
            return iVar1;
          }
          puVar4 = (uint *)*apiStack_2c[0];
          if (bVar12) {
            iVar1 = -8;
            uVar11 = 8;
          }
          else {
            uVar11 = (uint)*(ushort *)(iVar7 + 0x30);
            iVar1 = -uVar11;
          }
          uVar3 = piVar6[0x20] + iVar1;
          iVar1 = -(uint)(uVar5 > uVar3) - iVar10;
          if ((uint)-iVar10 < (uint)(uVar5 <= uVar3)) {
            iVar7 = (*param_2)(uVar11 + (int)puVar4,uVar5,param_3);
            iVar10 = *piVar6;
            if (iVar7 != 0) {
LAB_0c2d29e8:
              (**(code **)(iVar10 + 0x28))(apiStack_2c[0]);
              return -10;
            }
            (**(code **)(iVar10 + 0x28))(apiStack_2c[0]);
            break;
          }
          if (uVar3 != 0) {
            uVar13 = (*param_2)(uVar11 + (int)puVar4,uVar3,param_3);
            iVar1 = (int)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              iVar10 = *piVar6;
              goto LAB_0c2d29e8;
            }
            bVar12 = uVar5 < uVar3;
            uVar5 = uVar5 - uVar3;
            puVar4 = (uint *)*apiStack_2c[0];
            iVar10 = iVar10 - (uint)bVar12;
          }
          uVar8 = *puVar4;
          uVar9 = puVar4[1];
          uVar11 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18;
          (**(code **)(*piVar6 + 0x28))(apiStack_2c[0],iVar1);
          bVar12 = true;
          uVar3 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
        } while (uVar8 != 0 || uVar9 != 0);
      }
    }
    iVar7 = 0;
  }
  else {
    iVar7 = -9;
  }
  return iVar7;
}


