// FUN_0c73d540 @ 0xc73d540  (thumb)

void FUN_0c73d540(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0c735d50(param_2);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar2 + 0x24);
    if ((uVar1 & 0x800) != 0) {
      puVar3 = (undefined4 *)ctrl_data_init(6);
      *puVar3 = *param_2;
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 1);
      uVar4 = FUN_0c72db64(puVar3,0,0x30a7c40c);
      FUN_0c72dba8(param_1,uVar4);
      return;
    }
    if ((uVar1 & 0x1000) != 0) {
      puVar3 = (undefined4 *)ctrl_data_init(0x16);
      *puVar3 = *param_2;
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 1);
      uVar6 = *(undefined4 *)(iVar2 + 0x2a);
      uVar5 = *(undefined4 *)(iVar2 + 0x2e);
      uVar4 = *(undefined4 *)(iVar2 + 0x32);
      *(undefined4 *)((int)puVar3 + 6) = *(undefined4 *)(iVar2 + 0x26);
      *(undefined4 *)((int)puVar3 + 10) = uVar6;
      *(undefined4 *)((int)puVar3 + 0xe) = uVar5;
      *(undefined4 *)((int)puVar3 + 0x12) = uVar4;
      uVar4 = FUN_0c72db64(puVar3,uVar1 & 0x800,0x309c040b);
      FUN_0c72dba8(param_1,uVar4);
      return;
    }
    puVar3 = (undefined4 *)ctrl_data_init(0xc);
    *puVar3 = *(undefined4 *)(param_1 + 0x74);
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x78);
    *(undefined4 *)((int)puVar3 + 6) = *param_2;
    *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(param_2 + 1);
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x40;
    FUN_0c736ae4(param_1,uVar1 & 0x1000,puVar3,0xc,0x75);
  }
  return;
}


