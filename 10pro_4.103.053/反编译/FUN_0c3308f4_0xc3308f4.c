// FUN_0c3308f4 @ 0xc3308f4  (thumb)

int FUN_0c3308f4(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  int *apiStack_2c [2];
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar9 = *(int *)(param_1 + 0xc), iVar9 != 0)) {
    puVar7 = *(undefined4 **)(iVar9 + 0x20);
    iVar1 = FUN_0c3302a4(puVar7[1]);
    if (iVar1 == 0) {
      uVar13 = *(uint *)(iVar9 + 8);
      iVar11 = *(int *)(iVar9 + 0xc);
      if (*(int *)(iVar9 + 0x1c) == 0 && *(int *)(iVar9 + 0x18) == 0) {
        iVar1 = (*param_2)(*(int *)puVar7[1] +
                           *(int *)(iVar9 + 4) + 0x1a + (uint)*(ushort *)(iVar9 + 0x24),uVar13,
                           param_3);
        iVar9 = 0;
        if (iVar1 != 0) {
          iVar9 = -10;
        }
        return iVar9;
      }
      uVar4 = *(uint *)(iVar9 + 0x28);
      uVar5 = *(uint *)(iVar9 + 0x2c);
      piVar8 = (int *)*puVar7;
      if ((uVar4 != 0 || uVar5 != 0) && (uVar13 != 0 || iVar11 != 0)) {
        bVar14 = false;
        do {
          pcVar3 = (code *)((undefined4 *)*piVar8)[2];
          iVar2 = (*pcVar3)(*(undefined4 *)*piVar8,pcVar3,uVar4,uVar5,apiStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          puVar6 = (uint *)*apiStack_2c[0];
          if (bVar14) {
            iVar2 = -8;
            uVar4 = 8;
          }
          else {
            uVar4 = (uint)*(ushort *)(iVar9 + 0x30);
            iVar2 = -uVar4;
          }
          uVar5 = piVar8[0x20] + iVar2;
          iVar2 = -(uint)(uVar13 > uVar5) - iVar11;
          if ((uint)-iVar11 < (uint)(uVar13 <= uVar5)) {
            iVar9 = (*param_2)(uVar4 + (int)puVar6,uVar13,param_3);
            iVar1 = *piVar8;
            if (iVar9 == 0) {
              (**(code **)(iVar1 + 0x24))(apiStack_2c[0]);
              return 0;
            }
LAB_0c330a16:
            (**(code **)(iVar1 + 0x24))(apiStack_2c[0]);
            return -10;
          }
          if (uVar5 != 0) {
            uVar15 = (*param_2)(uVar4 + (int)puVar6,uVar5,param_3);
            iVar2 = (int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 != 0) {
              iVar1 = *piVar8;
              goto LAB_0c330a16;
            }
            bVar14 = uVar13 < uVar5;
            uVar13 = uVar13 - uVar5;
            iVar11 = iVar11 - (uint)bVar14;
            puVar6 = (uint *)*apiStack_2c[0];
          }
          uVar12 = puVar6[1];
          uVar10 = *puVar6;
          uVar5 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18;
          uVar4 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18;
          (**(code **)(*piVar8 + 0x24))(apiStack_2c[0],iVar2);
          bVar14 = true;
        } while (uVar10 != 0 || uVar12 != 0);
      }
    }
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}


