//  @ 0xc08b9de  (thumb)

int FUN_0c08b9de(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  uint *puStack_34;
  int *piStack_30;
  int *apiStack_2c [2];
  
  puVar11 = *(undefined4 **)(param_1 + 0x20);
  piVar13 = (int *)*puVar11;
  iVar4 = FUN_0c08b7ea(piVar13,apiStack_2c);
  piVar9 = apiStack_2c[0];
  if ((iVar4 == 0) && (iVar4 = (**(code **)(*piVar13 + 0x14))(apiStack_2c[0]), iVar4 == 0)) {
    iVar5 = piVar9[3];
    *(int *)(param_1 + 0x18) = piVar9[2];
    *(int *)(param_1 + 0x1c) = iVar5;
    func_0x0c08b390(*(int *)puVar11[1] + *(ushort *)(param_1 + 0x24) + 0x12);
    piStack_30 = piVar9;
    uVar6 = param_5 + param_2;
    puVar7 = (undefined1 *)*piVar9;
    puVar7[7] = 0;
    puVar7[6] = 0;
    puVar7[5] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[2] = 0;
    puVar7[1] = 0;
    *puVar7 = 0;
    uVar15 = *piVar9 + 0x12;
    uVar12 = *piVar9 + piVar13[0x20];
    for (; param_2 < uVar6; param_2 = param_2 + uVar14) {
      if (uVar12 <= uVar15) {
        iVar5 = FUN_0c08b7ea(piVar13,&piStack_30);
        piVar2 = piStack_30;
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = (**(code **)(*piVar13 + 0x14))(piStack_30);
        piVar3 = apiStack_2c[0];
        if (iVar5 != 0) {
          return iVar5;
        }
        func_0x0c08b390(*apiStack_2c[0],apiStack_2c[0],piVar2[2],piVar2[3]);
        (**(code **)(*piVar13 + 0x28))(piVar3);
        puVar7 = (undefined1 *)*piVar2;
        apiStack_2c[0] = piVar2;
        puVar7[7] = 0;
        puVar7[6] = 0;
        puVar7[5] = 0;
        puVar7[4] = 0;
        puVar7[3] = 0;
        puVar7[2] = 0;
        puVar7[1] = 0;
        *puVar7 = 0;
        uVar15 = *piVar2 + 8;
        uVar12 = *piVar2 + piVar13[0x20];
      }
      uVar8 = uVar6 - param_2;
      uVar14 = uVar12 - uVar15;
      if (uVar8 <= uVar12 - uVar15) {
        uVar14 = uVar8;
      }
      func_0x0c08a8f8(param_2,uVar15);
      uVar15 = uVar15 + uVar14;
    }
    puStack_34 = (uint *)&stack0x00000004;
    iVar5 = piStack_30[3];
    *(int *)(param_1 + 0x28) = piStack_30[2];
    *(int *)(param_1 + 0x2c) = iVar5;
    *(short *)(param_1 + 0x30) = (short)uVar15 - (short)*piStack_30;
    func_0x0c08b390(*piVar9 + 8);
    uVar1 = *(undefined2 *)(param_1 + 0x30);
    iVar5 = *piVar9;
    *(char *)(iVar5 + 0x11) = (char)uVar1;
    *(char *)(iVar5 + 0x10) = (char)((ushort)uVar1 >> 8);
    while( true ) {
      uVar6 = *puStack_34;
      piVar9 = (int *)((int)puStack_34 + 0xbU & 0xfffffff8);
      puStack_34 = (uint *)(piVar9 + 2);
      if (uVar6 == 0) break;
      uVar14 = uVar6 + *piVar9;
      for (; uVar6 < uVar14; uVar6 = uVar6 + uVar8) {
        if (uVar12 <= uVar15) {
          iVar5 = FUN_0c08b7ea(piVar13,&piStack_30);
          piVar9 = piStack_30;
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar16 = (**(code **)(*piVar13 + 0x14))(piStack_30);
          piVar2 = apiStack_2c[0];
          if ((int)uVar16 != 0) {
            return (int)uVar16;
          }
          func_0x0c08b390(*apiStack_2c[0],(int)((ulonglong)uVar16 >> 0x20),piVar9[2],piVar9[3]);
          (**(code **)(*piVar13 + 0x28))(piVar2);
          puVar7 = (undefined1 *)*piVar9;
          apiStack_2c[0] = piVar9;
          puVar7[7] = 0;
          puVar7[6] = 0;
          puVar7[5] = 0;
          puVar7[4] = 0;
          puVar7[3] = 0;
          puVar7[2] = 0;
          puVar7[1] = 0;
          *puVar7 = 0;
          uVar15 = *piVar9 + 8;
          uVar12 = *piVar9 + piVar13[0x20];
        }
        uVar10 = uVar14 - uVar6;
        uVar8 = uVar12 - uVar15;
        if (uVar10 <= uVar12 - uVar15) {
          uVar8 = uVar10;
        }
        func_0x0c08a8f8(uVar6,uVar15);
        uVar15 = uVar15 + uVar8;
      }
    }
    (**(code **)(*piVar13 + 0x28))(apiStack_2c[0]);
  }
  return iVar4;
}


