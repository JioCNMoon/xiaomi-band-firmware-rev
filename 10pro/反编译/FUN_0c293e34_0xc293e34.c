// FUN_0c293e34 @ 0xc293e34  (thumb)

void FUN_0c293e34(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piStack_ac;
  undefined4 uStack_a4;
  int iStack_a0;
  int aiStack_9c [2];
  undefined2 uStack_94;
  undefined2 uStack_92;
  undefined1 auStack_90 [120];
  int iStack_18;
  uint uStack_14;
  
  iVar3 = *(int *)(param_1 + 0x1fc);
  if ((iVar3 != 0) && (3 < *(uint *)(param_1 + 0x200))) {
    puVar4 = (undefined1 *)(iVar3 + *(uint *)(param_1 + 0x200));
    uVar5 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 3));
    puVar1 = (undefined1 *)(iVar3 + 4);
    while ((uVar5 != 0 && (puVar1 + 8 <= puVar4))) {
      uStack_94 = CONCAT11(*puVar1,puVar1[1]);
      uStack_92 = CONCAT11(puVar1[2],puVar1[3]);
      aiStack_9c[1] = 0;
      uVar6 = (uint)(byte)puVar1[5] << 0x10 | (uint)(byte)puVar1[4] << 0x18 | (uint)(byte)puVar1[7]
              | (uint)(byte)puVar1[6] << 8;
      if ((uVar6 != 0) && (uVar6 <= *(int *)(param_1 + 0x200) - 2U)) {
        puVar7 = (undefined1 *)(uVar6 + iVar3);
        piStack_ac = (int *)0x2ccfba28;
        iVar8 = iRam2ccfba28;
        while (iVar8 != 0) {
          iVar8 = *piStack_ac;
          if (*(uint *)(iVar8 + 0x28) == (uint)CONCAT11(*puVar7,puVar7[1])) {
            uStack_a4 = 0;
            aiStack_9c[0] = param_1;
            FUN_0c27e17c(auStack_90,puVar7,puVar4);
            uStack_14 = (uint)*(ushort *)(param_1 + 0x108);
            iVar2 = FUN_0c1261bc(auStack_90);
            if (iVar2 == 0) {
              uStack_a4 = (**(code **)(iVar8 + 0x2c))(puVar7,auStack_90);
            }
            if ((iStack_18 == 0) &&
               (iVar8 = FUN_0c281170(iVar8,puVar7,aiStack_9c,&iStack_a0), iVar8 == 0)) {
              *(undefined4 *)(iStack_a0 + 0x14) = uStack_a4;
            }
            break;
          }
          piStack_ac = piStack_ac + 1;
          iVar8 = *piStack_ac;
        }
      }
      uVar5 = uVar5 - 1;
      puVar1 = puVar1 + 8;
    }
  }
  return;
}


