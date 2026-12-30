// FUN_0c73dd70 @ 0xc73dd70  (thumb)

void FUN_0c73dd70(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  
  iVar1 = FUN_0c735d50(param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)ctrl_data_init(6);
    *puVar2 = *param_2;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
    uVar3 = FUN_0c72db64(puVar2,0,0x30a7c433);
    FUN_0c72dba8(param_1,uVar3);
    return;
  }
  puVar2 = (undefined4 *)ctrl_data_init(7);
  *puVar2 = *param_2;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
  bVar4 = *(byte *)(param_1 + 0x102) & 1;
  if ((*(byte *)(param_1 + 0x102) & 1) != 0) {
    bVar4 = (byte)(((uint)*(byte *)(param_1 + 0xf9) << 0x1c) >> 0x1f);
  }
  *(byte *)((int)puVar2 + 6) = bVar4;
  FUN_0c736ae4(param_1,0,puVar2,7,0x7a);
  return;
}


