// FUN_0c765e14 @ 0xc765e14  (thumb)

void FUN_0c765e14(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)ctrl_data_init(0x10);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar4 = (undefined4 *)ctrl_data_init(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  uVar2 = *param_2;
  *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)puVar4 = uVar2;
  FUN_0c765d1c(param_1,puVar4,puVar3);
  status_init(puVar4);
  uVar1 = *(undefined1 *)((int)puVar3 + 2);
  *(undefined4 *)((int)puVar3 + 3) = 0;
  *(undefined4 *)((int)puVar3 + 7) = 0;
  *(undefined4 *)((int)puVar3 + 0xb) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *param_3 = *(undefined2 *)puVar3;
  *(undefined1 *)(param_3 + 1) = uVar1;
  uVar1 = *(undefined1 *)(param_2 + 1);
  *(undefined2 *)((int)param_3 + 3) = *param_2;
  *(undefined1 *)((int)param_3 + 5) = uVar1;
  status_init(puVar3);
  return;
}


