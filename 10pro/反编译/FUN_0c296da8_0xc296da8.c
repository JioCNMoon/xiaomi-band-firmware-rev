// FUN_0c296da8 @ 0xc296da8  (thumb)

int FUN_0c296da8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  bool bVar18;
  int iStack_34;
  ushort *puStack_30;
  uint auStack_2c [2];
  
  puStack_30 = (ushort *)0x0;
  uVar14 = *(undefined4 *)(param_1 + 100);
  iStack_34 = (**(code **)(param_1 + 0x204))(param_1,0x4350414c,param_2,auStack_2c);
  if (iStack_34 != 0) {
    puVar13 = (ushort *)0x0;
    goto LAB_0c296dde;
  }
  if (auStack_2c[0] < 0xc) {
    puVar13 = (ushort *)0x0;
    goto LAB_0c296dda;
  }
  iStack_34 = FUN_0c280944(param_2,auStack_2c[0],&puStack_30);
  puVar6 = puStack_30;
  if (iStack_34 != 0) {
    puVar13 = (ushort *)0x0;
    goto LAB_0c296dde;
  }
  puVar13 = (ushort *)FUN_0c280d98(uVar14,0x14,&iStack_34);
  if (iStack_34 != 0) goto LAB_0c296dde;
  uVar1 = (ushort)((*puVar6 & 0xff) << 8) | *puVar6 >> 8;
  *puVar13 = uVar1;
  if (uVar1 < 2) {
    *(ushort *)(param_1 + 0x294) = (ushort)((puVar6[1] & 0xff) << 8) | puVar6[1] >> 8;
    *(ushort *)(param_1 + 0x288) = (ushort)((puVar6[2] & 0xff) << 8) | puVar6[2] >> 8;
    uVar1 = (ushort)((puVar6[3] & 0xff) << 8) | puVar6[3] >> 8;
    puVar13[1] = uVar1;
    uVar5 = *(uint *)(puVar6 + 4);
    if (((((*(ushort *)(param_1 + 0x288) + 6) * 2 <= auStack_2c[0]) &&
         (uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18, uVar5 < auStack_2c[0])) &&
        ((uint)uVar1 << 2 <= auStack_2c[0] - uVar5)) &&
       ((uint)*(ushort *)(param_1 + 0x294) <= (uint)uVar1)) {
      puVar6 = puVar6 + 6;
      *(uint *)(puVar13 + 2) = uVar5 + (int)puStack_30;
      *(ushort **)(puVar13 + 4) = puVar6;
      if (*puVar13 == 1) {
        uVar5 = (uint)*(ushort *)(param_1 + 0x288);
        if (auStack_2c[0] < (uVar5 + 0xc) * 2) goto LAB_0c296dda;
        puVar17 = *(undefined2 **)(puVar6 + uVar5);
        uVar16 = *(uint *)(puVar6 + uVar5 + 2);
        uVar15 = *(uint *)(puVar6 + uVar5 + 4);
        if (puVar17 != (undefined2 *)0x0) {
          uVar7 = (int)puVar17 << 0x18 | ((uint)puVar17 >> 8 & 0xff) << 0x10 |
                  ((uint)puVar17 >> 0x10 & 0xff) << 8 | (uint)puVar17 >> 0x18;
          if ((auStack_2c[0] <= uVar7) || (auStack_2c[0] - uVar7 < (uVar5 + 0xc) * 2 - 0x18))
          goto LAB_0c296dda;
          puVar3 = (undefined2 *)FUN_0c280dfc(uVar14,2,0,uVar5,0,&iStack_34);
          if (iStack_34 != 0) goto LAB_0c296dde;
          puVar17 = puVar3 + *(ushort *)(param_1 + 0x288);
          puVar2 = (undefined1 *)((int)puStack_30 + uVar7);
          for (puVar8 = puVar3; puVar8 < puVar17; puVar8 = puVar8 + 1) {
            *puVar8 = CONCAT11(*puVar2,puVar2[1]);
            puVar2 = puVar2 + 2;
          }
          *(undefined2 **)(param_1 + 0x290) = puVar3;
        }
        if (uVar16 != 0) {
          uVar5 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18;
          if ((auStack_2c[0] <= uVar5) ||
             (auStack_2c[0] - uVar5 < (uint)*(ushort *)(param_1 + 0x288) << 1)) goto LAB_0c296dda;
          puVar3 = (undefined2 *)
                   FUN_0c280dfc(uVar14,2,0,(uint)*(ushort *)(param_1 + 0x288),0,&iStack_34);
          if (iStack_34 != 0) goto LAB_0c296dde;
          uVar1 = *(ushort *)(param_1 + 0x288);
          bVar18 = puVar3 < puVar3 + uVar1;
          if (bVar18) {
            puVar17 = puVar3;
          }
          puVar2 = (undefined1 *)((int)puStack_30 + uVar5);
          while (bVar18) {
            *puVar17 = CONCAT11(*puVar2,puVar2[1]);
            bVar18 = puVar17 + 1 < puVar3 + uVar1;
            puVar2 = puVar2 + 2;
            puVar17 = puVar17 + 1;
          }
          *(undefined2 **)(param_1 + 0x28c) = puVar3;
        }
        if (uVar15 != 0) {
          uVar5 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                  uVar15 >> 0x18;
          if ((auStack_2c[0] <= uVar5) ||
             (auStack_2c[0] - uVar5 < (uint)*(ushort *)(param_1 + 0x294) << 1)) goto LAB_0c296dda;
          puVar17 = (undefined2 *)
                    FUN_0c280dfc(uVar14,2,0,(uint)*(ushort *)(param_1 + 0x294),0,&iStack_34);
          if (iStack_34 != 0) goto LAB_0c296dde;
          uVar1 = *(ushort *)(param_1 + 0x294);
          puVar2 = (undefined1 *)(uVar5 + (int)puStack_30);
          for (puVar3 = puVar17; puVar3 < puVar17 + uVar1; puVar3 = puVar3 + 1) {
            *puVar3 = CONCAT11(*puVar2,puVar2[1]);
            puVar2 = puVar2 + 2;
          }
          *(undefined2 **)(param_1 + 0x298) = puVar17;
        }
      }
      *(ushort **)(puVar13 + 6) = puStack_30;
      *(uint *)(puVar13 + 8) = auStack_2c[0];
      *(ushort **)(param_1 + 0x364) = puVar13;
      puVar4 = (undefined4 *)FUN_0c280dfc(uVar14,4,0,*(undefined2 *)(param_1 + 0x294),0,&iStack_34);
      *(undefined4 **)(param_1 + 0x2a0) = puVar4;
      if (iStack_34 != 0) goto LAB_0c296dde;
      iVar9 = *(int *)(param_1 + 0x364);
      if ((iVar9 != 0) && (*(short *)(param_1 + 0x288) != 0)) {
        uVar15 = (uint)*(ushort *)(param_1 + 0x294);
        uVar5 = (**(ushort **)(iVar9 + 8) & 0xff) << 8 | (uint)(**(ushort **)(iVar9 + 8) >> 8);
        if (uVar5 + uVar15 <= (uint)*(ushort *)(iVar9 + 2)) {
          puVar10 = (undefined4 *)(*(int *)(iVar9 + 4) + uVar5 * 4);
          if (puVar4 + uVar15 <= puVar4) {
            return 0;
          }
          puVar11 = (undefined4 *)(*(int *)(iVar9 + 4) + (uVar5 + 1) * 4);
          if ((puVar4 < puVar11) && (puVar10 < puVar4 + 1)) {
            puVar4 = puVar4 + 1;
            do {
              puVar12 = puVar11 + 1;
              *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar11 + -1);
              *(undefined1 *)((int)puVar4 - 3) = *(undefined1 *)((int)puVar11 - 3);
              *(undefined1 *)((int)puVar4 - 2) = *(undefined1 *)((int)puVar11 - 2);
              *(undefined1 *)((int)puVar4 - 1) = *(undefined1 *)((int)puVar11 - 1);
              puVar4 = puVar4 + 1;
              puVar11 = puVar12;
            } while (puVar10 + uVar15 + 1 != puVar12);
            return 0;
          }
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            *puVar4 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar5 < (uVar15 * 4 - 1 >> 2) + 1);
          return 0;
        }
      }
    }
  }
LAB_0c296dda:
  iStack_34 = 8;
LAB_0c296dde:
  FUN_0c280a00(param_2,&puStack_30);
  FUN_0c2812cc(uVar14,puVar13);
  *(undefined4 *)(param_1 + 0x364) = 0;
  return iStack_34;
}


