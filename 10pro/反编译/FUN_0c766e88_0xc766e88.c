// FUN_0c766e88 @ 0xc766e88  (thumb)

void FUN_0c766e88(undefined4 *param_1,byte *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar2 = (undefined2 *)ctrl_data_init(2);
  *puVar2 = 0;
  puVar3 = (undefined2 *)ctrl_data_init(2);
  *puVar3 = 0;
  *(undefined1 *)puVar2 = 3;
  puVar4 = (undefined4 *)ctrl_data_init(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  FUN_0c765c48(puVar1,0x2cb3e008);
  puVar5 = (undefined4 *)ctrl_data_init(0x10);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  *(undefined2 *)puVar5 = *puVar2;
  *(undefined2 *)((int)puVar5 + 2) = *puVar3;
  FUN_0c765d1c(puVar1,puVar5,puVar4);
  status_init(puVar5);
  status_init(puVar2);
  status_init(puVar3);
  status_init(puVar1);
  puVar1 = (undefined4 *)ctrl_data_init(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar7 = *param_1;
  puVar1[1] = param_1[1];
  *puVar1 = uVar7;
  pbVar6 = (byte *)ctrl_data_init(0x10);
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  FUN_0c765d1c(puVar4,puVar1,pbVar6);
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  param_3[1] = pbVar6[1] ^ param_2[1];
  *param_3 = *pbVar6 ^ *param_2;
  status_init(puVar4);
  status_init(puVar1);
  status_init(pbVar6);
  return;
}


