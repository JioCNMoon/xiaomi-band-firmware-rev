// FUN_0c777ce8 @ 0xc777ce8  (thumb)

void FUN_0c777ce8(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_1c [8];
  
  if ((*(byte *)(param_2 + 0x60) & 0x7f) == 1) {
    puVar3 = (undefined4 *)ctrl_data_init(0xe);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    FUN_0c735c58(*(undefined4 *)(param_1 + 0xc),puVar3);
    bVar5 = (*(uint *)(param_1 + 0x20) & 0x40) != 0;
    uVar1 = (uint)bVar5;
    uVar4 = (uint)!bVar5;
    FUN_0c766b70(auStack_1c,param_2 + uVar4 * 0x40 + 0x82,param_2 + uVar1 * 0x40 + 0x82,
                 param_2 + uVar4 * 0x10 + 0x1e,param_2 + uVar1 * 0x10 + 0x1e);
    FUN_0c779de4(puVar3 + 2,auStack_1c);
  }
  else {
    puVar3 = (undefined4 *)ctrl_data_init(0xe);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    FUN_0c735c58(*(undefined4 *)(param_1 + 0xc),puVar3);
  }
  piVar2 = piRam2013c484;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
  if (*(code **)(*piVar2 + 0x18) != (code *)0x0) {
    (**(code **)(*piVar2 + 0x18))(6,puVar3);
  }
  lock_timeout_cb(param_1,param_2);
  return;
}


