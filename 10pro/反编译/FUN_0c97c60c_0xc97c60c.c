// FUN_0c97c60c @ 0xc97c60c  (thumb)

undefined4 FUN_0c97c60c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  code *pcVar11;
  uint uVar12;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  ushort uStack_50;
  undefined4 *puStack_4c;
  
  uVar2 = *(ushort *)(param_3 + 8);
  uVar9 = (uint)uVar2;
  if ((uVar9 == 0) || (*(int *)(param_3 + 0xc) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb8f98);
  }
  else {
    func_0x0ca00c08(auStack_58,0,0x30);
    puVar3 = (undefined4 *)async_complete_screen_state_change(uVar9,0x20);
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = 0;
      FUN_0c130d20(7,0x2cca8f10,0x2cdb8f98,uVar9,param_2);
      puVar10 = puVar3;
      do {
        iVar8 = *(int *)(param_3 + 0xc);
        uVar4 = (**(code **)(param_1 + 0x34))(param_1);
        iVar8 = iVar8 + uVar12 * 0x10;
        *puVar10 = uVar4;
        pcVar11 = *(code **)(param_1 + 0x58);
        puVar10[1] = *(undefined4 *)(iVar8 + 4);
        puVar10[2] = *(undefined4 *)(iVar8 + 8);
        puVar10[3] = *(undefined4 *)(iVar8 + 0xc);
        iVar5 = (*pcVar11)(param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8));
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cca8eec,0x2cdb8f98,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8)
                       ,*(undefined4 *)(iVar8 + 0xc));
          *(undefined2 *)(puVar10 + 4) = 0xf052;
        }
        else {
          *(undefined2 *)(puVar10 + 4) = 200;
          switch(*(undefined1 *)(iVar5 + 0x20)) {
          case 1:
            *(undefined2 *)((int)puVar10 + 0x12) = 0xc;
            *(undefined1 *)(puVar10 + 6) = *(undefined1 *)(iVar5 + 0x28);
            break;
          case 2:
            *(undefined2 *)((int)puVar10 + 0x12) = 0xb;
            uVar4 = *(undefined4 *)(iVar5 + 0x2c);
            puVar10[6] = *(undefined4 *)(iVar5 + 0x28);
            puVar10[7] = uVar4;
            break;
          case 3:
            *(undefined2 *)((int)puVar10 + 0x12) = 10;
            puVar10[6] = *(undefined4 *)(iVar5 + 0x28);
            break;
          case 4:
            *(undefined2 *)((int)puVar10 + 0x12) = 8;
            puVar10[6] = *(undefined4 *)(iVar5 + 0x28);
            break;
          case 5:
            *(undefined2 *)((int)puVar10 + 0x12) = 9;
            uVar4 = *(undefined4 *)(iVar5 + 0x2c);
            puVar10[6] = *(undefined4 *)(iVar5 + 0x28);
            puVar10[7] = uVar4;
            break;
          default:
            *(undefined2 *)(puVar10 + 4) = 0xf060;
            FUN_0c130d20(4,0x2cca90a8,0x2cdb8f98,*(undefined4 *)(iVar8 + 4),
                         *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                         *(undefined1 *)(iVar5 + 0x20));
            break;
          case 7:
            *(undefined2 *)((int)puVar10 + 0x12) = 0xd;
            puVar10[6] = *(undefined4 *)(iVar5 + 0x28);
            break;
          case 8:
            uVar7 = *(uint *)(iVar5 + 0x28);
            puVar6 = (undefined2 *)async_complete_screen_state_change(1,uVar7 + 2);
            *puVar6 = (short)uVar7;
            func_0x0ca01220(puVar6 + 1,*(undefined4 *)(iVar5 + 0x2c),uVar7 & 0xffff);
            puVar10[6] = puVar6;
            *(undefined2 *)((int)puVar10 + 0x12) = 0xe;
          }
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 8;
      } while (uVar9 != uVar12);
      auStack_58[0] = 2;
      uStack_56 = 3;
      uStack_50 = uVar2;
      puStack_4c = puVar3;
      uVar4 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
      puVar10 = puVar3;
      do {
        while (*(short *)((int)puVar10 + 0x12) == 0xe) {
          puVar1 = puVar10 + 6;
          puVar10 = puVar10 + 8;
          aod_alarm_cb(*puVar1);
          if (puVar10 == puVar3 + uVar9 * 8) goto LAB_0c97c72a;
        }
        puVar10 = puVar10 + 8;
      } while (puVar10 != puVar3 + uVar9 * 8);
LAB_0c97c72a:
      aod_alarm_cb(puVar3);
      return uVar4;
    }
    FUN_0c130d20(3,0x2cca9078,0x2cdb8f98);
  }
  return 0xffffffff;
}


