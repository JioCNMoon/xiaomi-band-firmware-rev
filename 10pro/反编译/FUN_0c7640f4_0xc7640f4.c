// FUN_0c7640f4 @ 0xc7640f4  (thumb)

void FUN_0c7640f4(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)ctrl_data_init(0x20);
  uVar4 = uRam2cda0474;
  uVar3 = uRam2cda0470;
  uVar2 = uRam2cda046c;
  uVar1 = uRam2cda0468;
  puVar5[2] = 0;
  *(byte *)(puVar5 + 2) = param_4 | 0xc0;
  puVar5[6] = uVar4;
  *puVar5 = param_1;
  puVar5[3] = uVar1;
  puVar5[4] = uVar2;
  puVar5[5] = uVar3;
  *(undefined2 *)(puVar5 + 6) = param_3;
  puVar5[1] = 0;
  puVar5[7] = 0;
  *(undefined2 *)(puVar5 + 7) = param_2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c81fdb9,&UNK_0c81fdb9,puVar5,1);
  return;
}


