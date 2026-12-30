// FUN_0c73a2b8 @ 0xc73a2b8  (thumb)

void FUN_0c73a2b8(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c73af4c(param_1,*param_2,param_3,param_4,param_4);
  if (iVar2 != 0) {
    puVar3 = (undefined2 *)ctrl_data_init(0xe);
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    uVar1 = param_2[4];
    *(undefined4 *)(puVar3 + 5) = 0xa000a;
    puVar3[4] = uVar1;
    uVar4 = FUN_0c72db64(puVar3,iVar2,0x5b8be020);
    FUN_0c72dba8(param_1,uVar4);
    return;
  }
  puVar3 = (undefined2 *)ctrl_data_init(4);
  *puVar3 = *param_2;
  *(undefined1 *)(puVar3 + 1) = 0x3b;
  uVar4 = FUN_0c72db64(puVar3,0,0x5ba2e021);
  FUN_0c72dba8(param_1,uVar4);
  return;
}


