// FUN_0c75807e @ 0xc75807e  (thumb)

void FUN_0c75807e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x20);
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    param_2 = puVar1;
  }
  puVar1[6] = param_2;
  puVar1[4] = *param_1;
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 1);
  puVar1[7] = puVar1 + 4;
  FUN_0c75216c(&UNK_0c815c41);
  return;
}


