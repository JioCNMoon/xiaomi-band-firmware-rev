// FUN_0c5b094c @ 0xc5b094c  (thumb)

void FUN_0c5b094c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c8 [184];
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    uVar4 = param_1[7];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = param_1[9];
    puVar1[8] = param_1[8];
    puVar1[9] = uVar2;
    uVar2 = FUN_0c1306b4(*param_1);
    uVar3 = param_1[1];
    *puVar1 = uVar2;
    uVar2 = FUN_0c1306b4(uVar3);
    uVar3 = param_1[2];
    puVar1[1] = uVar2;
    uVar2 = FUN_0c1306b4(uVar3);
    puVar1[2] = uVar2;
    func_0x0c4c8980(auStack_c8,0,0xb8);
    FUN_0c9d989c(auStack_c8,0x2b0008);
    FUN_0c9d986c(auStack_c8,puVar1);
    FUN_0c9d987c(auStack_c8,2);
    FUN_0c9d8d44(auStack_c8,&UNK_0c670575);
    FUN_0c9d8dcc(auStack_c8,5);
    FUN_0c9d8ddc(auStack_c8,5);
    FUN_0c9d8d54(auStack_c8,&UNK_0c6704a9);
    FUN_0c9d8e34(auStack_c8,1);
    FUN_0c9d8dec(auStack_c8,1);
    FUN_0c9d8e7c(auStack_c8);
    return;
  }
  return;
}


