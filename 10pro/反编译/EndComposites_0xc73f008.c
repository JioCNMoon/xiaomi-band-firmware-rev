// EndComposites @ 0xc73f008  (thumb)

void EndComposites(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)ctrl_data_init(0xc);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (param_2 == (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (undefined4 *)ctrl_data_init(10);
    puVar1[2] = puVar2;
    uVar3 = *param_2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar3;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_2 + 2);
  }
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7fb069,&UNK_0c7fb069,puVar1,1);
  return;
}


