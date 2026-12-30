// FUN_0c9ffe40 @ 0xc9ffe40  (thumb)

undefined4 * FUN_0c9ffe40(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x20);
  uVar1 = (undefined2)param_3;
  switch(param_1) {
  case 0:
    *(undefined2 *)(puVar3 + 1) = uVar1;
    *(undefined2 *)(puVar3 + 5) = uVar1;
    uVar4 = async_complete_screen_state_change(param_3,1);
    *puVar3 = uVar4;
    func_0x0ca01220(uVar4,param_2,param_3);
    uVar5 = async_complete_screen_state_change(param_3,1);
    puVar3[4] = uVar5;
    FUN_0c9febcc(uVar4,param_3,uVar5,param_3);
    uVar4 = FUN_0c9fec04(*puVar3,*(undefined2 *)(puVar3 + 1),puVar3[4],puVar3 + 7);
    puVar3[6] = uVar4;
    return puVar3;
  case 1:
  case 3:
    uVar7 = (uint)(param_3 << 3) / 9;
    *(short *)(puVar3 + 1) = (short)uVar7;
    *(short *)(puVar3 + 5) = (short)uVar7;
    *(undefined2 *)(puVar3 + 7) = uVar1;
    uVar4 = async_complete_screen_state_change(param_3,1);
    puVar3[6] = uVar4;
    func_0x0ca01220(uVar4,param_2,param_3);
    uVar5 = async_complete_screen_state_change(uVar7,1);
    *puVar3 = uVar5;
    uVar6 = async_complete_screen_state_change(uVar7,1);
    puVar3[4] = uVar6;
    FUN_0c9fee48(uVar4,param_3,uVar5);
    return puVar3;
  case 10:
    uVar2 = (undefined2)(param_3 + 2U);
    *(undefined2 *)(puVar3 + 3) = uVar2;
    *(undefined2 *)(puVar3 + 5) = uVar2;
    *(undefined2 *)(puVar3 + 1) = uVar1;
    uVar4 = async_complete_screen_state_change(param_3,1);
    *puVar3 = uVar4;
    func_0x0ca01220(uVar4,param_2,param_3);
    uVar4 = async_complete_screen_state_change(param_3 + 2U & 0xffff,1);
    puVar3[2] = uVar4;
    func_0x0ca01220(uVar4,param_2,param_3);
    FUN_0c9feb6c(uVar4,param_3);
    uVar1 = *(undefined2 *)(puVar3 + 5);
    uVar4 = async_complete_screen_state_change(uVar1,1);
    puVar3[4] = uVar4;
    FUN_0c9febcc(puVar3[2],*(undefined2 *)(puVar3 + 3),uVar4,uVar1);
    uVar4 = FUN_0c9fec04(puVar3[2],*(undefined2 *)(puVar3 + 3),puVar3[4],puVar3 + 7);
    puVar3[6] = uVar4;
    return puVar3;
  case 0xb:
    uVar7 = (uint)(param_3 << 3) / 9;
    *(short *)(puVar3 + 3) = (short)uVar7;
    *(short *)(puVar3 + 5) = (short)uVar7;
    *(undefined2 *)(puVar3 + 7) = uVar1;
    *(short *)(puVar3 + 1) = (short)(uVar7 - 2);
    uVar4 = async_complete_screen_state_change(param_3,1);
    puVar3[6] = uVar4;
    func_0x0ca01220(uVar4,param_2,param_3);
    uVar5 = async_complete_screen_state_change(uVar7,1);
    puVar3[2] = uVar5;
    uVar6 = async_complete_screen_state_change(uVar7 - 2 & 0xffff,1);
    *puVar3 = uVar6;
    uVar6 = async_complete_screen_state_change(uVar7,1);
    puVar3[4] = uVar6;
    FUN_0c9fee48(uVar4,param_3,uVar5);
    func_0x0ca01220(*puVar3,puVar3[2],*(undefined2 *)(puVar3 + 1));
  }
  return puVar3;
}


