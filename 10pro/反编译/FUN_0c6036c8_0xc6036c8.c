// FUN_0c6036c8 @ 0xc6036c8  (thumb)

undefined4 FUN_0c6036c8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = async_complete_screen_state_change(8,0xb8);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc038e8,0x2cc0356c,0x2cd46670);
  }
  else {
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,400);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cc0391c,0x2cc0356c,0x2cd46670);
    }
    else {
      iVar9 = 0;
      puVar2[1] = iVar1;
      *puVar2 = 8;
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      puVar2[2] = *param_2;
      puVar2[3] = uVar4;
      puVar2[4] = uVar5;
      puVar2[5] = uVar6;
      uVar4 = param_2[5];
      uVar5 = param_2[6];
      uVar6 = param_2[7];
      puVar2[6] = param_2[4];
      puVar2[7] = uVar4;
      puVar2[8] = uVar5;
      puVar2[9] = uVar6;
      uVar4 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      puVar2[10] = param_2[8];
      puVar2[0xb] = uVar4;
      puVar2[0xc] = uVar5;
      puVar2[0xd] = uVar6;
      iVar8 = 0x2cd46680;
      puVar2[0xe] = param_2[0xc];
      puVar2[0x12] = 0xffffffff;
      *(undefined1 *)(puVar2 + 0x5a) = 0;
      puVar2[0x5e] = 0;
      puVar2[0x60] = 0;
      iVar7 = iVar1;
      while( true ) {
        func_0x0c4c8db0(iVar7,iVar8,0xb8);
        iVar10 = *(int *)(iVar7 + 0xa8);
        iVar3 = async_complete_screen_state_change(1,*(undefined2 *)(iVar10 + 4));
        *(int *)(iVar7 + 0xac) = iVar3;
        if (iVar3 == 0) break;
        *(undefined4 **)(iVar7 + 0xa4) = puVar2;
        iVar3 = FUN_0c2265f8(param_1,iVar7,iVar10,&UNK_0c6c3139);
        iVar8 = iVar8 + 0xb8;
        iVar7 = iVar7 + 0xb8;
        if (iVar3 < 0) {
          FUN_0c130d20(4,0x2cc03984,0x2cc0356c,0x2cd46670,iVar9);
          goto LAB_0c6037a0;
        }
        iVar9 = iVar9 + 1;
        if (iVar9 == 8) {
          return 0;
        }
      }
      FUN_0c130d20(3,0x2cc03954,0x2cc0356c,0x2cd46670,iVar9);
LAB_0c6037a0:
      aod_alarm_cb(puVar2);
      iVar7 = iVar1;
      do {
        if (*(int *)(iVar7 + 0xac) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar7 + 0xac) = 0;
        }
        iVar7 = iVar7 + 0xb8;
      } while (iVar7 != iVar1 + 0x5c0);
    }
    aod_alarm_cb(iVar1);
  }
  return 0xffffffff;
}


