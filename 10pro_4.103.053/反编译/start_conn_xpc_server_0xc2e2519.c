// start_conn_xpc_server @ 0xc2e2519  (thumb)

short start_conn_xpc_server(int param_1,uint *param_2)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar4 = *param_2 + 1;
  if (*param_2 + 1 < uVar2) {
    uVar4 = uVar2;
  }
  uVar2 = uVar2 + *(int *)(param_1 + 0x14);
  if (uVar4 < uVar2) {
    psVar3 = (short *)(*(int *)(param_1 + 0x18) + (uVar4 + 0x7fffffff) * 2);
    while( true ) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
      if (sVar1 != 0) break;
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) {
        *param_2 = 0;
        return 0;
      }
    }
  }
  else {
    uVar4 = 0;
    sVar1 = 0;
  }
  *param_2 = uVar4;
  return sVar1;
}


