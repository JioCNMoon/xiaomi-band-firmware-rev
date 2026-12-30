// FUN_0c748df4 @ 0xc748df4  (thumb)

void FUN_0c748df4(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0c72a26c(0x18,0x2cd9fa3c);
  puVar2 = (undefined4 *)ctrl_data_init(0x18);
  *puVar2 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)puVar2 + 6) = param_2;
  *(undefined2 *)(puVar2 + 1) = uVar1;
  if (param_3 == (undefined4 *)0x0) {
    puVar2[2] = 0;
  }
  else {
    puVar3 = (undefined4 *)ctrl_data_init(0x10);
    puVar2[2] = puVar3;
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    *puVar3 = *param_3;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    puVar3[3] = uVar6;
  }
  puVar2[3] = param_4;
  puVar2[4] = param_5;
  puVar2[5] = param_6;
  puVar3 = (undefined4 *)ctrl_data_init(6);
  FUN_0c72a26c(0x18,0x2cd9fb04);
  *puVar3 = *param_1;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 1);
  FUN_0c74a418(3,param_1,puVar3,&UNK_0c8088f5,puVar2,&UNK_0c808b69);
  FUN_0c72a308(0x18,0x2cd9fb04);
  FUN_0c72a308(0x18,0x2cd9fa3c);
  return;
}


