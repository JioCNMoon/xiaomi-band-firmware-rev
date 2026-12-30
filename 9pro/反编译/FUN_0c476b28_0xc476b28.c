// FUN_0c476b28 @ 0xc476b28  (thumb)

void FUN_0c476b28(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint uStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_9c;
  int iStack_98;
  int aiStack_94 [2];
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined1 auStack_88 [108];
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 uStack_14;
  int iStack_10;
  uint uStack_c;
  
  iVar2 = *(int *)(param_1 + 0x1fc);
  if ((iVar2 != 0) && (3 < *(uint *)(param_1 + 0x200))) {
    uStack_b4 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3));
    puVar3 = (undefined1 *)(iVar2 + *(uint *)(param_1 + 0x200));
    puStack_b0 = (undefined1 *)(iVar2 + 4);
    while ((uStack_b4 != 0 && (puStack_b0 + 8 <= puVar3))) {
      uStack_8c = CONCAT11(*puStack_b0,puStack_b0[1]);
      uStack_8a = CONCAT11(puStack_b0[2],puStack_b0[3]);
      aiStack_94[1] = 0;
      uVar4 = (uint)(byte)puStack_b0[5] << 0x10 | (uint)(byte)puStack_b0[4] << 0x18 |
              (uint)(byte)puStack_b0[7] | (uint)(byte)puStack_b0[6] << 8;
      if ((uVar4 != 0) && (uVar4 <= *(int *)(param_1 + 0x200) - 2U)) {
        puVar5 = (undefined1 *)(uVar4 + iVar2);
        for (piVar6 = (int *)0x2c79f354; *piVar6 != 0; piVar6 = piVar6 + 1) {
          iVar7 = *piVar6;
          if (*(uint *)(iVar7 + 0x28) == (uint)CONCAT11(*puVar5,puVar5[1])) {
            uStack_9c = 0;
            uStack_14 = 0;
            iStack_10 = 0;
            uStack_c = (uint)*(ushort *)(param_1 + 0x108);
            aiStack_94[0] = param_1;
            puStack_1c = puVar5;
            puStack_18 = puVar3;
            iVar1 = FUN_0c4844b0(auStack_88);
            if (iVar1 == 0) {
              uStack_9c = (**(code **)(iVar7 + 0x2c))(puVar5,auStack_88);
            }
            if ((iStack_10 == 0) &&
               (iVar7 = lv_event_get_self_size_info(iVar7,puVar5,aiStack_94,&iStack_98), iVar7 == 0)
               ) {
              *(undefined4 *)(iStack_98 + 0x14) = uStack_9c;
            }
            break;
          }
        }
      }
      uStack_b4 = uStack_b4 - 1;
      puStack_b0 = puStack_b0 + 8;
    }
  }
  return;
}


