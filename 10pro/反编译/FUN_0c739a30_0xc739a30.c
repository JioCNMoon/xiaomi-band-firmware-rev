// FUN_0c739a30 @ 0xc739a30  (thumb)

void FUN_0c739a30(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)ctrl_data_init(6);
    FUN_0c72b33c(iVar1 + 0xc);
    *(undefined1 *)(iVar1 + 0x72) = 1;
    *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) & 0xffe7ffff | 0x800000;
    *(undefined4 *)(iVar1 + 0x6c) = *param_1;
    *(undefined2 *)(iVar1 + 0x70) = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
    FUN_0c737b54(iVar1);
    uVar3 = FUN_0c72db64(puVar2,0,0x8a7e005);
    FUN_0c72dba8(iVar1,uVar3);
  }
  return;
}


