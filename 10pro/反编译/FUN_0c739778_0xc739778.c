// FUN_0c739778 @ 0xc739778  (thumb)

void FUN_0c739778(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)ctrl_data_init(0x10);
    uVar2 = param_1[3];
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    *puVar1 = *param_1;
    puVar1[3] = uVar2;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    FUN_0c72b988(uRam2013bdb4,&UNK_0c7f6da1,&UNK_0c7f6da1,puVar1,1);
  }
  puVar3 = (undefined1 *)ctrl_data_init(5);
  *puVar3 = param_2;
  puVar3[2] = 2;
  puVar3[1] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7f88ed,&UNK_0c7f88ed,puVar3,1);
  return;
}


