// FUN_0c501dac @ 0xc501dac  (thumb)

void FUN_0c501dac(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  puVar7 = *(undefined4 **)(iVar1 + 0x18);
  iVar3 = puVar7[1];
  uVar8 = *(undefined4 *)(iVar3 + 0x1c);
  iVar2 = FUN_0c4f766c(*puVar7,0x3a);
  if ((iVar2 == 0) || (iVar2 = FUN_0c4f7b6c(uVar8,0x3a), iVar2 == 0)) {
    FUN_0c4f85b8(iVar3,*puVar7);
    FUN_0c501d10(param_1);
  }
  else {
    uVar8 = (**(code **)(iRam200eb688 + 0xc))(0x200d7ed8);
    puVar7 = (undefined4 *)report_screen_on_count_power_event(0x1c);
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbb75c8,0x2cb7aa24,0x2cd2c0bc);
    }
    else {
      uVar4 = param_1[1];
      uVar5 = param_1[2];
      uVar6 = param_1[3];
      *puVar7 = *param_1;
      puVar7[1] = uVar4;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      uVar4 = param_1[5];
      uVar5 = param_1[6];
      puVar7[4] = param_1[4];
      puVar7[5] = uVar4;
      puVar7[6] = uVar5;
      uVar4 = FUN_0c125c38(0x2cbbf6a8);
      uVar8 = FUN_0c4ffb48(uVar8,0,uVar4,&UNK_0c5c1ea5,puVar7);
      func_0x0c4c83f0(uVar8,&UNK_0c5c1ab9,0x24,puVar7);
      uVar8 = func_0x0c4c9578(iVar1);
      func_0x0c4c86e0(uVar8,0);
      iVar1 = FUN_0c408c60();
      if (iVar1 != 0) {
        FUN_0c99f54c(iVar1,1);
        return;
      }
    }
  }
  return;
}


