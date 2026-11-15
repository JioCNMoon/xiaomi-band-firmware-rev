//  @ 0xc37d7bc  (thumb)

void FUN_0c37d7bc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar2 = (undefined4 *)func_0x0c4916d8(0x18);
    puVar2[1] = uVar4;
    *puVar2 = 0x2c7432e8;
    func_0x0c469242(puVar2 + 2,param_1);
    uVar1 = miwear_system_reset(param_1,param_2);
    *(undefined1 *)(puVar2 + 5) = uVar1;
  }
  else {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
      puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
      puVar2[1] = uVar4;
      *puVar2 = 0x2c7432a0;
      iVar3 = *(int *)(param_1 + 0x24);
      *(char *)(puVar2 + 2) = (char)param_2;
      *(undefined4 **)(iVar3 + 4) = puVar2;
      goto LAB_0c37d7f8;
    }
    puVar2 = (undefined4 *)func_0x0c4916d8(0x18);
    puVar2[1] = uVar4;
    *puVar2 = 0x2c743318;
    func_0x0c469242(puVar2 + 2,param_1);
    *(char *)(puVar2 + 5) = (char)param_2;
  }
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
LAB_0c37d7f8:
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


