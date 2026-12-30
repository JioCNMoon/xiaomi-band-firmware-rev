// FUN_0c73d850 @ 0xc73d850  (thumb)

void FUN_0c73d850(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c735d50(param_2);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x8c) << 0x18 < 0)) &&
     ((int)((uint)*(ushort *)(iVar1 + 0x24) << 0x16) < 0)) {
    if (*(char *)(iVar1 + 2) != '\0') {
      puVar2 = (undefined4 *)ctrl_data_init(0x17);
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[4] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined4 *)((int)puVar2 + 0x13) = 0;
      *puVar2 = *param_2;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)(iVar1 + 2);
      func_0x0c4c8db0((int)puVar2 + 7,iVar1 + 3);
      uVar3 = FUN_0c72db64(puVar2,0,0x309c840d);
      FUN_0c72dba8(param_1,uVar3);
      *(undefined1 *)(iVar1 + 2) = 0;
      return;
    }
    puVar2 = (undefined4 *)ctrl_data_init(6);
    *puVar2 = *param_2;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
    FUN_0c736ae4(param_1,0,puVar2,6,0x76);
    return;
  }
  puVar2 = (undefined4 *)ctrl_data_init(6);
  *puVar2 = *param_2;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
  uVar3 = FUN_0c72db64(puVar2,0,0x30a7c40e);
  FUN_0c72dba8(param_1,uVar3);
  return;
}


