// FUN_0c0c8de8 @ 0xc0c8de8  (thumb)

int FUN_0c0c8de8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_34;
  ushort *puStack_30;
  int aiStack_2c [2];
  
  puStack_30 = (ushort *)0x0;
  uVar8 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x364) == 0) {
    return 3;
  }
  aiStack_2c[0] = (**(code **)(param_1 + 0x204))(param_1,0x434f4c52,param_2,&uStack_34);
  if (aiStack_2c[0] == 0) {
    if (uStack_34 < 0xe) {
      puVar6 = (ushort *)0x0;
    }
    else {
      aiStack_2c[0] = FUN_0c0b6d86(param_2,uStack_34,&puStack_30);
      puVar3 = puStack_30;
      if (aiStack_2c[0] != 0) goto LAB_0c0c8e18;
      puVar6 = (ushort *)lv_chart_get_point_pos_by_id(uVar8,0x28,aiStack_2c);
      if (aiStack_2c[0] != 0) goto LAB_0c0c8e1a;
      uVar2 = (ushort)((*puVar3 & 0xff) << 8) | *puVar3 >> 8;
      *puVar6 = uVar2;
      if (uVar2 < 2) {
        uVar1 = (ushort)((puVar3[1] & 0xff) << 8) | puVar3[1] >> 8;
        puVar6[1] = uVar1;
        uVar4 = *(uint *)(puVar3 + 2);
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        if ((uVar4 < uStack_34) &&
           (uVar5 = (uint)uVar1 * 6, uVar5 < uStack_34 - uVar4 || uVar5 - (uStack_34 - uVar4) == 0))
        {
          uVar5 = *(uint *)(puVar3 + 4);
          uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          uVar1 = (ushort)((puVar3[6] & 0xff) << 8) | puVar3[6] >> 8;
          puVar6[2] = uVar1;
          if ((uVar5 < uStack_34) && ((uint)uVar1 << 2 <= uStack_34 - uVar5)) {
            if (uVar2 != 1) {
LAB_0c0c8f02:
              *(ushort **)(puVar6 + 0x10) = puStack_30;
              *(uint *)(puVar6 + 0x12) = uStack_34;
              *(uint *)(puVar6 + 4) = uVar4 + (int)puStack_30;
              *(uint *)(puVar6 + 6) = uVar5 + (int)puStack_30;
              *(ushort **)(param_1 + 0x368) = puVar6;
              return 0;
            }
            uVar7 = *(uint *)(puVar3 + 7);
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
            if (uVar7 < uStack_34) {
              uVar9 = *(uint *)((int)puStack_30 + uVar7);
              uVar10 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18;
              uVar9 = uVar10 * 6;
              if (uVar9 < uStack_34 - uVar7 || uVar9 - (uStack_34 - uVar7) == 0) {
                *(uint *)(puVar6 + 8) = uVar10;
                *(uint *)(puVar6 + 10) = (int)puStack_30 + uVar7;
                uVar9 = *(uint *)(puVar3 + 9);
                uVar7 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18;
                if ((uVar9 != 0) && (uVar7 < uStack_34)) {
                  uVar9 = *(uint *)((int)puStack_30 + uVar7);
                  *(uint *)(puVar6 + 0xc) =
                       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18;
                  *(uint *)(puVar6 + 0xe) = (int)puStack_30 + uVar7;
                  goto LAB_0c0c8f02;
                }
              }
            }
          }
        }
      }
    }
    aiStack_2c[0] = 8;
  }
  else {
LAB_0c0c8e18:
    puVar6 = (ushort *)0x0;
  }
LAB_0c0c8e1a:
  FUN_0c0b6cde(param_2,&puStack_30);
  FUN_0c0b66ba(uVar8,puVar6);
  return aiStack_2c[0];
}


