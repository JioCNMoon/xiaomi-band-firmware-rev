// FUN_0c08b3b2 @ 0xc08b3b2  (thumb)

int FUN_0c08b3b2(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,ushort *param_5)

{
  undefined2 uVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined8 uVar15;
  undefined1 *puStack_34;
  ushort uStack_2c;
  ushort auStack_2a [3];
  
  if ((uint)-param_4 < (uint)(param_3 <= *(ushort *)(param_1 + 0xf))) {
    puVar13 = (undefined4 *)*param_1;
    iVar6 = puVar13[0x20];
    if ((9 < (uint)param_1[9]) || ((int)param_3 < iVar6 / 2)) {
      uVar7 = (uint)*(ushort *)((int)param_1 + 10);
      iVar12 = *(int *)param_1[1];
      uVar11 = param_3 & 0xffff;
      uStack_2c = 0;
      puVar10 = (undefined1 *)0x0;
      do {
        puVar8 = (undefined1 *)(uVar7 + iVar12);
        if ((undefined1 *)(iVar12 + iVar6) <= puVar8) {
          return -0x49;
        }
        FUN_0c08b380(puVar8,auStack_2a);
        FUN_0c08b380(puVar8 + 2,&uStack_2c);
        if (uVar11 <= uStack_2c) goto LAB_0c08b568;
        uVar7 = (uint)auStack_2a[0];
        puVar10 = puVar8;
      } while (uVar7 != 0);
      uVar15 = (*(code *)((undefined4 *)*puVar13)[0xd])(*(undefined4 *)*puVar13);
      puVar10 = (undefined1 *)uVar15;
      puVar9 = *(undefined4 **)(param_1[0xb] + 0x1c);
      FUN_0c08b390(puVar10 + 4,(int)((ulonglong)uVar15 >> 0x20),param_1[4],param_1[5]);
      puStack_34 = puVar10 + 0xc;
      iVar6 = puVar13[0x20];
      *(ushort *)(param_1 + 2) = auStack_2a[0];
      for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[0x12]) {
        piVar5 = *(int **)(puVar9[8] + 4);
        if (piVar5[3] == *(int *)(param_1[1] + 0xc) && piVar5[2] == *(int *)(param_1[1] + 8)) {
          if (puVar9[6] == 0 && puVar9[7] == 0) {
            iVar12 = *piVar5 + *(ushort *)(puVar9 + 9) + 0x1a;
          }
          else {
            iVar12 = 0;
          }
          *(undefined2 *)(puVar9 + 4) = *(undefined2 *)(param_1 + 2);
          sVar3 = (short)puStack_34 - (short)uVar15;
          *(short *)(puVar9 + 9) = sVar3;
          *(short *)(param_1 + 2) = sVar3;
          FUN_0c08b350(puStack_34,*puVar9);
          FUN_0c08b350(puStack_34 + 4,puVar9[1]);
          FUN_0c08b390(puStack_34 + 8,puStack_34,puVar9[2],puVar9[3]);
          uVar1 = *(undefined2 *)(puVar9 + 4);
          puStack_34[0x11] = (char)uVar1;
          puStack_34[0x10] = (char)((ushort)uVar1 >> 8);
          FUN_0c08b390(puStack_34 + 0x12,puStack_34,puVar9[6],puVar9[7]);
          puStack_34 = puStack_34 + 0x1a;
          if (iVar12 != 0) {
            FUN_0c08a8f8(iVar12,puStack_34,puVar9[2] + puVar9[1]);
            puStack_34 = puStack_34 + puVar9[2] + puVar9[1];
          }
          if (puVar10 + iVar6 <= puStack_34) break;
        }
      }
      uVar7 = (int)(puVar10 + iVar6) - (int)puStack_34;
      *(short *)(param_1 + 0xf) = (short)uVar7;
      if ((uVar7 & 0xffff) < 4) {
        *(undefined2 *)(param_1 + 0xf) = 0;
        *(undefined2 *)((int)param_1 + 10) = 0;
      }
      else {
        *(short *)((int)param_1 + 10) = (short)puStack_34 - (short)uVar15;
        puStack_34[1] = 0;
        *puStack_34 = 0;
        uVar1 = *(undefined2 *)(param_1 + 0xf);
        puStack_34[3] = (char)uVar1;
        puStack_34[2] = (char)((ushort)uVar1 >> 8);
      }
      uVar1 = *(undefined2 *)(param_1 + 2);
      puVar10[1] = (char)uVar1;
      *puVar10 = (char)((ushort)uVar1 >> 8);
      uVar1 = *(undefined2 *)((int)param_1 + 10);
      puVar10[3] = (char)uVar1;
      puVar10[2] = (char)((ushort)uVar1 >> 8);
      FUN_0c08a8f8(puVar10,*(undefined4 *)param_1[1],puVar13[0x20]);
      uStack_2c = *(ushort *)(param_1 + 0xf);
      if (uVar11 <= uStack_2c) {
        puVar10 = (undefined1 *)0x0;
        auStack_2a[0] = 0;
        puVar8 = (undefined1 *)(*(int *)param_1[1] + (uint)*(ushort *)((int)param_1 + 10));
LAB_0c08b568:
        iVar6 = (**(code **)(*(int *)*param_1 + 0x14))(param_1[1]);
        if (iVar6 == 0) {
          uVar4 = (short)puVar8 - (short)*(undefined4 *)param_1[1];
          *param_5 = uVar4;
          if ((uVar11 <= uStack_2c) && (uVar7 = uStack_2c - uVar11, 3 < (int)uVar7)) {
            iVar14 = *(int *)param_1[1];
            iVar12 = uVar11 + uVar4;
            iVar6 = iVar14 + iVar12;
            *(char *)(iVar6 + 1) = (char)auStack_2a[0];
            uVar7 = uVar7 & 0xffff;
            *(char *)(iVar14 + iVar12) = (char)(auStack_2a[0] >> 8);
            *(char *)(iVar6 + 3) = (char)uVar7;
            *(char *)(iVar6 + 2) = (char)(uVar7 >> 8);
            uStack_2c = (ushort)param_3;
            auStack_2a[0] = (short)iVar6 - (short)*(undefined4 *)param_1[1];
          }
          uVar2 = (undefined1)(auStack_2a[0] >> 8);
          if (puVar10 == (undefined1 *)0x0) {
            *(ushort *)((int)param_1 + 10) = auStack_2a[0];
            iVar6 = *(int *)param_1[1];
            *(undefined1 *)(iVar6 + 3) = (undefined1)auStack_2a[0];
            *(undefined1 *)(iVar6 + 2) = uVar2;
          }
          else {
            puVar10[1] = (undefined1)auStack_2a[0];
            *puVar10 = uVar2;
          }
          *(ushort *)(param_1 + 0xf) = *(short *)(param_1 + 0xf) - uStack_2c;
          return 0;
        }
        return iVar6;
      }
    }
  }
  return -0x49;
}


