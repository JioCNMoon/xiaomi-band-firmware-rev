// FUN_0c97c284 @ 0xc97c284  (thumb)

undefined4 FUN_0c97c284(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  ushort uStack_50;
  undefined4 *puStack_4c;
  
  uVar1 = *(ushort *)(param_3 + 8);
  uVar8 = (uint)uVar1;
  if ((uVar8 == 0) || (*(int *)(param_3 + 0xc) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb90bc);
  }
  else {
    func_0x0ca00c08(auStack_58,0,0x30);
    puVar2 = (undefined4 *)async_complete_screen_state_change(uVar8,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c130d20(7,0x2cca8f10,0x2cdb90bc,uVar8,param_2);
      uVar7 = 0;
      puVar6 = puVar2;
      do {
        while( true ) {
          iVar9 = *(int *)(param_3 + 0xc) + uVar7 * 0x10;
          uVar3 = (**(code **)(param_1 + 0x34))(param_1);
          *puVar6 = uVar3;
          puVar6[1] = *(undefined4 *)(iVar9 + 4);
          pcVar5 = *(code **)(param_1 + 0x58);
          puVar6[2] = *(undefined4 *)(iVar9 + 8);
          puVar6[3] = *(undefined4 *)(iVar9 + 0xc);
          puVar4 = (undefined1 *)
                   (*pcVar5)(param_1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8));
          if (puVar4 != (undefined1 *)0x0) break;
          *(undefined2 *)(puVar6 + 4) = 0xf052;
          FUN_0c130d20(4,0x2cca8eec,0x2cdb90bc,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8)
                       ,*(undefined4 *)(iVar9 + 0xc));
LAB_0c97c2e2:
          uVar7 = uVar7 + 1;
          puVar6 = puVar6 + 5;
          if (uVar8 == uVar7) goto LAB_0c97c34e;
        }
        if (puVar4[0x10] != '\0') {
          *puVar4 = 1;
          *(undefined2 *)(puVar6 + 4) = 200;
          goto LAB_0c97c2e2;
        }
        *(undefined2 *)(puVar6 + 4) = 0xf054;
        uVar7 = uVar7 + 1;
        FUN_0c130d20(4,0x2cca9088,0x2cdb90bc,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),
                     *(undefined4 *)(iVar9 + 0xc));
        puVar6 = puVar6 + 5;
      } while (uVar8 != uVar7);
LAB_0c97c34e:
      uStack_56 = 0x15;
      auStack_58[0] = 0x16;
      uStack_50 = uVar1;
      puStack_4c = puVar2;
      uVar3 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
      aod_alarm_cb(puVar2);
      return uVar3;
    }
    FUN_0c130d20(3,0x2cca9078,0x2cdb90bc);
  }
  return 0xffffffff;
}


