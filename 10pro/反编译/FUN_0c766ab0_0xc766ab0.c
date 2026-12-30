// FUN_0c766ab0 @ 0xc766ab0  (thumb)

void FUN_0c766ab0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined2 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar7 = param_4;
  puVar3 = (undefined4 *)ctrl_data_init(0x41);
  func_0x0c4c8980(puVar3,0,0x41);
  *puVar3 = *param_8;
  uVar1 = *(undefined1 *)((int)param_8 + 6);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_8 + 1);
  *(undefined1 *)((int)puVar3 + 6) = uVar1;
  *(undefined4 *)((int)puVar3 + 7) = *param_7;
  uVar2 = *(undefined2 *)(param_7 + 1);
  *(undefined1 *)((int)puVar3 + 0xd) = *(undefined1 *)((int)param_7 + 6);
  *(undefined2 *)((int)puVar3 + 0xb) = uVar2;
  uVar1 = *(undefined1 *)(param_6 + 1);
  *(undefined2 *)((int)puVar3 + 0xe) = *param_6;
  *(undefined1 *)(puVar3 + 4) = uVar1;
  uVar6 = param_5[1];
  uVar4 = param_5[2];
  uVar5 = param_5[3];
  *(undefined4 *)((int)puVar3 + 0x11) = *param_5;
  *(undefined4 *)((int)puVar3 + 0x15) = uVar6;
  *(undefined4 *)((int)puVar3 + 0x19) = uVar4;
  *(undefined4 *)((int)puVar3 + 0x1d) = uVar5;
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  uVar6 = param_4[1];
  *(undefined4 *)((int)puVar3 + 0x21) = *param_4;
  *(undefined4 *)((int)puVar3 + 0x25) = uVar6;
  *(undefined4 *)((int)puVar3 + 0x29) = uVar4;
  *(undefined4 *)((int)puVar3 + 0x2d) = uVar5;
  uVar6 = *param_3;
  uVar5 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)((int)puVar3 + 0x35) = param_3[1];
  *(undefined4 *)((int)puVar3 + 0x31) = uVar6;
  *(undefined4 *)((int)puVar3 + 0x39) = uVar5;
  *(undefined4 *)((int)puVar3 + 0x3d) = uVar4;
  FUN_0c765bb8(param_2,puVar3,param_1,uVar4,puVar7);
  status_init(puVar3);
  return;
}


