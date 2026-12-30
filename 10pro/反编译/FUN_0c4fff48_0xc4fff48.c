// FUN_0c4fff48 @ 0xc4fff48  (thumb)

void FUN_0c4fff48(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = func_0x0c4c79e0();
  if (**(int **)(iVar1 + 0x18) == 0x3b) {
    iVar2 = func_0x0c4c86d8(iVar1,0x2cd1ac18);
    if (iVar2 == 0) {
      iVar1 = func_0x0c4c9578(iVar1);
    }
    func_0x0c4c9578(iVar1);
    uVar3 = func_0x0c4c9578();
    puVar4 = (undefined4 *)report_screen_on_count_power_event(0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbb75c8,0x2cb7aa24,0x2cd2c034);
    }
    else {
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      uVar7 = param_1[3];
      *puVar4 = *param_1;
      puVar4[1] = uVar5;
      puVar4[2] = uVar6;
      puVar4[3] = uVar7;
      uVar5 = param_1[5];
      uVar6 = param_1[6];
      puVar4[4] = param_1[4];
      puVar4[5] = uVar5;
      puVar4[6] = uVar6;
      uVar5 = FUN_0c125c38(0x2cbbf4b4);
      iVar1 = FUN_0c4ffb48(uVar3,0x200d7c80,uVar5,&UNK_0c5c0039,puVar4);
      func_0x0c4c83f0(iVar1,&UNK_0c5c0029,0x24,puVar4);
      if ((*(int *)(iVar1 + 0x54) != 0) &&
         (iVar2 = func_0x0c4c86d8(*(int *)(iVar1 + 0x54),0x2cce6880), iVar2 != 0)) {
        func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x54),0x14a);
        func_0x0c4c8090(*(undefined4 *)(iVar1 + 0x54));
      }
    }
  }
  else {
    FUN_0c4f85b8((*(int **)(iVar1 + 0x18))[1],0x3b);
    func_0x0c4c9578(iVar1);
    FUN_0c99bcc8();
  }
  return;
}


