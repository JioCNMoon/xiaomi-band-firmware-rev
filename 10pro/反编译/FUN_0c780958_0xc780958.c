// FUN_0c780958 @ 0xc780958  (thumb)

void FUN_0c780958(code *param_1,undefined4 *param_2,uint param_3,int param_4,ushort param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = *param_2;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_2 + 1);
  if (param_4 != 0) {
    puVar1[2] = param_4 + param_3 * 0x10000;
  }
  *(char *)((int)puVar1 + 6) = (char)(param_3 >> 1);
  puVar1[3] = (uint)param_5;
  if (param_1 != (code *)0x0) {
    (*param_1)(1);
    return;
  }
  status_init(puVar1);
  return;
}


