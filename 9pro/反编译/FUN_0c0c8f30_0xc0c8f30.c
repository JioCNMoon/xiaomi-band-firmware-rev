// FUN_0c0c8f30 @ 0xc0c8f30  (thumb)

int FUN_0c0c8f30(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_34;
  ushort *puStack_30;
  int aiStack_2c [2];
  
  puStack_30 = (ushort *)0x0;
  uVar12 = *(undefined4 *)(param_1 + 100);
  aiStack_2c[0] = (**(code **)(param_1 + 0x204))(param_1,0x4350414c,param_2,&uStack_34);
  if (aiStack_2c[0] == 0) {
    if (uStack_34 < 0xc) {
      puVar11 = (ushort *)0x0;
      goto LAB_0c0c9152;
    }
    aiStack_2c[0] = FUN_0c0b6d86(param_2,uStack_34,&puStack_30);
    puVar2 = puStack_30;
    if (aiStack_2c[0] == 0) {
      puVar11 = (ushort *)lv_chart_get_point_pos_by_id(uVar12,0x14,aiStack_2c);
      if (aiStack_2c[0] != 0) goto LAB_0c0c8f56;
      uVar1 = (ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8;
      *puVar11 = uVar1;
      if (uVar1 < 2) {
        *(ushort *)(param_1 + 0x294) = (ushort)((puVar2[1] & 0xff) << 8) | puVar2[1] >> 8;
        *(ushort *)(param_1 + 0x288) = (ushort)((puVar2[2] & 0xff) << 8) | puVar2[2] >> 8;
        uVar1 = (ushort)((puVar2[3] & 0xff) << 8) | puVar2[3] >> 8;
        puVar11[1] = uVar1;
        uVar8 = *(uint *)(puVar2 + 4);
        if (((((*(ushort *)(param_1 + 0x288) + 6) * 2 <= uStack_34) &&
             (uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18, uVar8 < uStack_34)) && ((uint)uVar1 << 2 <= uStack_34 - uVar8))
           && ((uint)*(ushort *)(param_1 + 0x294) <= (uint)uVar1)) {
          puVar2 = puVar2 + 6;
          *(ushort **)(puVar11 + 4) = puVar2;
          *(uint *)(puVar11 + 2) = (int)puStack_30 + uVar8;
          if (*puVar11 == 1) {
            uVar8 = (uint)*(ushort *)(param_1 + 0x288);
            if (uStack_34 < (uVar8 + 0xc) * 2) goto LAB_0c0c9152;
            uVar9 = *(uint *)(puVar2 + uVar8 + 4);
            uVar3 = *(uint *)(puVar2 + uVar8);
            uVar14 = *(uint *)(puVar2 + uVar8 + 2);
            uVar13 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18;
            if (uVar3 != 0) {
              if ((uStack_34 <= uVar13) || (uStack_34 - uVar13 < (uVar8 + 0xc) * 2 - 0x18))
              goto LAB_0c0c9152;
              puVar4 = (undefined2 *)FUN_0c0b6396(uVar12,2,0,uVar8,0,aiStack_2c);
              if (aiStack_2c[0] != 0) goto LAB_0c0c8f56;
              uVar1 = *(ushort *)(param_1 + 0x288);
              puVar10 = (undefined1 *)((int)puStack_30 + uVar13);
              for (puVar7 = puVar4; puVar7 < puVar4 + uVar1; puVar7 = puVar7 + 1) {
                *puVar7 = CONCAT11(*puVar10,puVar10[1]);
                puVar10 = puVar10 + 2;
              }
              *(undefined2 **)(param_1 + 0x290) = puVar4;
            }
            uVar8 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18;
            if (uVar14 != 0) {
              if ((uStack_34 <= uVar8) ||
                 (uStack_34 - uVar8 < (uint)*(ushort *)(param_1 + 0x288) << 1)) goto LAB_0c0c9152;
              puVar4 = (undefined2 *)
                       FUN_0c0b6396(uVar12,2,0,(uint)*(ushort *)(param_1 + 0x288),0,aiStack_2c);
              if (aiStack_2c[0] != 0) goto LAB_0c0c8f56;
              uVar1 = *(ushort *)(param_1 + 0x288);
              puVar10 = (undefined1 *)((int)puStack_30 + uVar8);
              for (puVar7 = puVar4; puVar7 < puVar4 + uVar1; puVar7 = puVar7 + 1) {
                *puVar7 = CONCAT11(*puVar10,puVar10[1]);
                puVar10 = puVar10 + 2;
              }
              *(undefined2 **)(param_1 + 0x28c) = puVar4;
            }
            uVar8 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
            if (uVar9 != 0) {
              if ((uStack_34 <= uVar8) ||
                 (uStack_34 - uVar8 < (uint)*(ushort *)(param_1 + 0x294) << 1)) goto LAB_0c0c9152;
              puVar4 = (undefined2 *)
                       FUN_0c0b6396(uVar12,2,0,(uint)*(ushort *)(param_1 + 0x294),0,aiStack_2c);
              if (aiStack_2c[0] != 0) goto LAB_0c0c8f56;
              uVar1 = *(ushort *)(param_1 + 0x294);
              puVar10 = (undefined1 *)((int)puStack_30 + uVar8);
              for (puVar7 = puVar4; puVar7 < puVar4 + uVar1; puVar7 = puVar7 + 1) {
                *puVar7 = CONCAT11(*puVar10,puVar10[1]);
                puVar10 = puVar10 + 2;
              }
              *(undefined2 **)(param_1 + 0x298) = puVar4;
            }
          }
          *(ushort **)(puVar11 + 6) = puStack_30;
          *(uint *)(puVar11 + 8) = uStack_34;
          *(ushort **)(param_1 + 0x364) = puVar11;
          uVar5 = FUN_0c0b6396(uVar12,4,0,*(undefined2 *)(param_1 + 0x294),0,aiStack_2c);
          *(undefined4 *)(param_1 + 0x2a0) = uVar5;
          if (aiStack_2c[0] != 0) goto LAB_0c0c8f56;
          iVar6 = FUN_0c0c7928(param_1);
          if (iVar6 == 0) {
            return 0;
          }
        }
      }
LAB_0c0c9152:
      aiStack_2c[0] = 8;
      goto LAB_0c0c8f56;
    }
  }
  puVar11 = (ushort *)0x0;
LAB_0c0c8f56:
  FUN_0c0b6cde(param_2,&puStack_30);
  FUN_0c0b66ba(uVar12,puVar11);
  *(undefined4 *)(param_1 + 0x364) = 0;
  return aiStack_2c[0];
}


