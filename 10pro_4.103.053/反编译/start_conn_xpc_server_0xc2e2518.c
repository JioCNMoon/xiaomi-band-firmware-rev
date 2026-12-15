// start_conn_xpc_server @ 0xc2e2518  (thumb)

uint start_conn_xpc_server(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar4 = *param_2 + 1;
  if (*param_2 + 1 < uVar2) {
    uVar4 = uVar2;
  }
  uVar2 = uVar2 + *(int *)(param_1 + 0x14);
  if (uVar4 < uVar2) {
    puVar3 = (ushort *)(*(int *)(param_1 + 0x18) + (uVar4 + 0x7fffffff) * 2);
    while( true ) {
      puVar3 = puVar3 + 1;
      uVar1 = (uint)*puVar3;
      if (uVar1 != 0) break;
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) {
        *param_2 = 0;
        return 0;
      }
    }
  }
  else {
    uVar1 = 0;
    uVar4 = uVar1;
  }
  *param_2 = uVar4;
  return uVar1;
}


