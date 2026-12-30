// FUN_0c07c824 @ 0xc07c824  (thumb)

void FUN_0c07c824(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined2 uStack_30;
  undefined4 uStack_28;
  
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if ((int)((uint)*(byte *)(param_1 + 0xbd) << 0x1e) < 0) {
    uVar4 = uVar3;
    uVar3 = param_1[1];
  }
  FUN_0c0779a4(param_1[0xb3],auStack_48);
  if (param_1[0xb4] != 0) {
    uVar2 = 0;
    do {
      FUN_0c0a7788(*(int *)(param_1[0xad] + uVar2 * 4) + 0x1c,uVar3);
      FUN_0c0a779c(*(int *)(param_1[0xad] + uVar2 * 4) + 0x1c,uVar4);
      func_0x0c0c7dd0(*(undefined4 *)(param_1[0xad] + uVar2 * 4),0x2c,auStack_48);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0xb4]);
  }
  FUN_0c0a7788(param_1[0xb2] + 0x1c,uVar3);
  FUN_0c0a779c(param_1[0xb2] + 0x1c,uVar4);
  func_0x0c0c7dd0(param_1[0xb2],0x2c,auStack_48);
  FUN_0c0a7788(param_1[0xb3] + 0x1c,uVar3);
  FUN_0c0a779c(param_1[0xb3] + 0x1c,uVar4);
  func_0x0c0c7dd0(param_1[0xb3],0x2c,auStack_48);
  FUN_0c0a7788(param_1[0xb1] + 0x1c,uVar3);
  FUN_0c0a779c(param_1[0xb1] + 0x1c,uVar4);
  func_0x0c0c7dd0(param_1[0xb1],0x2c,auStack_48);
  FUN_0c0ada24(param_1 + 0xf,0,0x200);
  FUN_0c0ada24(param_1 + 0x8f,0,0x20);
  param_1[0x97] = 0;
  FUN_0c078744(param_1[0xb3]);
  FUN_0c07c690(0,0x1c02f2f5,0);
  FUN_0c0ada24(&puStack_38,0,0x1c);
  uStack_30 = 0x31;
  uStack_28 = 0;
  puStack_38 = param_1;
  puStack_34 = param_1;
  iVar1 = func_0x0c0c7900(param_1 + 0xb8,&puStack_38,1);
  if (iVar1 != 1) {
    return;
  }
  func_0x0c0c7900(param_1 + 0xb8,&puStack_38,0);
  return;
}


